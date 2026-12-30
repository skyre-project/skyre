// name: UnlinkAndFreeListNode  // src: GUESS (confidence: medium) (doubly-linked unlink then MemoryManager::Deallocate)
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1410bf6e0_mm: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410bf6e0_mm;

// Opaque_1410bf6e0_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410bf6e0_next;

namespace {
// Struct_1410bf6e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bf6e0_node {
    void* next;                        // 00  src: GUESS (low)
    void* prev;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bf6e0_node) == 0x10, "Struct_1410bf6e0_node layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void** sub_1410bf6e0(Opaque_1410bf6e0_mm* mm /* src: GUESS (medium) */, void** outNext /* src: GUESS (medium) */, void*** nodeRef /* src: GUESS (medium) */) {
    Struct_1410bf6e0_node* node = (Struct_1410bf6e0_node*)*nodeRef;  // src: GUESS (medium) list node being removed
    Opaque_1410bf6e0_next* next = (Opaque_1410bf6e0_next*)node->next;  // src: GUESS (high) next link stored at offset 0
    ((void**)node->prev)[0] = next;  // prev->next = next
    ((void**)node->next)[1] = node->prev;  // next->prev = prev
    node->prev = 0;
    node->next = 0;
    if (MemoryManager_Instance_uiinitFence != 2)  // one-time init of the allocator
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(node, false);  // MemoryManager::Deallocate(node)
    *outNext = next;
    return outNext;  // src: GUESS (low)
}
