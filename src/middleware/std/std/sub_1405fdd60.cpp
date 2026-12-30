// name: std::_Func_impl_no_alloc::_Do_call_1405fdd60  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// sub_1405fdd60: loads *a2 (u32) and *a3 (qword), calls fn at a1+8 with (*a2, *a3, a4) and returns its result.
#include <windows.h>

namespace {
// Struct_1405fdd60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fdd60_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fdd60_a1) == 0x10, "Struct_1405fdd60_a1 layout");
}

typedef void* (*VF_1405fdd60)(unsigned int, void*, void*);

extern "C" void* sub_1405fdd60(Struct_1405fdd60_a1* self /* src: GUESS (medium) */, unsigned int* keyArg /* src: GUESS (low) */, void** payloadArg /* src: GUESS (low) */, void* extraArg /* src: GUESS (low) */) {
    try {
        return ((*(VF_1405fdd60*)&self->callback))(*keyArg, *payloadArg, extraArg);
    } catch (...) {
        throw;
    }
}
