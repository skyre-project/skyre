// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes vtable pointer then copies 16-byte capture into destination, returns it)
// sub_14133bbc0: std::_Func_impl_no_alloc::_Copy (16-byte capture, vtbl_141aefbe0)
#include <intrin.h>

namespace {
// Struct_14133bbc0_where: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14133bbc0_where {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133bbc0_where) == 0x10, "Struct_14133bbc0_where layout");
}

extern "C" char vtbl_141aefbe0[];

extern "C" void* sub_14133bbc0(const Struct_14133bbc0_where* self, Struct_14133bbc0_where* where) {
    *(void**)where = vtbl_141aefbe0;
    *(__m128*)where->unk08 = *(const __m128*)self->unk08;
    return where;
}
