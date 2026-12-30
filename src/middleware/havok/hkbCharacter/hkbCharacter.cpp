// hkbCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbCharacter.h
#include "types/hkbCharacter.h"
#include <stdint.h>
// Opaque_140ad7f70_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ad7f70_p;
namespace {
// Struct_140ad7f70_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad7f70_sub {
    unsigned char _pad_0[0x148];
    void* raycastInterface;  // 148  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad7f70_sub) == 0x150, "Struct_140ad7f70_sub layout");
}

// sub_140ad7f70  name: hkbCharacter::getRaycastInterface  // src: LE_MAP (matched by hand, confidence: medium: body, callers; hkbCharacter::getRaycastInterface: gives the character's own raycast interface, else that of its world; the foot IK and ground modifiers cast rays with it)
// sub_140ad7f70: returns [this+0x70] if non-null, else [[this+0x78]+0x148] if [this+0x78] is non-null.
void* hkbCharacter::getRaycastInterface() {
    SKD_FN(140ad7f70);
    Opaque_140ad7f70_p* p = (Opaque_140ad7f70_p*)this->raycastInterface;
    if (!p) {
        Struct_140ad7f70_sub* sub = (Struct_140ad7f70_sub*)this->world;
        if (sub)
            return sub->raycastInterface;
    }
    return p;
}
