// name: CSSTokenizer<wchar_t>::IsDigit  // src: GUESS (confidence: high) (Unicode table test the style sheet tokenizer uses for number tokens, digits then a point and more digits)
// sub_140e36720: character property table lookup in DAT_141a24fa0
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct Opaque_140e36720_a1;

extern "C" uint16_t DAT_141a24fa0[];

extern "C" int sub_140e36720(Opaque_140e36720_a1* a1, uint16_t ch) {
    (void)a1;
    uint32_t idx = Table_CharClassTable_Test[(size_t)ch >> 8];
    if (idx == 0)
        return 0;
    if (idx == 1)
        return 1;
    uint16_t mask = Table_CharClassTable_Test[idx + ((ch >> 4) & 0xF)];
    return (mask & (1 << (ch & 0xF))) != 0;
}
