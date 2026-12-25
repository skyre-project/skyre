// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes the vtable pointer, then copies a 16-byte captured payload from self into where)
// sub_14133bc30: std::_Func_impl_no_alloc::_Copy for lambda_5745a6f5aa7c37155a76c02c085037fc
#include <intrin.h>

namespace {
// Struct_14133bc30_where: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133bc30_where {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14133bc30_where) == 0xC, "Struct_14133bc30_where layout");
}

// Opaque_14133bc30_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14133bc30_self;

extern "C" char vtbl_141aefac8[];

extern "C" void* sub_14133bc30(const Opaque_14133bc30_self* self, Struct_14133bc30_where* where) {
    *(void**)where = vtbl_141aefac8;
    _mm_storeu_ps(&where->unk08, _mm_loadu_ps((const float*)((const char*)self + 8)));
    return where;
}
