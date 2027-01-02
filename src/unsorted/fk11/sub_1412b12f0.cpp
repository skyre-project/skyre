// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (copies vtable pointer and 16-byte payload into new object, returns destination)
// sub_1412b12f0: std::_Func_impl_no_alloc::_Copy implementation
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1412b12f0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b12f0_dst {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412b12f0_dst) == 0x10, "Struct_1412b12f0_dst layout");
}

extern "C" char vtbl_141ad8660[];

namespace {
struct Payload16 {
    uint64_t a;
    uint64_t b;
};
}  // namespace

extern "C" void* sub_1412b12f0(const void* self, Struct_1412b12f0_dst* dst) {
    *(void**)dst = vtbl_141ad8660;
    *(Payload16*)&dst->unk08 = *(const Payload16*)((const char*)self + 8);
    return dst;
}
