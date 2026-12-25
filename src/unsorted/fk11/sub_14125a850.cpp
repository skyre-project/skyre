// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes the vtable into dst, then copies the 16-byte functor payload from self+8)
// sub_14125a850: std::_Func_impl_no_alloc::_Copy (clones vtable and 16-byte lambda payload)
#include <intrin.h>

namespace {
// Struct_14125a850_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125a850_dst {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14125a850_dst) == 0xC, "Struct_14125a850_dst layout");
}

extern "C" char vtbl_141acd750[];

extern "C" void* sub_14125a850(const char* self, Struct_14125a850_dst* dst) {
    *(void**)dst = vtbl_141acd750;
    _mm_storeu_ps(&dst->unk08, _mm_loadu_ps((const float*)(self + 8)));
    return dst;
}
