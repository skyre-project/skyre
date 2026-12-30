// name: ReleaseOwnedHandle  // src: GUESS (confidence: low) (nulls field at +0x38 after calling its vslot 4 with a self-comparison flag)
// sub_140605070: if this->+0x38 is set, call its vslot 4 with (obj, obj != this), then null the field.
#include <windows.h>

namespace {
// Struct_140605070_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140605070_s {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140605070_s) == 0x40, "Struct_140605070_s layout");
}

extern "C" void sub_140605070(Struct_140605070_s* self, void* a2 /* src: GUESS (low) */) {
    (void)a2;
    Struct_140605070_s* s = self;  // src: GUESS (medium)
    char* owner = (char*)s->callbackImpl;  // src: GUESS (medium)
    if (owner) {
        bool notSelf = (void*)owner != self;  // src: GUESS (medium)
        // vslot 0x20 (slot 4) is called with the owner and whether it differs from self
        (*(void (**)(void*, bool))(*(char**)owner + 0x20))(owner, notSelf);
        s->callbackImpl = 0;
    }
}
