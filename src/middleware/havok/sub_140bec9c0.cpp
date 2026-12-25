// name: hkBitField_setUnusedBits  // src: GUESS (confidence: medium) (hkBitField: words array and numBits; the resize sub_140bec840 calls it before it grows the words)
// sub_140bec9c0: sets or clears the bits of the last word that lie behind the bit field's last bit, so that a later
// resize finds them as the fill asks.
#include "types/hkBitField.h"

extern "C" void sub_140bec9c0(hkBitField* self /* src: GUESS (high) */, int fill /* src: GUESS (high) */) {
    const int numBits = self->numBits;
    const int lastWord = (numBits - 1) >> 5;
    const int usedBits = numBits - 32 * lastWord;  // 1 to 32
    uint32_t* word = self->words.items + lastWord;
    if (usedBits < 32) {
        const uint32_t unused = 0xFFFFFFFFu << usedBits;
        if (fill)
            *word |= unused;
        else
            *word &= ~unused;
    }
}
