// name: ScaleformHashTable::HashKey  // src: GUESS (confidence: medium) (16-byte key hashed with SDBM-style radix, called from ScaleformHashTable::Resize, so likely its key )
// sub_140de77a0: 16-byte key SDBM hash (radix 0x1003F)
#include <stdint.h>

extern "C" uint64_t sub_140de77a0(void* unusedArg /* src: GUESS (low) */, const uint8_t* key /* src: GUESS (medium) */) {
    (void)unusedArg;
    uint64_t h = (uint64_t)key[3] * 0x1003FULL + key[2];
    h = h * 0x1003FULL + key[1];
    h = h * 0x1003FULL + (uint64_t)key[0xA] * 0xF2D7B4186698CD81ULL;
    h += (uint64_t)key[0xD] * 0xA4C912B67280233FULL;
    h += (uint64_t)key[9] * 0x5950F7EAB156C23FULL;
    h += (uint64_t)key[0xE] * 0xA0320D6650C7AC81ULL;
    h += (uint64_t)key[0xB] * 0x772DB89A0D1B92BFULL;
    h += (uint64_t)key[4] * 0x00FC5D1543EC5F01ULL;
    h += (uint64_t)key[5] * 0x9B302C28162C613FULL;
    h += (uint64_t)key[0xC] * 0x0CDA7B04CC881D01ULL;
    h += (uint64_t)key[7] * 0xD7C3E496A311B1BFULL;
    h += (uint64_t)key[0xF] * 0x79B79CF58DA473BFULL;
    h += (uint64_t)key[6] * 0x5D02F409D62AEE81ULL;
    h += (uint64_t)key[8] * 0xFDCBE423D319BE01ULL;
    return (0xE28166DB19418105ULL + h) + key[0];
}
