// name: BSInputEventQueue_Enqueue  // src: GUESS (confidence: low) (appends a value into a fixed 5-node pool, linked via head/tail; called from keyboard Poll)
// Appends a pooled node (capacity 5 at +0x208) to the linked list at +0x558/+0x560.
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
struct PoolNode {
    uint64_t pad00;
    uint32_t state;
    uint32_t pad0C;
    PoolNode* next;
    uint32_t value;
    uint32_t pad1C;
};

struct PoolContainer {
    uint64_t pad00;
    uint32_t count;
    char pad0C[0x208 - 0x0C];
    PoolNode nodes[5];
    char pad2A8[0x558 - 0x2A8];
    PoolNode* head;
    PoolNode* tail;
};
}

extern "C" void sub_140cfb3f0(PoolContainer* self, uint32_t val) {
    if (self->count < 5) {
        u64 idx = self->count;
        self->nodes[idx].value = val;
        self->nodes[idx].state = 0;
        _ReadWriteBarrier();
        PoolNode* node = &self->nodes[self->count];
        if (!self->head) {
            self->head = node;
        }
        if (self->tail) {
            self->tail->next = node;
        }
        self->tail = node;
        node->next = nullptr;
        ++self->count;
    }
}
