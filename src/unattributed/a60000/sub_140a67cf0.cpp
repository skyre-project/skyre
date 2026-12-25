// name: FindFormAcrossLoadOrder  // src: GUESS (confidence: low) (loops top byte 0..0xFF over a base ID, calls TESForm::LookupByID, returns first form with type 0x77)
// sub_140a67cf0: scan keys (i<<24)|(a2&0xFFFFFF) for i in 0..0xFF; return first result with byte[+0x1A]==0x77, else null.
#include "types/TESForm.h"

// Opaque_140a67cf0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a67cf0_unused;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860

extern "C" TESForm* sub_140a67cf0(Opaque_140a67cf0_unused* unused /* src: GUESS (low) */, unsigned keyBase /* src: GUESS (medium) */) {
    TESForm* match = 0;  // first form whose type byte is 0x77; src: GUESS (high)
    unsigned hiByte = 0;  // top byte of the lookup key, 0..0xFF; src: GUESS (low)
    do {
        if (hiByte > 0xFF)
            break;
        // lookup key = (hiByte << 24) | low 24 bits of keyBase
        TESForm* form = TESForm_GetFormByNumericID((hiByte << 0x18) | (keyBase & 0xFFFFFF));  // src: GUESS (low)
        if (form && form->formType == 0x77)
            match = form;
        ++hiByte;
    } while (!match);
    return match;  // src: GUESS (low)
}
