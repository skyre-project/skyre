// name: BSSimpleList::PushFront  // src: GUESS (confidence: medium) (lazily allocates a circular head, then links a 0x18-byte node right after head via MemoryManager)
// sub_140cd2d40: circular-list head init and node insert via MemoryManager (0x18-byte nodes); returns 1 on success, 0 on alloc failure.
#include "types/MemoryManager.h"

namespace {
// Struct_140cd2d40_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd2d40_data {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140cd2d40_data) == 0x8, "Struct_140cd2d40_data layout");
}

namespace {
// Struct_140cd2d40_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd2d40_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140cd2d40_node) == 0x18, "Struct_140cd2d40_node layout");
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char sub_140cd2d40(void*** listHead /* src: GUESS (medium) */, Struct_140cd2d40_data* data /* src: GUESS (medium) */) {
    if (!*listHead) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void** newHead = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        *listHead = newHead;
        if (!newHead)
            return 0;
        // empty list: head points to itself (next = prev = head)
        *newHead = newHead;
        (*listHead)[1] = *listHead;
        if (!*listHead)
            return 0;
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140cd2d40_node* node = (Struct_140cd2d40_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    if (!node)
        return 0;
    // node layout: [0] next, [1] prev, [2] payload
    node->unk10 = data->unk00;
    node->unk08 = *listHead;
    node->unk00 = (*listHead)[0];
    ((void**)((*listHead)[0]))[1] = node;
    (*listHead)[0] = node;
    return 1;
}
