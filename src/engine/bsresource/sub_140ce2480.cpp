// name: BSResource_ComputeMappedCRC32  // src: GUESS (confidence: medium) (table-driven CRC-32 over bytes translated through a char map, stopping at zero; called from Generate)
// sub_140ce2480 -- table-driven CRC-32 over a mapped, NUL-terminated byte string (at most `len`
// bytes). Each byte is translated through the base map (zero = end of string, not hashed);
// the result is stored to *out and the number of hashed bytes is returned.
// Partial: retail's epilogue reloads rbx from a different stack slot than the prologue saved to.
#include "global_names.h"  // global names
extern "C" unsigned int DAT_141a21be0[];

extern "C" int sub_140ce2480(unsigned int* crcOut /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */, int maxLen /* src: GUESS (medium) */, const char* charMap /* src: GUESS (medium) */) {
    unsigned int crc = 0;  // src: GUESS (high)
    int hashedCount = 0;  // src: GUESS (high)
    if (maxLen == 0) {
        *crcOut = 0;
        return 0;
    }
    do {
        signed char srcChar = *str++;  // src: GUESS (medium)
        --maxLen;
        signed char mappedChar = charMap[srcChar];  // src: GUESS (medium)
        if (mappedChar == 0) break;  // zero maps to end of string
        ++hashedCount;
        crc = str_Empty_14[(unsigned char)crc ^ (unsigned char)mappedChar] ^ (crc >> 8);
    } while (maxLen != 0);
    *crcOut = crc;
    return hashedCount;  // src: GUESS (low)
}
