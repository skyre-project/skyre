// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes vtable pointer, copies 16-byte capture at offset 8, returns destination)
// sub_14133c3e0: std::_Func_impl_no_alloc::_Copy (16-byte lambda capture)
#include <intrin.h>

namespace {
// Struct_14133c3e0_where: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c3e0_where {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14133c3e0_where) == 0xC, "Struct_14133c3e0_where layout");
}

extern "C" char vtbl_141aefa58[];

extern "C" void* sub_14133c3e0(const char* self, Struct_14133c3e0_where* where) {
    *(void**)where = vtbl_141aefa58;
    _mm_storeu_ps(&where->unk08, _mm_loadu_ps((const float*)(self + 8)));
    return where;
}
