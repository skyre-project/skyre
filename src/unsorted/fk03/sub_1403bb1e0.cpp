// name: BSStringT<char,260,FixedLengthMemoryManagementPol>::QLength  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSStringT<char,260,FixedLengthMemoryManagementPol>::QLength: gives the stored length, or counts the characters if it is 0xffff; appending to the string starts at it)
// sub_1403bb1e0: return length of BSString at +0x108 (strlen if cached length at +0x110 is 0xFFFF)
#include "types/BSStaticStringT260.h"
#include <stdint.h>

extern "C" uint32_t sub_1403bb1e0(const BSStaticStringT260* string /* src: GUESS (medium) */) {
    uint16_t len = string->length;
    if (len == 0xFFFF) {
        size_t n = ~0ULL;
        const char* str = (const char* const)string->text;
        do {
            ++n;
        } while (str[n] != 0);
        return n;
    }
    return len;
}
