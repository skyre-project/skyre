// name: BSTList<BGSImpactManager::CollisionSoundHistoryItem,BSTListHeapAllocator>::RemoveAt  // src: FO4_PDB (order: between 1406440e0 and 1406447f0; same size, bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 119, here 119)
// Unlink node *a3 from intrusive list, run pool init-once and release, store next in *a2, return a2.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140644320_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140644320_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140644320_unk00) == 0x10, "Struct_140644320_unk00 layout");
}

// Opaque_140644320_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140644320_ctx;

// Opaque_140644320_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140644320_next;

namespace {
// Struct_140644320_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140644320_node {
    Struct_140644320_unk00* next;      // 00  src: GUESS (low)
    void* prevLink;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140644320_node) == 0x10, "Struct_140644320_node layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void** sub_140644320(Opaque_140644320_ctx* ctx /* src: GUESS (low) */, void** outNext /* src: GUESS (medium) */, void*** nodeRef /* src: GUESS (medium) */) {
    Struct_140644320_node* node = (Struct_140644320_node*)*nodeRef;  // src: GUESS (medium)
    Opaque_140644320_next* next = (Opaque_140644320_next*)node->next;  // src: GUESS (medium)
    // Unlink: patch neighbours around node, then clear its links before freeing.
    *(void**)(node->prevLink) = next;
    node->next->unk08 = node->prevLink;
    node->prevLink = 0;
    node->next = 0;
    // Init-once gate for the memory manager (state 2 means already initialised).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(node, 0);
    *outNext = next;
    return outNext;  // src: GUESS (low)
}
