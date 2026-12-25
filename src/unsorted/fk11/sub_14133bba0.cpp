// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes the vtable pointer into dst, copies 16 bytes of captured state, returns dst; matches the _Cop)
// sub_14133bba0: std::_Func_impl_no_alloc::_Copy
#include <intrin.h>

namespace {
// Struct_14133bba0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133bba0_dst {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133bba0_dst) == 0x10, "Struct_14133bba0_dst layout");
}

namespace {
// Struct_14133bba0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133bba0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133bba0_self) == 0x10, "Struct_14133bba0_self layout");
}

extern "C" char vtbl_141aefa58[];

extern "C" void* sub_14133bba0(Struct_14133bba0_self* self, Struct_14133bba0_dst* dst) {
    *(void**)dst = vtbl_141aefa58;
    *(__m128i*)&dst->unk08 = *(__m128i*)&self->unk08;
    return dst;
}
