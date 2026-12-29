// name: Hash::Add  // src: GUESS (confidence: medium) (coalesced-chaining insert with grow-on-load, refcounted value pointer, linear probing for a free slo)
// Scaleform hash table coalesced-chaining insert with refcounted value pointer
#include <stdint.h>
#include "skd_ints.h"

extern "C" long long BSTHashMap_Resize_9ed70(void* tablePtr, long long a2, unsigned long long newCapacity);  // 140d9ed70
extern "C" unsigned long long GStringLH_CopyConstructHelper(void* out, void* src);  // 140cfe4b0: GFx::String::Assign
extern "C" unsigned long long* GHashsetCachedNodeEntry_ctor(void* dst, void* src);  // 140d8c630: BSScaleform::RecordCopyCtor
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

namespace {
struct RefObj {
    void* vtbl;
    unsigned int refCount;
};

struct Entry {
    unsigned long long next;
    unsigned long long hash;
    unsigned long long key;
    RefObj* val;
};

struct Table {
    unsigned long long count;
    unsigned long long sizeMask;
    Entry entries[1];
};

struct PairArg {
    unsigned long long* key;
    RefObj** val;
};
}  // namespace

extern "C" void sub_140d8c460(Table** tableSlot /* src: GUESS (medium) */, __int64 ctx /* src: GUESS (low) */,
                              PairArg* kv /* src: GUESS (medium) */, u64 hash /* src: GUESS (medium) */) {
    Table* cur = *tableSlot;  // src: GUESS (medium)
    if (cur) {
        unsigned long long mask = cur->sizeMask;  // src: GUESS (medium)
        // grow when load exceeds 4/5 of capacity
        if (5 * cur->count > 4 * mask + 4) {
            BSTHashMap_Resize_9ed70(tableSlot, ctx, 2 * mask + 2);  // BSTHashMap::Resize
        }
    } else {
        BSTHashMap_Resize_9ed70(tableSlot, ctx, 8);  // BSTHashMap::Resize
    }

    unsigned long long bucket = (*tableSlot)->sizeMask & hash;  // src: GUESS (medium)
    ++(*tableSlot)->count;
    Table* tbl = *tableSlot;  // src: GUESS (medium)
    Entry* e = &tbl->entries[bucket];  // src: GUESS (medium)
    if (e->next == 0xFFFFFFFFFFFFFFFEULL) {
        // bucket was free: claim it directly
        e->next = 0xFFFFFFFFFFFFFFFFULL;
        GStringLH_CopyConstructHelper(&e->key, kv->key);
        RefObj** pVal = kv->val;  // src: GUESS (medium)
        RefObj* val = *pVal;  // src: GUESS (medium)
        if (val) {
            ++val->refCount;
            val = *pVal;
        }
        e->val = val;
        e->hash = bucket;
    } else {
        // occupied: find a free slot by linear probing
        unsigned long long freeIdx = bucket;  // src: GUESS (medium)
        do {
            freeIdx = (freeIdx + 1) & tbl->sizeMask;
        } while (tbl->entries[freeIdx].next != 0xFFFFFFFFFFFFFFFEULL);

        unsigned long long natIdx = e->hash;  // src: GUESS (medium)
        if (natIdx == bucket) {
            // occupant belongs here: move it to the free slot, put new entry in its place
            GHashsetCachedNodeEntry_ctor(&tbl->entries[freeIdx].next, &e->next);
            GString_assign_fd1f0(&e->key, kv->key);
            RefObj** pVal = kv->val;
            if (*pVal) {
                ++(*pVal)->refCount;
            }
            if (e->val) {
                GRefCountNTSImpl_Release(e->val);
            }
            e->val = *pVal;
            e->next = freeIdx;
        } else {
            // occupant belongs elsewhere: relink its chain to the free slot, then take this one
            u64* pNext = &tbl->entries[natIdx].next;  // src: GUESS (medium)
            for (unsigned long long i = *pNext; i != bucket; i = *pNext) {  // src: GUESS (medium)
                pNext = &tbl->entries[i].next;
            }
            GHashsetCachedNodeEntry_ctor(&tbl->entries[freeIdx].next, &e->next);
            *pNext = freeIdx;
            GString_assign_fd1f0(&e->key, kv->key);
            RefObj** pVal = kv->val;
            if (*pVal) {
                ++(*pVal)->refCount;
            }
            if (e->val) {
                GRefCountNTSImpl_Release(e->val);
            }
            e->val = *pVal;
            e->next = 0xFFFFFFFFFFFFFFFFULL;
        }
        e->hash = bucket;
    }
}
