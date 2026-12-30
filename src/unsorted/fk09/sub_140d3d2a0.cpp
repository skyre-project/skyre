// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (coalesced chaining with -2 free marker, grows table, refcounts key on insert, relocates colliding en)
// sub_140d3d2a0: coalesced hash table insert of a (refcounted key*, value) pair
#include <stdint.h>
#include "skd_ints.h"

// Opaque_140d3d2a0_heap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d3d2a0_heap;

namespace {
struct Obj {
    char pad[0x10];
    uint32_t refCount;
    uint32_t hash;
};

struct Entry {
    int64_t nextInChain;
    Obj* key;
    uint64_t value;
};

struct Table {
    uint64_t entryCount;
    uint64_t sizeMask;
    Entry entries[1];
};

struct PairRef {
    Obj** keyPtr;
    uint64_t* valuePtr;
};
}  // namespace

extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void* GHashSetBase_setRawCapacity_55680(void* hashOwner, void* pmemAddr, unsigned long long bucketCount);  // 140d55680

extern "C" void sub_140d3d2a0(Table** self, Opaque_140d3d2a0_heap* heap, const PairRef* pair, u64 hash) {
    Table* t = *self;
    if (t == nullptr) {
        GHashSetBase_setRawCapacity_55680(self, heap, 8);
    } else {
        uint64_t mask = t->sizeMask;
        if (t->entryCount * 5 > mask * 4 + 4) {
            GHashSetBase_setRawCapacity_55680(self, heap, mask * 2 + 2);
        }
    }

    uint64_t idx = (*self)->sizeMask & hash;
    ++(*self)->entryCount;
    Table* tbl = *self;
    Entry* e = &tbl->entries[idx];
    int64_t next = e->nextInChain;

    if (next == -2) {
        e->nextInChain = -1;
        Obj* k = *pair->keyPtr;
        e->key = k;
        ++k->refCount;
        e->value = *pair->valuePtr;
        return;
    }

    uint64_t mask = tbl->sizeMask;
    uint64_t freeIdx = idx;
    do {
        freeIdx = (freeIdx + 1) & mask;
    } while (tbl->entries[freeIdx].nextInChain != -2);

    Entry* freeEntry = &tbl->entries[freeIdx];
    uint64_t naturalIdx = (uint64_t)e->key->hash & mask;

    if (naturalIdx == idx) {
        freeEntry->nextInChain = next;
        Obj* oldKey = e->key;
        freeEntry->key = oldKey;
        ++oldKey->refCount;
        freeEntry->value = e->value;

        Obj* newKey = *pair->keyPtr;
        ++newKey->refCount;
        Obj* toRel = e->key;
        if (--toRel->refCount == 0) {
            GASStringNode_ReleaseNode(toRel);
        }
        e->key = newKey;
        e->value = *pair->valuePtr;
        e->nextInChain = freeIdx;
    } else {
        Entry* prev = &tbl->entries[naturalIdx];
        while ((uint64_t)prev->nextInChain != idx) {
            prev = &tbl->entries[prev->nextInChain];
        }
        freeEntry->nextInChain = next;
        Obj* oldKey = e->key;
        freeEntry->key = oldKey;
        ++oldKey->refCount;
        freeEntry->value = e->value;

        prev->nextInChain = freeIdx;

        Obj* newKey = *pair->keyPtr;
        ++newKey->refCount;
        Obj* toRel = e->key;
        if (--toRel->refCount == 0) {
            GASStringNode_ReleaseNode(toRel);
        }
        e->key = newKey;
        e->value = *pair->valuePtr;
        e->nextInChain = -1;
    }
}
