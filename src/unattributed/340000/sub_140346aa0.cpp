// name: AppendToNodeChain  // src: GUESS (confidence: medium) (walks offset-8 next chain to tail, fills empty value or allocates a 16-byte node)
// sub_140346aa0: append *a2 to the tail node chain of a1, via callback a3 or MM allocation of a 16-byte node.
#include "types/MemoryManager.h"
#include "skd_ints.h"

namespace {
struct Struct_140346aa0_head;
}

namespace {
// Struct_140346aa0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140346aa0_head {
    unsigned char _pad_0[0x8];
    Struct_140346aa0_head* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140346aa0_head) == 0x10, "Struct_140346aa0_head layout");
}

namespace {
// Struct_140346aa0_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140346aa0_newNode {
    long long item;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140346aa0_newNode) == 0x10, "Struct_140346aa0_newNode layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140346aa0_tail: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140346aa0_tail {
    long long item;                    // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140346aa0_tail) == 0x10, "Struct_140346aa0_tail layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
// Walks the next-pointer chain (offset 8) and appends to its last node.
extern "C" void sub_140346aa0(Struct_140346aa0_head* head /* src: GUESS (medium) */, s64* src /* src: GUESS (high) */, long long (*callback /* src: GUESS (medium) */)(long long, long long), s64 arg /* src: GUESS (medium) */) {
    long long value = *src;  // src: GUESS (high)
    if (!value) return;
    Struct_140346aa0_tail* tail = (Struct_140346aa0_tail*)head;  // src: GUESS (high)
    Struct_140346aa0_head* node = head->next;  // src: GUESS (high)
    while (node) {
        tail = (Struct_140346aa0_tail*)node;
        node = node->next;
    }
    if (tail->item) {
        if (callback) {
            *(long long*)&tail->next = callback(value, arg);
        } else {
            // one-time init of the MM allocator guard
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_140346aa0_newNode* newNode = (Struct_140346aa0_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
            if (newNode) {
                newNode->item = *src;
                newNode->next = 0;
                tail->next = newNode;
            } else {
                tail->next = 0;
            }
        }
    } else {
        tail->item = value;
    }
}
