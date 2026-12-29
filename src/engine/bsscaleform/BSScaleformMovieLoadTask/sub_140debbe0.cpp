// name: ScaleformHashTable::Resize  // src: GUESS (confidence: medium) (rehash into new table, or clear when count is 0)
// sub_140debbe0: resize/rehash or clear a Scaleform hash table of 24-byte values
#include <stdint.h>
#include <math.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

// Opaque_140debbe0_heap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140debbe0_heap;

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" unsigned long long ScaleformHashTable_HashKey(void* a1, const void* key);  // 140de77a0
extern "C" void ScaleformHashTable_GrowIfNeeded(void* self, void* heap);  // 140de8190

namespace {

struct EntryVal {
    uint64_t a;
    uint64_t b;
    double c;
};

struct Node {
    uint64_t next;
    uint64_t hash;
    EntryVal val;
};

struct Table {
    uint64_t count;
    uint64_t mask;
    Node nodes[1];
};

}  // namespace

extern "C" void sub_140debbe0(Table** self /* src: GUESS (high) */, Opaque_140debbe0_heap* heap /* src: GUESS (medium) */, uint64_t count /* src: GUESS (medium) */) {
    if (count == 0) {
        // count 0 means clear: mark every slot empty, free the table
        Table* t = *self;
        if (t) {
            uint64_t n = t->mask + 1;  // src: GUESS (medium)
            for (uint64_t i = 0; i < n; ++i) {  // src: GUESS (high)
                if (t->nodes[i].next != ~1ULL)
                    t->nodes[i].next = ~1ULL;
                t = *self;
            }
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *self);
            *self = nullptr;
        }
        return;
    }

    uint64_t cap;  // src: GUESS (medium)
    if (count < 8) {
        cap = 8;
    } else {
        int shift = logf(count - 1) / 0.69314718f + 1.0f;  // src: GUESS (medium)
        cap = 1ULL << shift;
    }

    int statId = 2;  // src: GUESS (low)
    Table* newTab = (Table*)((void* (*)(void*, void*, uint64_t, int*))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(
        GMemory_pGlobalHeap, heap, cap * sizeof(Node) + 0x10, &statId);  // src: GUESS (medium)
    newTab->count = 0;
    newTab->mask = cap - 1;
    for (uint64_t i = 0; i < cap; ++i) {  // src: GUESS (high)
        newTab->nodes[i].next = ~1ULL;
    }

    if (*self) {
        uint64_t oldCap = (*self)->mask + 1;  // src: GUESS (medium)
        for (uint64_t i = 0; i < oldCap; ++i) {  // src: GUESS (high)
            Table* oldTab = *self;  // src: GUESS (medium)
            if (oldTab->nodes[i].next != ~1ULL) {
                Node* src = &oldTab->nodes[i];  // src: GUESS (medium)
                uint64_t h = ScaleformHashTable_HashKey(&statId, &src->val);  // src: GUESS (low)
                ScaleformHashTable_GrowIfNeeded(&newTab, heap);
                uint64_t idx = h & newTab->mask;  // src: GUESS (medium)
                newTab->count++;
                Table* dst = newTab;  // src: GUESS (medium)
                uint64_t curNext = dst->nodes[idx].next;  // src: GUESS (medium)
                if (curNext == ~1ULL) {
                    dst->nodes[idx].next = ~0ULL;
                    dst->nodes[idx].val = src->val;
                } else {
                    // find a free slot, then relocate the colliding node
                    uint64_t empty = idx;  // src: GUESS (medium)
                    do {
                        empty = (empty + 1) & dst->mask;
                    } while (dst->nodes[empty].next != ~1ULL);

                    uint64_t natural = dst->nodes[idx].hash;  // src: GUESS (medium)
                    if (natural == idx) {
                        dst->nodes[empty].next = curNext;
                        dst->nodes[empty].hash = dst->nodes[idx].hash;
                        dst->nodes[empty].val = dst->nodes[idx].val;
                        dst->nodes[idx].val = src->val;
                        dst->nodes[idx].next = empty;
                    } else {
                        uint64_t prev = natural;  // src: GUESS (medium)
                        while (dst->nodes[prev].next != idx) {
                            prev = dst->nodes[prev].next;
                        }
                        dst->nodes[empty].next = curNext;
                        dst->nodes[empty].hash = dst->nodes[idx].hash;
                        dst->nodes[empty].val = dst->nodes[idx].val;
                        dst->nodes[prev].next = empty;
                        dst->nodes[idx].val = src->val;
                        dst->nodes[idx].next = ~0ULL;
                    }
                }
                dst->nodes[idx].hash = idx;
                oldTab->nodes[i].next = ~1ULL;
            }
        }
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *self);
    }
    *self = newTab;
}
