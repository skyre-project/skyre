// name: BSSimpleList_Append  // src: GUESS (confidence: medium) (walks to list tail, appends via callback or a 16-byte node from the MemoryManager pool)
// Walks to list tail; appends via callback or MM-allocated 16-byte node (sub_1401c7780).
#include "types/MemoryManager.h"
#include "types/_nested.h"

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
extern "C" void sub_1401c7780(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */, Struct_1401c7780_src* src /* src: GUESS (medium) */, void* (*makeCopy)(void* /* src: GUESS (low) */, void* /* src: GUESS (low) */) /* src: GUESS (medium) */, Opaque_1401c7780_ctx* ctx /* src: GUESS (low) */) {
    Opaque_1401c7780_item* item = (Opaque_1401c7780_item*)src->storedItem;  // src: GUESS (medium)
    if (item) {
        // Advance to the last node of the list.
        for (clib::BSSimpleList<void *>* node = list->next; node; node = node->next)  // src: GUESS (medium)
            list = node;
        if (list->item) {
            if (makeCopy) {
                list->next = (clib::BSSimpleList<void *> *)makeCopy(item, ctx);
            } else {
                // Lazily initialise the allocator once before first use.
                void** newNode = (void**)MemoryManager::Instance().Allocate(0x10, 0, false);  // src: GUESS (medium)
                if (newNode) {
                    *newNode = src->storedItem;
                    ((Struct_1401c7780_unk00*)newNode)->next = 0;
                    list->next = (clib::BSSimpleList<void *> *)newNode;
                } else {
                    list->next = 0;
                }
            }
        } else {
            list->item = item;
        }
    }
}
