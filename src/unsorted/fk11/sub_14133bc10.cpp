// name: std::_Func_impl_no_alloc::_Do_clone  // src: GUESS (confidence: medium) (writes vtable at dst, copies 16-byte capture from self+8, returns dst)
// sub_14133bc10: std::_Func_impl_no_alloc in-place copy/move into dst
#include <stdint.h>

namespace {
// Struct_14133bc10_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14133bc10_dst {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133bc10_dst) == 0x10, "Struct_14133bc10_dst layout");
}

extern "C" char vtbl_141aefb38[];

namespace {
struct Capture16 {
    uint64_t a;
    uint64_t b;
};
}

extern "C" void* sub_14133bc10(const Struct_14133bc10_dst* self, Struct_14133bc10_dst* dst) {
    *(void**)dst = vtbl_141aefb38;
    *(Capture16*)dst->unk08 = *(const Capture16*)self->unk08;
    return dst;
}
