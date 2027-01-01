// name: bnet_std::Functional::CopyableCallable::Move_1413b5cd0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413b5cd0: move 16-byte payload from sub_1413b4f00(self+8) into out, clear source, invoke its stored fn ptr.
#include "bnet_scoped_pointer.h"

namespace {
// Struct_1413b5cd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b5cd0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413b5cd0_self) == 0x10, "Struct_1413b5cd0_self layout");
}
extern "C" void* bnet_std_Functional_ctor_b4f00(void*, void*, void**, unsigned long long);  // 1413b4f00

extern "C" bnet::ScopedPointer* sub_1413b5cd0(Struct_1413b5cd0_self* self, bnet::ScopedPointer* out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) throw(...) {
    bnet::ScopedPointer copy;
    out->TakeFrom(*(bnet::ScopedPointer*)bnet_std_Functional_ctor_b4f00(&copy, &self->capturedState, buffer, room));
    return out;
}
