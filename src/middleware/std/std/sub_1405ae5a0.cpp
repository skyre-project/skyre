#include "global_names.h"
// name: std::_Func_impl_no_alloc::_Move_1405ae5a0  // src: EXE (RTTI: vtable slot 1 of std::_Func_impl_no_alloc<<lambda_22f0981d1513a8d820276f9cffe90da2>,void>)
// Constructs a no-alloc std::function impl at a2 (vtable + embedded functor copy from a1+8); returns a2.

namespace {
// Struct_1405ae5a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ae5a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char contentId[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ae5a0_a1) == 0x10, "Struct_1405ae5a0_a1 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" char DAT_1418f3850[];

extern "C" void* sub_1405ae5a0(Struct_1405ae5a0_a1* source /* src: GUESS (medium) */, void** dest /* src: GUESS (medium) */) {
    dest[0] = std_Func_impl_no_alloc_lambda_22f0981d1513a8d820276f9cffe90da2_void_vftable;
    BSPlatform_ContentId_ContentId_Copy((Rec*)(dest + 1), (const Rec*)&source->contentId);
    return dest;
}
