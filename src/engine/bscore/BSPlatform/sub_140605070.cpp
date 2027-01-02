// name: ReleaseOwnedHandle  // src: GUESS (confidence: low) (nulls field at +0x38 after calling its vslot 4 with a self-comparison flag)
// sub_140605070: if this->+0x38 is set, call its vslot 4 with (obj, obj != this), then null the field.
#include <windows.h>
#include "types/std__function.h"

extern "C" void sub_140605070(std__function* self, void* a2 /* src: GUESS (low) */) {
    (void)a2;
    std__function* s = self;  // src: GUESS (medium)
    char* owner = (char*)s->impl;  // src: GUESS (medium)
    if (owner) {
        bool notSelf = (void*)owner != self;  // src: GUESS (medium)
        // vslot 0x20 (slot 4) is called with the owner and whether it differs from self
        (*(void (**)(void*, bool))(*(char**)owner + 0x20))(owner, notSelf);
        s->impl = 0;
    }
}
