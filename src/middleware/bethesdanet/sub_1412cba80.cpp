// name: bnet_std::Functional::CopyableCallable::Move_1412cba80  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Move-assign a 16-byte pair out of a helper-returned slot into *a2, zero source, invoke optional callback.
#include "bnet_scoped_pointer.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1412cba80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cba80_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412cba80_a1) == 0x10, "Struct_1412cba80_a1 layout");
}

extern "C" __int64* bnet_std_Functional_ctor_c7ce0(void* out, void* src, void* buffer, __int64 room);  // 1412c7ce0

extern "C" bnet::ScopedPointer* sub_1412cba80(Struct_1412cba80_a1* self /* src: GUESS (medium) */, bnet::ScopedPointer* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, __int64 room /* src: GUESS (medium) */) throw(...) {
    bnet::ScopedPointer copy;
    out->TakeFrom(*(bnet::ScopedPointer*)bnet_std_Functional_ctor_c7ce0(&copy, &self->callable, buffer, room));
    return out;
}
