// name: BSSimpleList::PushFront  // src: GUESS (confidence: medium) (lazily allocates a circular head, then links a 0x18-byte node right after head via MemoryManager)
// sub_140cd2d40: circular-list head init and node insert via MemoryManager (0x18-byte nodes); returns 1 on success, 0 on alloc failure.
#include "types/MemoryManager.h"

namespace {
// Struct_140cd2d40_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd2d40_data {
    void* payload;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd2d40_data) == 0x8, "Struct_140cd2d40_data layout");
}

namespace {
// Struct_140cd2d40_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd2d40_node {
    void* next;                        // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
    void* payload;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd2d40_node) == 0x18, "Struct_140cd2d40_node layout");
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
// takes storage for one 0x18-byte link; the one-time MM init guard runs first
Struct_140cd2d40_node* NewNode_140cd2d40() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return (Struct_140cd2d40_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
}

// makes the head of an empty ring: the head is linked to itself on both sides
bool MakeSentinel_140cd2d40(void*** listHead) {
    *listHead = (void**)NewNode_140cd2d40();
    if (*listHead) {
        ((Struct_140cd2d40_node*)*listHead)->next = *listHead;
        ((Struct_140cd2d40_node*)*listHead)->prev = *listHead;
    }
    return *listHead != nullptr;
}
}

// body: MUDCRAB (unmapped/support/SoundList_cd2d40.cpp)
extern "C" bool sub_140cd2d40(void*** listHead /* src: GUESS (medium) */, Struct_140cd2d40_data* data /* src: GUESS (medium) */) {
    bool inserted = false;
    if (*listHead || MakeSentinel_140cd2d40(listHead)) {
        Struct_140cd2d40_node* node = NewNode_140cd2d40();
        if (node) {
            // node layout: [0] next, [1] prev, [2] payload
            node->payload = data->payload;
            node->prev = *listHead;
            node->next = (*listHead)[0];
            ((void**)((*listHead)[0]))[1] = node;
            (*listHead)[0] = node;
            inserted = true;
        }
    }
    return inserted;
}
