#include "global_names.h"
// name: std::_Func_impl_no_alloc::_Move_1405ae640  // src: EXE (RTTI: vtable slot 1 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// Constructs _Func_impl_no_alloc<lambda_a7a5...,BNetResult,u64,BSTArray const&> in place from a1's capture.

namespace {
// Struct_1405ae640_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ae640_a1 {
    unsigned char _pad_0[0x8];
    unsigned char contentId[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ae640_a1) == 0x10, "Struct_1405ae640_a1 layout");
}
struct Rec;
extern "C" char DAT_1418f3738[];
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00

extern "C" void** sub_1405ae640(Struct_1405ae640_a1* source /* src: GUESS (medium) */, void** dest /* src: GUESS (medium) */) {
    *dest = std_Func_impl_no_alloc_lambda_a7a558bcbf84466d538f532fa9386187_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    BSPlatform_ContentId_ContentId_Copy((Rec*)(dest + 1), (const Rec*)&source->contentId);
    return dest;
}
