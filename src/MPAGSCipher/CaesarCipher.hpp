#ifndef MPAGSCIPHER_CAESARCIPHER_HPP
#define MPAGSCIPHER_CAESARCIPHER_HPP

#include "CipherMode.hpp"

#include <cctype>
#include <vector>
#include <string>

/**
 * \file CaesarCipher.hpp
 * \brief Contains implementation for caesar cipher class
 */


/**
 * \class CaesarCipher
 * \brief class for caesar cipher

 * \param key_ The key used to en/decrypt the cipher
 * \param alphabet_ Vector of the alphabet
*/
class CaesarCipher {
    public:
        explicit CaesarCipher(const std::size_t& key);
        explicit CaesarCipher(const std::string& key);
        std::string applyCipher(const std::string& inputText, const CipherMode cipherMode);

    private:
        std::size_t key_;                                                       ///< Key used for cipher en/decryption
        const std::vector<char> alphabet_{                                      ///< Alphabet vector
            'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M',
            'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z'};      
};

#endif    // MPAGSCIPHER_CAESARCIPHER_HPP