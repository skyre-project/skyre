// NiTPointerMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTPointerMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTPointerMap.cpp.
#include "types/MemoryManager.h"
#include "types/NiTPointerMap.h"
#include "mem_alloc_tag_sized_delete_nif.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401d0f50_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d0f50_block {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1401d0f50_block) == 0x18, "Struct_1401d0f50_block layout");
}

namespace {
// Struct_140ee9b50_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee9b50_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140ee9b50_node) == 0x18, "Struct_140ee9b50_node layout");
}

// sub_1401d0f50  name: NiTPointerMap<unsigned int,TESFile *>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<NiTPointerAllocator<unsigned __int64>,unsigned int,TESFile *>; the LE vtables of the classes with this slot have it there)
// sub_1401d0f50: lazy-init MM singleton, allocate 0x18 bytes, zero the three qwords if non-null
void* NiTPointerMap::NewItem_UInt_TESFile() {
    SKD_FN(1401d0f50);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1401d0f50_block* block = (Struct_1401d0f50_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (low) (0x18-byte allocation, three qwords)
    if (block) {
        block->unk00 = 0;
        block->unk08 = 0;
        block->unk10 = 0;
    }
    return block;  // src: GUESS (low)
}

// sub_140ee9b50  name: NiTPointerMap<char const *,NiObject * (__cdecl*)(void)>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const *,NiObject * (__cdecl*)(void)>; the LE vtables of the classes with this slot have it there)
// sub_140ee9b50 -- NiTStringPointerMap<createFn>::NewItem (vtable slot 5): allocate a zeroed 0x18-byte map node; NULL if allocation fails.
void** NiTPointerMap::NewItem_char() {
    SKD_FN(140ee9b50);
    Struct_140ee9b50_node* node = (Struct_140ee9b50_node*)MMAlloc(0x18);  // src: GUESS (medium)
    if (node) {
        node->unk00 = 0;
        node->unk08 = 0;
        node->unk10 = 0;
    }
    return (void**)node;  // src: GUESS (low)
}
