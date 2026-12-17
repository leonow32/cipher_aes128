#ifndef AES128_ECB_H_
#define AES128_ECB_H_
#if COMPONENT_CIPHER_AES128

#include "../uCosmos/uCosmos.h"
#include "../_config/aes128_config.h"

#if AES128_CONFIG_VERSION < 261217
	#error "The version of the configuration file stored in the repository is not supported. Please copy `cipher_aes128/template/aes128_config.h` to your `_config` folder"
#endif

#if AES128_USE_ECB_ESP32
#include "aes/esp_aes.h"

namespace aes128_ecb {
	// Ciphertext and plaintext must not be the same pointers.
	// Length must be a multiple of 16 bytes.
	void encrypt(uint8_t * ciphertext, const uint8_t * plaintext,  size_t length);
	void decrypt(uint8_t * plaintext,  const uint8_t * ciphertext, size_t length);
}

#endif
#endif
#endif
