#ifndef MPAGSCIPHER_CIPHERMODE_HPP
#define MPAGSCIPHER_CIPHERMODE_HPP

/**
 * \file CipherMode.hpp
 * \brief Contains cipher mode enumeration rank
 */

/**
 * \brief type of encryption to perform
*/
enum class CipherMode {
    Encrypt,    ///< Encrypt mode
    Decrypt     ///< Decrypt mode
};

#endif    // MPAGSCIPHER_CIPHERMODE_HPP