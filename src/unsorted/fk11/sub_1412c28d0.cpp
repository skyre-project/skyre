// name: _Func_impl_no_alloc::_Copy  // src: GUESS (confidence: medium) (copies vtable and two pointers into dst, atomically increments the p2 refcount, per the source comme)
// sub_1412c28d0: std::_Func_impl_no_alloc<lambda>::_Copy
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1412c28d0_p2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c28d0_p2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c28d0_p2) == 0x10, "Struct_1412c28d0_p2 layout");
}

// Opaque_1412c28d0_p2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412c28d0_p2;

extern "C" char vtbl_141ade9b0[];

namespace {
struct FuncImpl {
    void* vptr;
    void* p1;
    void* p2;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_1412c28d0(const FuncImpl* self, FuncImpl* dst) {
    dst->vptr = vtbl_141ade9b0;
    dst->p1 = nullptr;
    dst->p2 = nullptr;
    _ReadWriteBarrier();
    Opaque_1412c28d0_p2* control = (Opaque_1412c28d0_p2*)self->p2;
    if (control)
        _InterlockedIncrement((volatile long*)((Struct_1412c28d0_p2*)control)->refCount);
    dst->p1 = self->p1;
    dst->p2 = self->p2;
    return dst;
}
