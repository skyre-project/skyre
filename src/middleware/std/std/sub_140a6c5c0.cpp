// name: std::_Func_impl_no_alloc::_Copy_140a6c5c0  // src: EXE (RTTI: vtable slot 0 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// Allocates and initializes a _Func_impl_no_alloc lambda object (0x28 bytes) wrapping a BNet user-content callback.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a6c5c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6c5c0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char hashMap[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6c5c0_a1) == 0x18, "Struct_140a6c5c0_a1 layout");
}

namespace {
// Struct_140a6c5c0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6c5c0_v2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140a6c5c0_v2) == 0x10, "Struct_140a6c5c0_v2 layout");
}

extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_1419b3668[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSTHashMap_CopyFrom_84950(void* dst, void* src);  // 140584950

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140a6c5c0(Struct_140a6c5c0_a1* source /* src: GUESS (low) */) {
    Struct_140a6c5c0_v2* closure;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    closure = (Struct_140a6c5c0_v2*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x28, 0, false);
    closure->vtbl = std_BSUserContent_BSTArrayHeapAllocator_Ref_vftable_3;
    closure->unk08 = source->unk08;
    BSTHashMap_CopyFrom_84950((void**)closure + 2, &source->hashMap);
    return closure;
}
