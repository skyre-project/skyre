// name: _Func_impl_no_alloc::_Copy  // src: GUESS (confidence: medium) (writes a vtable pointer to dst, then copies 16 bytes of capture state from self+8)
// sub_14133bc60: std::_Func_impl_no_alloc::_Copy for 16-byte lambda capture
#include <intrin.h>

namespace {
// Struct_14133bc60_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133bc60_dst {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14133bc60_dst) == 0xC, "Struct_14133bc60_dst layout");
}

extern "C" char vtbl_141aefb00[];

extern "C" void* sub_14133bc60(const char* self, Struct_14133bc60_dst* dst) {
    *(void**)dst = vtbl_141aefb00;
    _mm_storeu_ps(&dst->unk08, _mm_loadu_ps((const float*)(self + 8)));
    return dst;
}
