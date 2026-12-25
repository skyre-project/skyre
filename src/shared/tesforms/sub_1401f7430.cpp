// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket chain walk, updates existing key or takes a free slot, calls grow routine sub_1401f88d0 )
// sub_1401f7430: BSTScatterTable insert (refcounted pointer key, 64-bit value, 24-byte entry)
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long val;
    Entry* next;
};
}

struct Table {
    unsigned pad0;
    unsigned capacity;
    unsigned freeCount;
    unsigned freeOffset;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};

extern "C" void BSTScatterTable_Grow_f88d0(void* self);  // 1401f88d0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

namespace {
// Copies key/val into dst and takes a reference on the key object (key + 8 refcount).
__forceinline void SetEntry(Entry* dst, const unsigned long long* keyPtr, const unsigned long long* valPtr, Entry* next) {
    dst->key = *keyPtr;
    unsigned long long k = *keyPtr;
    if (k)
        _InterlockedIncrement((volatile long*)(k + 8));
    dst->key = k;
    dst->val = *valPtr;
    dst->next = next;
}
}

extern "C" bool sub_1401f7430(Table* self /* src: GUESS (high) */, const unsigned long long* key /* src: GUESS (high) */, const u64* val /* src: GUESS (high) */) {
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    unsigned bucketIdx = keyHash;  // src: GUESS (medium)

    for (;;) {
        Entry* buckets = self->entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned mask = self->capacity - 1;  // src: GUESS (medium)
            Entry* slot = &buckets[bucketIdx & mask];  // src: GUESS (medium)
            if (slot->next != nullptr) {
                unsigned long long k = *key;
                Entry* cur = slot;  // src: GUESS (medium)
                // Walk the bucket chain; overwrite the value if the key already exists.
                do {
                    if (cur->key == k) {
                        cur->val = *val;
                        return true;
                    }
                    cur = cur->next;
                } while (cur != self->sentinel);

                unsigned freeCnt = self->freeCount;  // src: GUESS (medium)
                Entry* freeSlot = nullptr;  // src: GUESS (medium)
                if (freeCnt != 0) {
                    unsigned idx = self->freeOffset;  // src: GUESS (low)
                    // Probe backwards through the table for an unused slot.
                    do {
                        idx = (idx - 1) & mask;
                        self->freeOffset = idx;
                        Entry* cand = &buckets[idx];  // src: GUESS (low)
                        if (cand->next != nullptr)
                            cand = freeSlot;
                        freeSlot = cand;
                    } while (!freeSlot);
                    self->freeCount = freeCnt - 1;
                }

                if (freeSlot != nullptr) {
                    unsigned otherHash;  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(&otherHash, slot->key);
                    Entry* head = &buckets[otherHash & (self->capacity - 1)];  // src: GUESS (medium)
                    if (slot == head) {
                        SetEntry(freeSlot, key, val, slot->next);
                        slot->next = freeSlot;
                    } else {
                        for (Entry* i = head->next; i != slot; i = i->next)  // src: GUESS (low)
                            head = i;
                        *freeSlot = *slot;
                        head->next = freeSlot;
                        SetEntry(slot, key, val, self->sentinel);
                    }
                    return true;
                }
            } else {
                SetEntry(slot, key, val, self->sentinel);
                --self->freeCount;
                return true;
            }
        }
        BSTScatterTable_Grow_f88d0(self);
    }
}
