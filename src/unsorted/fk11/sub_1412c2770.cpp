// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (sets vtable, copies payload pointers, and interlocked-increments the source's refcount at +8)
// sub_1412c2770: std::_Func_impl_no_alloc::_Copy
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1412c2770_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c2770_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c2770_p) == 0x10, "Struct_1412c2770_p layout");
}

// Opaque_1412c2770_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412c2770_p;

extern "C" char vtbl_141adeb38[];

extern "C" void** sub_1412c2770(void* const* src, void** dst) {
    dst[0] = vtbl_141adeb38;
    dst[1] = nullptr;
    dst[2] = nullptr;
    Opaque_1412c2770_p* p = (Opaque_1412c2770_p*)src[2];
    if (p)
        _InterlockedIncrement((volatile long*)((Struct_1412c2770_p*)p)->refCount);
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}
