// name: BSTSimpleList::Push  // src: GUESS (confidence: low) (null-checks node, pushes it to self+0x20, spills old head into 16-byte link records on self+0x28)
// sub_1405ef120: if node a2 non-null, push it onto list at a1+0x20 (allocating a 16-byte link record when the list is non-empty).
#include "types/MemoryManager.h"
#include <stddef.h>

// Opaque_1405ef120_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ef120_node;

namespace {
// Struct_1405ef120_allocated: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ef120_allocated {
    void* unk00;                        // 00
    void* link;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ef120_allocated) == 0x10, "Struct_1405ef120_allocated layout");
}

namespace {
// Struct_1405ef120_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ef120_self {
    unsigned char _pad_0[0x20];
    void* allocated;                        // 20  src: GUESS (low)
    void* link;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ef120_self) == 0x30, "Struct_1405ef120_self layout");
}

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void sub_1405ef120(Struct_1405ef120_self* self /* src: GUESS (medium) */, Opaque_1405ef120_node* node /* src: GUESS (medium) */) {
    if (!node)
        return;
    if (self->allocated) {
        // one-time init of the memory manager before allocating a link record
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1405ef120_allocated* link;  // src: GUESS (medium)
        Struct_1405ef120_allocated* allocated = (Struct_1405ef120_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
        link = allocated;
        if (allocated) {
            // link record: [0] = previous head, [1] = previous spill chain
            *(void**)allocated = self->allocated;
            ((void**)allocated)[1] = NULL;
        } else {
            link = (Struct_1405ef120_allocated*)(NULL);
        }
        link->link = self->link;
        self->link = link;
        self->allocated = node;
    } else {
        self->allocated = node;
    }
}
