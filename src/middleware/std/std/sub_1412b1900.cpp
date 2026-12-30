#include "global_names.h"
// name: std::_Func_impl_no_alloc::_Move_1412b1900  // src: EXE (RTTI: vtable slot 1 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64>)
// sub_1412b1900: construct std::_Func_impl_no_alloc<lambda> in place from a source holder; returns dest.

namespace {
// Struct_1412b1900_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b1900_src {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char callback[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b1900_src) == 0x18, "Struct_1412b1900_src layout");
}

namespace {
// Struct_1412b1900_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412b1900_dst {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned char callback[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b1900_dst) == 0x18, "Struct_1412b1900_dst layout");
}
extern "C" char DAT_141ad84a0[];
extern "C" void std_function_ctor_abb60(void* dst, void* src);  // 1412abb60

extern "C" void* sub_1412b1900(Struct_1412b1900_src* src, Struct_1412b1900_dst* dest /* src: GUESS (medium) */) {
    Struct_1412b1900_dst* dst = dest;
    dst->unk00 = std_Func_impl_no_alloc_lambda_1459e3345bd16f8390f2a6d7e256b9ad_void_BSPlatform_BNetResult_unsigned_int64_vftab;
    dst->unk08 = src->unk08;
    std_function_ctor_abb60(&dst->callback, &src->callback);
    return dest;
}
