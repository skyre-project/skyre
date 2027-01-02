// name: ReleaseOwnedChild  // src: GUESS (confidence: low) (nulls field +0x38 after calling its vslot 4 with a self-check flag; owner class unknown)
// sub_140577c20: if this->+0x38 is non-null, call its vslot 4 with (obj, obj != this), then null the field.
#include "types/std__function.h"

extern "C" void sub_140577c20(std__function* self /* src: GUESS (medium) */) {
    char* child = (char*)self->impl;  // src: GUESS (medium)
    if (child) {
        bool notSelf = child != (char*)self;  // src: GUESS (low)
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, notSelf);
        self->impl = 0;
    }
}
