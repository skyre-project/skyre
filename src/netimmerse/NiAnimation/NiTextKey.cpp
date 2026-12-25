// NiTextKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTextKey.h
#include "types/NiTextKey.h"
#include <windows.h>
// Opaque_140f98580_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f98580_other;
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);

// sub_140f98580  name: NiTextKey::NiTextKey  // src: GUESS (confidence: medium) (stores float time at +0 and a BSFixedString text at +8, returns this, like a key constructor)
// Zero the qword at +8, store the float at +0, call sub_140eb11e0(this+8, a3), return this.
float* NiTextKey::Construct_140f98580(float value /* src: GUESS (medium) */, void* other__p) {
    SKD_FN(140f98580);
    float* self /* src: GUESS (high) */ = (float*)this;
    Opaque_140f98580_other* other /* src: GUESS (medium) */ = (Opaque_140f98580_other*)other__p;
    try {
        char** text = (char**)(self + 2);  // src: GUESS (medium) text field at +8 of self
        *(long long*)text = 0;
        *self = value;
        BSFixedString_assign_b11e0(text, other);
    } catch (...) {
        throw;
    }
    return self;
}
