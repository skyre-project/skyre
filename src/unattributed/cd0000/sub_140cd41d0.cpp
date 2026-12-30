// name: ListRemoveAndFreeNode  // src: GUESS (confidence: medium) (unlinks node from prev/next pointers, frees it via MemoryManager::Deallocate, writes successor to ou)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cd41d0_nodeRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd41d0_nodeRef {
    void* node;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd41d0_nodeRef) == 0x8, "Struct_140cd41d0_nodeRef layout");
}

namespace {
struct Struct_140cd41d0_next;
}

namespace {
// Struct_140cd41d0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd41d0_next {
    unsigned char _pad_0[0x8];
    void* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd41d0_next) == 0x10, "Struct_140cd41d0_next layout");
}

namespace {
// Struct_140cd41d0_outNext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd41d0_outNext {
    Struct_140cd41d0_next* next;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd41d0_outNext) == 0x8, "Struct_140cd41d0_outNext layout");
}

namespace {
// Struct_140cd41d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd41d0_node {
    void* next;                        // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd41d0_node) == 0x10, "Struct_140cd41d0_node layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// Unlinks a node from a doubly linked list, frees it, and writes the successor to *outNext.
extern "C" void* sub_140cd41d0(void* a1 /* src: GUESS (low) unused */,
                               Struct_140cd41d0_outNext* outNext /* src: GUESS (medium) out-slot for successor */,
                               Struct_140cd41d0_nodeRef* nodeRef /* src: GUESS (medium) points at node pointer */) {
    (void)a1;
    Struct_140cd41d0_node* node = (Struct_140cd41d0_node*)nodeRef->node;  // src: GUESS (medium) list node
    Struct_140cd41d0_next* next = (Struct_140cd41d0_next*)node->next;  // src: GUESS (medium) successor node
    *(void**)node->prev = next;  // prev->next = next
    next->prev = node->prev;  // next->prev = prev
    node->prev = 0;
    node->next = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(node, false);
    outNext->next = next;
    return outNext;  // src: GUESS (low)
}
