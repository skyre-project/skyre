// name: std::_Func_impl_no_alloc::_Do_call_140607460  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// Thunk: forwards (*a2 as uint32, *a3 as uint64) to the function pointer stored at obj+8, returns its result.
#include <windows.h>

namespace {
// Struct_140607460_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140607460_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140607460_a1) == 0x10, "Struct_140607460_a1 layout");
}

typedef long long (*ThunkFn)(unsigned int, long long);

extern "C" long long sub_140607460(Struct_140607460_a1* self /* src: GUESS (medium) */, unsigned int* keyArg /* src: GUESS (low) */, long long* payloadArg /* src: GUESS (low) */) {
    try {
        return ((*(ThunkFn*)&self->callback))(*keyArg, *payloadArg);
    } catch (...) {
        throw;
    }
}
