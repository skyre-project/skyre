// name: bnet_std::Functional::CopyableCallable::Move_141433d10  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "bnet_scoped_pointer.h"

namespace {
// Struct_141433d10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433d10_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141433d10_a1) == 0x10, "Struct_141433d10_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_31a00(void* ret, void* self, void* buffer, unsigned long long room);  // 141431a00


// Moves the 16-byte pair returned by sub_141431a00 into a2, clears the source, then runs the temp's cleanup fn.
extern "C" bnet::ScopedPointer* sub_141433d10(Struct_141433d10_a1* self /* src: GUESS (medium) */, bnet::ScopedPointer* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) throw(...) {
    bnet::ScopedPointer copy;
    out->TakeFrom(*(bnet::ScopedPointer*)bnet_std_Functional_ctor_31a00(&copy, &self->capturedState, buffer, room));
    return out;
}
