// name: bnet_std::Functional::CopyableCallable::Move_14133b0e0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte object returned by sub_141332690 into *a2, clears the source, and invokes its optional cleanup callback.
#include "bnet_scoped_pointer.h"

namespace {
// Struct_14133b0e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133b0e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133b0e0_a1) == 0x10, "Struct_14133b0e0_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_32690(void* out, void* self, void* buffer, unsigned long long room);  // 141332690


extern "C" bnet::ScopedPointer* sub_14133b0e0(Struct_14133b0e0_a1* self /* src: GUESS (medium) */, bnet::ScopedPointer* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) throw(...) {
    bnet::ScopedPointer copy;
    out->TakeFrom(*(bnet::ScopedPointer*)bnet_std_Functional_ctor_32690(&copy, &self->capturedState, buffer, room));
    return out;
}
