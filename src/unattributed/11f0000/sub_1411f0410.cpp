// name: BSTList<BSNavmeshInfo const*,BSTListScrapAllocator>::RemoveFirst  // src: FO4_PDB (order: BSTList<BSNavmeshInfo const * __ptr64,BSTListScrapAllocator>::RemoveFirst; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 98, here 100)
// sub_1411f0410: unlink node from intrusive list, lazy-init guard, then tail-call sub_140cdfc60((ScrapHeap*)(mgr()), node).
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411f0410_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f0410_node {
    void* next;                        // 00  src: GUESS (low)
    void* prev;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f0410_node) == 0x10, "Struct_1411f0410_node layout");
}
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1411f0410(char**** nodeRef /* src: GUESS (low) */) {
    // unlink the node from its neighbours in the intrusive list
    Struct_1411f0410_node* node = (Struct_1411f0410_node*)**nodeRef;  // src: GUESS (medium)
    *(char**)node->prev = (char*)node->next;
    ((char**)node->next)[1] = (char*)node->prev;
    node->prev = nullptr;
    node->next = nullptr;
    // one-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
    heap->Deallocate((u64)node);
}
