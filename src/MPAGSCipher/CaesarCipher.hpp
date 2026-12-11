#include <cctype>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

/**
 * \file CaesarCipher.hpp
 * \brief Contains implementation for caesar cipher class
 */


/**
 * \class CaesarCipher
 * \brief class for caesar cipher

 * \param cipherKey The key used to en/decrypt the cipher
*/
class CaesarCipher {
    public:
        explicit CaesarCipher(const std::size_t& key);
        explicit CaesarCipher(const std::string& key);

        std::size_t key_;      ///< Key used for cipher en/decryption
};

/**
 * \brief caesar cipher constructor

 * \param key Input for cipher key
*/
CaesarCipher::CaesarCipher(const std::size_t& key) : key_{key}
{    
}

CaesarCipher::CaesarCipher(const std::string& key) {

    // We have the key as a string, but the Caesar cipher needs an unsigned long, so we first need to convert it
    // We default to having a key of 0, i.e. no encryption, if no key was provided on the command line
    
    if (!key.empty()) {
        // Before doing the conversion we should check that the string contains a
        // valid positive integer.
        // Here we do that by looping through each character and checking that it
        // is a digit. What is rather hard to check is whether the number is too
        // large to be represented by an unsigned long, so we've omitted that for
        // the time being.
        // (Since the conversion function std::stoul will throw an exception if the
        // string does not represent a valid unsigned long, we could check for and
        // handled that instead but we only cover exceptions very briefly on the
        // final day of this course - they are a very complex area of C++ that
        // could take an entire course on their own!)

        bool defaultKey_{false};

        for (const auto& elem : key) {
            if (!std::isdigit(elem)) {
                std::cerr
                    << "[error] cipher key must be an unsigned long integer for Caesar cipher,\n"
                    << "        the supplied key (" << key
                    << ") could not be successfully converted. Using default key (0)." << std::endl;
                defaultKey_ = true;
            }
        }
        if (defaultKey_) {
            key_ = 0;
        } else {
            key_ = std::stoul(key);
        }
    }
}