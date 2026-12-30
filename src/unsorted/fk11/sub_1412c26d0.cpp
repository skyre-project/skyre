// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes vtable, copies s[1]/s[2], interlocked-increments the shared control block refcount)
// sub_1412c26d0: std::_Func_impl_no_alloc::_Copy
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1412c26d0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c26d0_ref {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c26d0_ref) == 0x10, "Struct_1412c26d0_ref layout");
}

extern "C" char vtbl_141adec50[];

extern "C" void* sub_1412c26d0(void** s, void* dst) {
    void** d = static_cast<void**>(dst);

    d[0] = vtbl_141adec50;
    d[1] = nullptr;
    d[2] = nullptr;

    _ReadWriteBarrier();

    Struct_1412c26d0_ref* ref = (Struct_1412c26d0_ref*)s[2];
    if (ref) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>((char*)&ref->refCount));
    }

    d[1] = s[1];
    d[2] = s[2];
    return dst;
}
