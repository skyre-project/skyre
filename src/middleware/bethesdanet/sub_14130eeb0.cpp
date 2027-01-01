// name: bnet_std::Functional::CopyableCallable::Move_14130eeb0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include "bnet_scoped_pointer.h"

namespace {
// Struct_14130eeb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130eeb0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14130eeb0_self) == 0x10, "Struct_14130eeb0_self layout");
}
extern "C" void* bnet_std_Functional_ctor_0b8e0(void* out, void* src, void*, unsigned long long);  // 14130b8e0


extern "C" bnet::ScopedPointer* sub_14130eeb0(Struct_14130eeb0_self* self, bnet::ScopedPointer* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) throw(...) {
    bnet::ScopedPointer copy;
    out->TakeFrom(*(bnet::ScopedPointer*)bnet_std_Functional_ctor_0b8e0(&copy, &self->capturedState, buffer, room));
    return out;
}
