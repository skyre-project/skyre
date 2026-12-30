// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: medium) (sets vtable, copies capture, increments refcount at +8 of smart-pointer capture)
// sub_1412c2670: std::_Func_impl_no_alloc::_Copy clone for a lambda with a BSTSmartPointer capture
#include <intrin.h>

namespace {
// Struct_1412c2670_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c2670_p {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c2670_p) == 0xC, "Struct_1412c2670_p layout");
}

extern "C" char vtbl_141adeb00[];

extern "C" void** sub_1412c2670(void** src, void** dst) {
    dst[0] = vtbl_141adeb00;
    dst[1] = 0;
    dst[2] = 0;
    Struct_1412c2670_p* p = (Struct_1412c2670_p*)src[2];
    if (p)
        _InterlockedIncrement((volatile long*)&p->refCount);
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}
