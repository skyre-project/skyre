// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes the vtable pointer into dst, copies 16 bytes of captured state, returns dst; matches the _Cop)
// sub_14133bba0: std::_Func_impl_no_alloc::_Copy
#include <intrin.h>

namespace {
// Struct_14133bba0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133bba0_dst {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14133bba0_dst) == 0xC, "Struct_14133bba0_dst layout");
}

extern "C" char vtbl_141aefa58[];

extern "C" void* sub_14133bba0(const char* self, Struct_14133bba0_dst* dst) {
    *(void**)dst = vtbl_141aefa58;
    _mm_storeu_ps(&dst->unk08, _mm_loadu_ps((const float*)(self + 8)));
    return dst;
}
