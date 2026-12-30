// name: std::_Func_impl_no_alloc::_Copy_1405addd0  // src: EXE (RTTI: vtable slot 0 of std::_Func_impl_no_alloc<<lambda_22f0981d1513a8d820276f9cffe90da2>,void>)
// sub_1405addd0: lazy-init MM, allocate 0x30 bytes, set vtable, copy-init member from a1+8, return object.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405addd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405addd0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char contentId[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405addd0_a1) == 0x10, "Struct_1405addd0_a1 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418f3850[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_1405addd0(Struct_1405addd0_a1* source /* src: GUESS (low) */) {
    void** closure;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    closure = (void**)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x30, 0, 0);
    *closure = std_Func_impl_no_alloc_lambda_22f0981d1513a8d820276f9cffe90da2_void_vftable;
    BSPlatform_ContentId_ContentId_Copy((Rec*)(closure + 1), (const Rec*)&source->contentId);
    return closure;
}
