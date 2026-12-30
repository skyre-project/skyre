#include "global_names.h"
// name: std::_Func_impl_no_alloc::_Move_14133c420  // src: EXE (RTTI: vtable slot 1 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)

namespace {
// Struct_14133c420_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c420_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char callback[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14133c420_a1) == 0x18, "Struct_14133c420_a1 layout");
}

namespace {
// Struct_14133c420_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14133c420_a2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char callback[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14133c420_a2) == 0x18, "Struct_14133c420_a2 layout");
}
extern "C" char DAT_141aefba8[];
extern "C" void std_function_ctor_34f70(void* dst, void* src);  // 141334f70

extern "C" void* sub_14133c420(Struct_14133c420_a1* source /* src: GUESS (medium) */, Struct_14133c420_a2* dest /* src: GUESS (medium) */) {
    dest->unk00 = std_Func_impl_no_alloc_lambda_272eb9f99de14b04e8a95a64d1179f9a_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    dest->unk08 = source->unk08;
    std_function_ctor_34f70(&dest->callback, &source->callback);
    return dest;
}
