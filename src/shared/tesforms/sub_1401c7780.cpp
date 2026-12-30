// name: BSSimpleList_Append  // src: GUESS (confidence: medium) (walks to list tail, appends via callback or a 16-byte node from the MemoryManager pool)
// Walks to list tail; appends via callback or MM-allocated 16-byte node (sub_1401c7780).
#include "types/MemoryManager.h"

namespace {
// Struct_1401c7780_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401c7780_unk00 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
}

// Opaque_1401c7780_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c7780_ctx;

// Opaque_1401c7780_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c7780_item;

namespace {
// Struct_1401c7780_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c7780_src {
    void* storedItem;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c7780_src) == 0x8, "Struct_1401c7780_src layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_1401c7780_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c7780_list {
    void* storedItem;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c7780_list) == 0x10, "Struct_1401c7780_list layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1401c7780(Struct_1401c7780_list* list /* src: GUESS (medium) */, Struct_1401c7780_src* src /* src: GUESS (medium) */, void* (*makeCopy)(void* /* src: GUESS (low) */, void* /* src: GUESS (low) */) /* src: GUESS (medium) */, Opaque_1401c7780_ctx* ctx /* src: GUESS (low) */) {
    Opaque_1401c7780_item* item = (Opaque_1401c7780_item*)src->storedItem;  // src: GUESS (medium)
    if (item) {
        // Advance to the last node of the list.
        for (Struct_1401c7780_list* node = (Struct_1401c7780_list*)list->next; node; node = (Struct_1401c7780_list*)node->next)  // src: GUESS (medium)
            list = node;
        if (list->storedItem) {
            if (makeCopy) {
                list->next = makeCopy(item, ctx);
            } else {
                // Lazily initialise the allocator once before first use.
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                void** newNode = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
                if (newNode) {
                    *newNode = src->storedItem;
                    ((Struct_1401c7780_unk00*)newNode)->next = 0;
                    list->next = newNode;
                } else {
                    list->next = 0;
                }
            }
        } else {
            list->storedItem = item;
        }
    }
}
