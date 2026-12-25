// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (coalesced hash insert with resize at 80% load, free-slot probing, and a Resize callee)
// sub_140d6fac0: coalesced hash table insert (4-byte key, 16-byte value)
#include <stdint.h>
#include "skd_ints.h"

// Opaque_140d6fac0_heap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6fac0_heap;

namespace {
struct Val16 {
    uint64_t lo;
    uint64_t hi;
};

struct PairPtr {
    const uint32_t* key;
    const Val16* val;
};

struct Entry {
    uint64_t next;
    uint64_t hash;
    uint32_t key;
    uint32_t pad;
    Val16 val;
};

struct Table {
    uint64_t count;
    uint64_t mask;
    Entry entries[1];
};
}

extern "C" void GHashSetBase_GHashNode_long_GString_setRawCapacity(Table** pTable, void* heap, uint64_t newSize);  // 140d74430

extern "C" void sub_140d6fac0(Table** pTable, Opaque_140d6fac0_heap* heap, const PairPtr* pair, u64 hash) {
    Table* tbl = *pTable;
    uint64_t newSize;
    if (!tbl) {
        newSize = 8;
        GHashSetBase_GHashNode_long_GString_setRawCapacity(pTable, heap, newSize);
    } else {
        uint64_t mask = tbl->mask;
        if (tbl->count * 5 > mask * 4 + 4) {
            newSize = mask * 2 + 2;
            GHashSetBase_GHashNode_long_GString_setRawCapacity(pTable, heap, newSize);
        }
    }

    uint64_t idx = hash & (*pTable)->mask;
    ++(*pTable)->count;

    Table* t = *pTable;
    Entry* slot = &t->entries[idx];
    uint64_t next = slot->next;

    if (next == (uint64_t)-2) {
        slot->next = -1;
        slot->key = *pair->key;
        const Val16* v = pair->val;
        slot->val.lo = v->lo;
        slot->val.hi = v->hi;
    } else {
        uint64_t mask = t->mask;
        uint64_t freeIdx = idx;
        do {
            freeIdx = (freeIdx + 1) & mask;
        } while (t->entries[freeIdx].next != (uint64_t)-2);

        Entry* freeSlot = &t->entries[freeIdx];
        uint64_t otherIdx = slot->hash;
        if (otherIdx == idx) {
            freeSlot->next = next;
            freeSlot->hash = slot->hash;
            freeSlot->key = slot->key;
            freeSlot->val.lo = slot->val.lo;
            freeSlot->val.hi = slot->val.hi;
            slot->key = *pair->key;
            slot->val = *pair->val;
            slot->next = freeIdx;
        } else {
            u64* prevNext = &t->entries[otherIdx].next;
            for (uint64_t cur = *prevNext; cur != idx; cur = *prevNext) {
                prevNext = &t->entries[cur].next;
            }
            freeSlot->next = next;
            freeSlot->hash = slot->hash;
            freeSlot->key = slot->key;
            freeSlot->val.lo = slot->val.lo;
            freeSlot->val.hi = slot->val.hi;
            *prevNext = freeIdx;
            slot->key = *pair->key;
            slot->val = *pair->val;
            slot->next = -1;
        }
    }
    slot->hash = idx;
}
