// OBJ_BOOK: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/OBJ_BOOK.h
#include "types/OBJ_BOOK.h"
// sub_140280ea0 -- bit set/clear on a byte flag word: set bit (bit&31); when setting bit 0 or 1 (bit&~2 == 0),
// also clear the other of {0,1} via recursive clear calls over 0..3 (excluding bit).
namespace {
// Struct_140280ea0_flags: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of OBJ_BOOK, field names from there)
struct Struct_140280ea0_flags {
    unsigned char flags;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140280ea0_flags) == 0x8, "Struct_140280ea0_flags layout");
}
extern "C" void OBJ_BOOK_SetFlag(Struct_140280ea0_flags* flags, unsigned int bitIndex, bool setBit);

// sub_140280ea0  name: OBJ_BOOK::SetFlag  // src: LE_MAP (matched by hand, confidence: medium: body, callers; OBJ_BOOK::SetFlag: sets or clears a bit of a book's flags and clears the other kinds of teaching when it sets one; Read clears the bit for the skill with it)
// sub_140280ea0 -- bit set/clear on a byte flag word: set bit (bit&31); when setting bit 0 or 1 (bit&~2 == 0),
// also clear the other of {0,1} via recursive clear calls over 0..3 (excluding bit).
void OBJ_BOOK::SetFlag(unsigned int bitIndex /* src: GUESS (medium) */, bool setBit /* src: GUESS (high) */) {
    SKD_FN(140280ea0);
    Struct_140280ea0_flags* flags /* src: GUESS (medium) */ = (Struct_140280ea0_flags*)this;
    if (!setBit) {
        flags->flags = flags->flags & ~(1u << (bitIndex & 0x1f));
        return;
    }
    flags->flags = flags->flags | (1u << (bitIndex & 0x1f));
    // Bits 0 and 1 are mutually exclusive: setting one clears the other.
    if ((bitIndex & 0xfffffffdu) == 0) {
        unsigned int i = 0;  // src: GUESS (medium)
        do {
            if ((i & 0xfffffffdu) == 0 && i != bitIndex) {
                OBJ_BOOK_SetFlag(flags, i, false);
            }
            i++;
        } while ((int)i < 4);
    }
}
