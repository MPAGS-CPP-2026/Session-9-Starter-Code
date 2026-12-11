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
        CaesarCipher(const std::size_t& key);

        std::size_t cipherKey;      ///< Key used for cipher en/decryption
};

/**
 * \brief caesar cipher constructor

 * \param key Input for cipher key
*/
CaesarCipher::CaesarCipher(const std::size_t& key) {
    cipherKey = key;
}