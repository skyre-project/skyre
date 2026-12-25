// name: IsUnicodeCharInBitmapSet  // src: GUESS (confidence: low) (two-level table indexed by high byte then nibble, returns a bit-test on a 16-bit char)
// sub_140e43710: Scaleform Unicode two-level bitmap table lookup
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" uint16_t DAT_141a25360[];

extern "C" int sub_140e43710(uint16_t ch) {
    uint32_t entry = Table_IsUnicodeWordChar[(uint64_t)ch >> 8];
    if (entry == 0)
        return 0;
    if (entry == 1)
        return 1;
    uint32_t row = Table_IsUnicodeWordChar[entry + ((ch >> 4) & 0xF)];
    return (row & (1 << (ch & 0xF))) != 0;
}
