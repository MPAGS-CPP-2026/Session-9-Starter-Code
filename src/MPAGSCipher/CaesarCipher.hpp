#ifndef MPAGSCIPHER_CAESARCIPHER_HPP
#define MPAGSCIPHER_CAESARCIPHER_HPP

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