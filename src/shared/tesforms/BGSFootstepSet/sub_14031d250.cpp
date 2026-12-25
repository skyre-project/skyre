// name: BGSFootstepSet::BGSFootstepSet  // src: GUESS (confidence: low) (returns this after base-init call and member init at +0x10 under EH wrapper, typical constructor sha)
// sub_14031d250: calls sub_140ce0cb0(this) then sub_140ce0970(this+0x10), returns this (EH-state thunk).
#include <windows.h>

namespace {
// Struct_14031d250_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14031d250_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14031d250_self) == 0x18, "Struct_14031d250_self layout");
}

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" char* sub_14031d250(Struct_14031d250_self* self /* src: GUESS (medium) */) {
    try {
        BSTArrayHeapAllocator_ctor(self);  // src: GUESS (low)
        BSTArrayBase_ctor(&self->unk10);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}
