// name: LoadGameSizeFromBuffer  // src: FO4_PDB (?LoadGameSizeFromBuffer@@YAIPEADAEAIW4SIZE_TYPE@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 5.1 above the next one)
// sub_140614380: reads 1, 2, or 4 unsigned bytes into a 32-bit slot by type code and returns byte size
#include <stdint.h>

extern "C" uint32_t sub_140614380(const void* src, uint32_t* dst, int type) {
    switch (type) {
    case 0:
        *dst = *(const uint8_t*)src;
        return 1;
    case 1:
        *dst = *(const uint16_t*)src;
        return 2;
    case 2:
        *dst = *(const uint32_t*)src;
        return 4;
    default:
        return 0;
    }
}
