#include "global_names.h"
// name: std::_Func_impl_no_alloc::_Move_1405ae690  // src: EXE (RTTI: vtable slot 1 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64>)
// sub_1405ae690: init no-alloc std::function impl at rdx from functor at rcx+8, return rdx

namespace {
// Struct_1405ae690_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ae690_a1 {
    unsigned char _pad_0[0x8];
    unsigned char contentId[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ae690_a1) == 0x10, "Struct_1405ae690_a1 layout");
}
struct Rec;
extern "C" char DAT_1418f3888[];
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00

extern "C" void** sub_1405ae690(Struct_1405ae690_a1* source /* src: GUESS (medium) */, void** dest /* src: GUESS (medium) */) {
    dest[0] = std_Func_impl_no_alloc_lambda_d2c774bcda7859add07b8ed7e6680145_void_BSPlatform_BNetResult_unsigned_int64_vftab;
    BSPlatform_ContentId_ContentId_Copy((Rec*)(dest + 1), (const Rec*)&source->contentId);
    return dest;
}
