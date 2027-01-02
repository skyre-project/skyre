// name: AppendToNodeChain  // src: GUESS (confidence: medium) (walks offset-8 next chain to tail, fills empty value or allocates a 16-byte node)
// sub_140346aa0: append *a2 to the tail node chain of a1, via callback a3 or MM allocation of a 16-byte node.
#include "types/MemoryManager.h"
#include "types/_nested.h"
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

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
// Walks the next-pointer chain (offset 8) and appends to its last node.
extern "C" void sub_140346aa0(Struct_140346aa0_head* head /* src: GUESS (medium) */, s64* src /* src: GUESS (high) */, long long (*callback /* src: GUESS (medium) */)(long long, long long), s64 arg /* src: GUESS (medium) */) {
    long long value = *src;  // src: GUESS (high)
    if (!value) return;
    clib::BSSimpleList<void *>* tail = (clib::BSSimpleList<void *>*)head;  // src: GUESS (high)
    Struct_140346aa0_head* node = head->next;  // src: GUESS (high)
    while (node) {
        tail = (clib::BSSimpleList<void *>*)node;
        node = node->next;
    }
    if (tail->item) {
        if (callback) {
            *(long long*)&tail->next = callback(value, arg);
        } else {
            // one-time init of the MM allocator guard
            clib::BSSimpleList<void *>* newNode = (clib::BSSimpleList<void *>*)MemoryManager::Instance().Allocate(0x10, 0, 0);  // src: GUESS (medium)
            if (newNode) {
                newNode->item = (void *)*src;
                newNode->next = 0;
                tail->next = newNode;
            } else {
                tail->next = 0;
            }
        }
    } else {
        tail->item = (void *)value;
    }
}
