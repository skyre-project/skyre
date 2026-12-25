// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes the vtable pointer to dst, then copies 16 bytes of capture from self, returns dst)
// sub_14133c460: std::_Func_impl_no_alloc::_Copy vfunc (vtable + 16-byte capture copy)
#include <intrin.h>

namespace {
// Struct_14133c460_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c460_dst {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14133c460_dst) == 0xC, "Struct_14133c460_dst layout");
}

extern "C" char vtbl_141aefa90[];

extern "C" void* sub_14133c460(const char* self, Struct_14133c460_dst* dst) {
    *(void**)dst = vtbl_141aefa90;
    _mm_storeu_ps(&dst->unk08, _mm_loadu_ps((const float*)(self + 8)));
    return dst;
}
