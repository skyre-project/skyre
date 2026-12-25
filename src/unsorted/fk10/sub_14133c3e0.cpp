// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes vtable pointer, copies 16-byte capture at offset 8, returns destination)
// sub_14133c3e0: std::_Func_impl_no_alloc::_Copy (16-byte lambda capture)
#include <intrin.h>

namespace {
// Struct_14133c3e0_where: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c3e0_where {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133c3e0_where) == 0x10, "Struct_14133c3e0_where layout");
}

// Opaque_14133c3e0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14133c3e0_self;

extern "C" char vtbl_141aefa58[];

extern "C" void* sub_14133c3e0(const Opaque_14133c3e0_self* self, Struct_14133c3e0_where* where) {
    *(void**)where = vtbl_141aefa58;
    _mm_storeu_si128((__m128i*)&where->unk08, _mm_loadu_si128((const __m128i*)((const char*)self + 8)));
    return where;
}
