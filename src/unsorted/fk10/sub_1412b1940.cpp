// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes vtable to dst, copies 16-byte lambda payload from self+8, returns dst)
// sub_1412b1940: std::_Func_impl_no_alloc::_Copy for _lambda_27b8c99d352fae81ae145c8e448efd98_
#include <stdint.h>

namespace {
// Struct_1412b1940_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b1940_dst {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412b1940_dst) == 0x10, "Struct_1412b1940_dst layout");
}

extern "C" char vtbl_141ad8660[];

namespace {
struct Payload16 {
    uint64_t a;
    uint64_t b;
};
}  // namespace

extern "C" void* sub_1412b1940(const void* self, Struct_1412b1940_dst* dst) {
    *(void**)dst = vtbl_141ad8660;
    *(Payload16*)&dst->unk08 = *(const Payload16*)((const char*)self + 8);
    return dst;
}
