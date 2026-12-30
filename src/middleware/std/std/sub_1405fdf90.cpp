// name: std::_Func_impl_no_alloc::_Do_call_1405fdf90  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// sub_1405fdf90: move 16-byte *a4 into a temp, zero it, forward to fn at a1+8 and return its result.
#include <windows.h>

namespace {
// Struct_1405fdf90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fdf90_a1 {
    unsigned char _pad_0[0x8];
    void* callback;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fdf90_a1) == 0x10, "Struct_1405fdf90_a1 layout");
}

typedef void* (*fn_1405fdf90_t)(unsigned int, void*, void*, void*);

extern "C" void* sub_1405fdf90(Struct_1405fdf90_a1* self /* src: GUESS (medium) */, unsigned int* keyArg /* src: GUESS (low) */, void** payloadArg /* src: GUESS (low) */, void** rangePair /* src: GUESS (low) */, void** extraArg /* src: GUESS (low) */) {
    void* tmp[2];
    try {
        tmp[0] = rangePair[0];
        tmp[1] = rangePair[1];
        rangePair[0] = 0;
        rangePair[1] = 0;
        return ((fn_1405fdf90_t)(self->callback))(*keyArg, *payloadArg, tmp, *extraArg);
    } catch (...) {
        throw;
    }
}
