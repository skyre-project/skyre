// name: std::_Func_impl_no_alloc::_Copy_1405ade90  // src: EXE (RTTI: vtable slot 0 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_1405ade90: lazy-init MM guard, allocate 0x30-byte std::_Func_impl_no_alloc holder, store vtable, copy captured BSTArray at +8, return it.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405ade90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ade90_a1 {
    unsigned char _pad_0[0x8];
    unsigned char contentId[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ade90_a1) == 0x10, "Struct_1405ade90_a1 layout");
}

namespace {
// Struct_1405ade90_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ade90_v2 {
    void* unk00;                        // 00
    unsigned char contentId[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ade90_v2) == 0x10, "Struct_1405ade90_v2 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418f3738[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_1405ade90(Struct_1405ade90_a1* source /* src: GUESS (low) */) {
    Struct_1405ade90_v2* closure;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    closure = (Struct_1405ade90_v2*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x30, 0, false);
    closure->unk00 = std_Func_impl_no_alloc_lambda_a7a558bcbf84466d538f532fa9386187_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    BSPlatform_ContentId_ContentId_Copy((Rec*)&closure->contentId, (const Rec*)&source->contentId);
    return closure;
}
