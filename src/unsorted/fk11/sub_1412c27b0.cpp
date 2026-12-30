// name: FuncImplNoAlloc_Copy  // src: GUESS (confidence: medium) (installs vtable, copies two fields, interlocked-increments refcount at a1[2]+8, returns copy)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c27b0: std::_Func_impl_no_alloc<_lambda_558dbc05176e681898996975ea8f068c_, ...>::_Copy
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1412c27b0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c27b0_v2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c27b0_v2) == 0xC, "Struct_1412c27b0_v2 layout");
}

extern "C" char vtbl_141adeba8[];

extern "C" void** sub_1412c27b0(void** impl /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    out[0] = vtbl_141adeba8;
    out[1] = nullptr;
    out[2] = nullptr;
    Struct_1412c27b0_v2* refCount = (Struct_1412c27b0_v2*)impl[2];
    if (refCount)
        _InterlockedIncrement((volatile long*)&refCount->refCount);
    out[1] = impl[1];
    out[2] = impl[2];
    return out;
}
