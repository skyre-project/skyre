// name: FuncImplNoAlloc_Copy  // src: GUESS (confidence: medium) (copies vtable and two pointers, interlocked-increments the shared control block at src[2])
// sub_1412c27f0: std::_Func_impl_no_alloc<lambda>::_Copy
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1412c27f0_rc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c27f0_rc {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c27f0_rc) == 0x10, "Struct_1412c27f0_rc layout");
}

// Opaque_1412c27f0_rc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412c27f0_rc;

extern "C" char vtbl_141ade9e8[];

extern "C" void** sub_1412c27f0(void** src, void** dst) {
    dst[0] = vtbl_141ade9e8;
    dst[1] = 0;
    dst[2] = 0;
    _ReadWriteBarrier();
    Opaque_1412c27f0_rc* rc = (Opaque_1412c27f0_rc*)src[2];
    if (rc)
        _InterlockedIncrement((volatile long*)((Struct_1412c27f0_rc*)rc)->refCount);
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}
