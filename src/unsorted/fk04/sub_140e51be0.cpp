// name: IsUnicodeWordChar  // src: GUESS (confidence: medium) (two-level bitmap lookup on a UTF-16 code unit; caller OnMouseDown suggests word-selection classifica)
// sub_140e51be0: two-level Unicode character property bit-table lookup
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" uint16_t DAT_141a25360[];

extern "C" int sub_140e51be0(uint16_t character /* src: GUESS (medium) */) {
    unsigned int offset = Table_IsUnicodeWordChar[(size_t)character >> 8];
    if (!offset)
        return 0;
    if (offset == 1)
        return 1;
    return (Table_IsUnicodeWordChar[offset + ((character >> 4) & 0xF)] & (1 << (character & 0xF))) != 0;
}
