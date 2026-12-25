// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes the vtable pointer to dst, copies a 16-byte payload from self+8, returns dst)
// sub_14133c510: std::_Func_impl_no_alloc::_Copy
#include <stdint.h>

namespace {
// Struct_14133c510_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14133c510_dst {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133c510_dst) == 0x10, "Struct_14133c510_dst layout");
}

extern "C" char vtbl_141aefb00[];

namespace {
struct Payload16 {
    uint64_t a;
    uint64_t b;
};
}

extern "C" void* sub_14133c510(const Struct_14133c510_dst* self, Struct_14133c510_dst* dst) {
    *(void**)dst = vtbl_141aefb00;
    *(Payload16*)dst->unk08 = *(const Payload16*)self->unk08;
    return dst;
}
