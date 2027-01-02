// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes vtable at dst+0, copies 16 bytes self+8 to dst+8, returns dst)
// sub_1412b1450: std::_Func_impl_no_alloc::_Copy vfunc (vtable + 16-byte capture copy)
#include <intrin.h>

namespace {
// Struct_1412b1450_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b1450_dst {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_1412b1450_dst) == 0xC, "Struct_1412b1450_dst layout");
}

extern "C" char vtbl_141ad8708[];

extern "C" void* sub_1412b1450(const char* self, Struct_1412b1450_dst* dst) {
    *(void**)dst = vtbl_141ad8708;
    _mm_storeu_ps(&dst->unk08, _mm_loadu_ps((const float*)(self + 8)));
    return dst;
}
