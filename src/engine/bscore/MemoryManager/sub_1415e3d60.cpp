// name: MemoryManager::InitAllocatorNodes  // src: GUESS (confidence: low) (allocates two 0x18 blocks via the MemoryManager alloc callee, builds a function-object node, stores )
#include "types/MemoryManager.h"
#include "types/Struct_1415e3f40.h"
#include "types/Struct_1415e3d60.h"
#include "mkt_common.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e3d60_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e3d60_node {
    unsigned char _pad_0[0x10];
    unsigned char handler[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415e3d60_node) == 0x18, "Struct_1415e3d60_node layout");
}
// Opaque_1415e3ad0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e3ad0_owner;
extern "C" void MemoryManager_ShutdownGlobalObjectRegistry();  // 1415e3f40
extern "C" void* std_tree_CreateHeadNode();  // 140128ec0
extern "C" unsigned long long sub_1415e3ad0(Opaque_1415e3ad0_owner* a1, const char*** a2, int mode);
extern "C" void* DAT_14369acd0;
extern "C" void* DAT_14369b048;
extern "C" void* DAT_14369b050;
extern "C" void* DAT_14369ae68;
extern "C" void* DAT_14369ae70;

extern "C" void sub_1415e3d60(int a1) {
    (void)a1;
    MemoryManager_ShutdownGlobalObjectRegistry();
    RegArgs regArgs;  // src: GUESS (medium)
    // sub_140cde810 is MemoryManager::OneTimeInit, run once before first use
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // sub_140cde250 is MemoryManager::GetThreadScrapHeap, the 0x18-byte allocation
    Struct_1415e3d60* blockA = (Struct_1415e3d60*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    regArgs.alloc = blockA;
    if (blockA) {
        blockA->headNode = 0;
        blockA->unk08 = 0;
        blockA->headNode = (unsigned long long)std_tree_CreateHeadNode();
        blockA->unk10 = 0xc8;
        g_InitStaticBuffer200_ptr = 0;
    }
    g_pTreeNode = blockA;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1415e3f40* blockB = (Struct_1415e3f40*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    regArgs.alloc = blockB;
    if (blockB) {
        blockB->begin = 0;
        blockB->end = 0;
        blockB->capacityEnd = 0;
    }
    g_pStringList = blockB;
    Struct_1415e3d60_node* node;  // src: GUESS (low)
    void* nodePayload;  // src: GUESS (low)
    {
        FnObj fnObj((void*)sub_1415e3ad0);  // src: GUESS (low)
        node = (Struct_1415e3d60_node*)MakeNode(fnObj, 0xe);
        nodePayload = &node->handler;
    }
    g_MemoryManager_InitAllocatorNodes_ptr = nodePayload;
    // Swap in the new node and release the previous one, if any
    void* oldNode = g_MemoryManager_InitAllocatorNodes_ptr_2;  // src: GUESS (medium)
    g_MemoryManager_InitAllocatorNodes_ptr_2 = node;
    if (oldNode) SharedPtrControlBlock_Decref(oldNode);  // sub_14010bd30 is SharedPtrControlBlock_Decref
}
