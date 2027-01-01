// name: bnet_std::Functional::CopyableCallable::Move_141469940  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141469940: moves 16-byte payload from sub_14145d200(this+8) into *out, zeroes source, runs its deleter if set.
#include "bnet_scoped_pointer.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141469940_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141469940_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141469940_self) == 0x10, "Struct_141469940_self layout");
}

extern "C" void* bnet_std_Functional_ctor_5d200(void*, void*, void*, unsigned long long);  // 14145d200


extern "C" bnet::ScopedPointer* sub_141469940(Struct_141469940_self* self, bnet::ScopedPointer* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) throw(...) {
    bnet::ScopedPointer copy;
    out->TakeFrom(*(bnet::ScopedPointer*)bnet_std_Functional_ctor_5d200(&copy, &self->capturedState, buffer, room));
    return out;
}
