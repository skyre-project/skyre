// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: medium) (writes a vtable pointer, then copies a 16-byte capture into the destination object)
// sub_14133c400: std::_Func_impl_no_alloc::_Copy (vtable + 16-byte lambda capture)
#include <intrin.h>

namespace {
// Struct_14133c400_where: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c400_where {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133c400_where) == 0x10, "Struct_14133c400_where layout");
}

extern "C" char vtbl_141aefbe0[];

extern "C" void* sub_14133c400(const void* self, Struct_14133c400_where* where) {
    *(void**)where = vtbl_141aefbe0;
    *(__m128*)&where->unk08 = *(const __m128*)((const char*)self + 8);
    return where;
}
