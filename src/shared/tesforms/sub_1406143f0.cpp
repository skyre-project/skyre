// name: SaveVariableSizedValueToBuffer  // src: FO4_PDB (SaveVariableSizedValueToBuffer, exact hash of the masked bytes, unique on both sides)
// sub_1406143f0: write a variable-sized (1/2/4-byte, low 2 bits = size tag) length prefix at dst; values >= 2^30 are
// reported through the varargs logger sub_140614100 (rdx/r8/r9 pass straight through as its variadic arguments)
#include <stdint.h>

extern "C" void SaveGameWarning(void* a, ...);  // 140614100

extern "C" unsigned long long sub_1406143f0(void* dst /* src: GUESS (medium) */, unsigned long long v /* src: GUESS (medium) */, unsigned long long extra2 /* src: GUESS (low) */, unsigned long long extra3 /* src: GUESS (low) */) {
    unsigned n = v;  // src: GUESS (medium) low 32 bits of the value
    if (n < 0x40u) {
        *(uint8_t*)dst = n << 2;
    } else if (n < 0x4000u) {
        *(uint16_t*)dst = (n << 2) | 1;
    } else if (n < 0x40000000u) {
        *(uint32_t*)dst = (n << 2) | 2;
    } else {
        // too large: forward the value and the extra varargs to the logger unchanged
        SaveGameWarning("Variable-sized value %08X is too large to be stored.", v, extra2, extra3);
    }
    return 0;
}
