#include "global_names.h"
// name: std::_Func_impl_no_alloc::_Move_14133c4c0  // src: EXE (RTTI: vtable slot 1 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_14133c4c0: init Func_impl_no_alloc lambda wrapper at a2 from a1+8 (vtable + copy of +0x40 field); returns a2

namespace {
// Struct_14133c4c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c4c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14133c4c0_a1) == 0x10, "Struct_14133c4c0_a1 layout");
}

namespace {
// Struct_14133c4c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c4c0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14133c4c0_a2) == 0x10, "Struct_14133c4c0_a2 layout");
}

namespace {
// Struct_14133c4c0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c4c0_v2 {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_14133c4c0_v2) == 0x48, "Struct_14133c4c0_v2 layout");
}

namespace {
// Struct_14133c4c0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c4c0_v4 {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_14133c4c0_v4) == 0x48, "Struct_14133c4c0_v4 layout");
}
extern "C" char DAT_141aefb70[];
extern "C" void std_function_ctor_34f70(void* dst, void* src);  // 141334f70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_14133c4c0(Struct_14133c4c0_a1* self /* src: GUESS (medium) */, Struct_14133c4c0_a2* dest /* src: GUESS (medium) */) {
    Struct_14133c4c0_v2* unk08 = (Struct_14133c4c0_v2*)&dest->callback;
    Struct_14133c4c0_v4* innerSource = (Struct_14133c4c0_v4*)&self->callback;
    *(void**)dest = std_Func_impl_no_alloc_lambda_9a7616d9a37f73ea5291ed72e5e157d5_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    std_function_ctor_34f70(unk08, innerSource);
    unk08->unk40 = innerSource->unk40;
    return (void**)dest;
}
