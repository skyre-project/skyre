// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained scatter table with free-slot cursor, insert-or-replace by key, refcounted value handling, gr)
// sub_1403eac00 -- chained scatter table insert-or-replace: key = BSFixedString-like handle (hash of the pointer, copied
// with sub_140eb1040), value = refcounted object (count at +8, release through vtable slot 1). Table: +4 capacity,
// +8 free count, +0xc free cursor, +0x10 end sentinel, +0x20 24-byte entries {key, val, next}.
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

// Opaque_1403eac00_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403eac00_out;

namespace {
struct RefObj {
    void (**vtbl)(void*);
    volatile long refCount;
};

struct Entry {
    unsigned long long key;
    RefObj* val;
    Entry* next;
};

struct Table {
    unsigned pad0;
    unsigned capacity;
    unsigned freeCount;
    unsigned lastFree;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};
}  // namespace

extern "C" void TESResponse_KillSDM(void* self);  // 1403ec130
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" bool sub_1403eac00(Table* self, u64* key /* src: GUESS (high) */, RefObj** val /* src: GUESS (medium) */, Opaque_1403eac00_out* out /* src: GUESS (low) */) {
    unsigned keyHashRaw;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHashRaw, *key);
    unsigned keyHash = keyHashRaw;  // src: GUESS (medium)

    Entry* entries;  // src: GUESS (medium)
    for (;;) {
        entries = self->entries;
        if (entries)
            break;
    grow:
        TESResponse_KillSDM(self);
    }

    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
    Entry* bucket = &entries[keyHash & mask];  // src: GUESS (high)
    if (bucket->next) {
        Entry* cur = bucket;  // src: GUESS (high)
        do {
            if (cur->key == *key) {
                RefObj* oldVal = cur->val;  // src: GUESS (high)
                RefObj* newVal = *val;  // src: GUESS (high)
                if (oldVal != newVal) {
                    if (newVal)
                        _InterlockedIncrement(&newVal->refCount);
                    cur->val = newVal;
                    if (oldVal && _InterlockedExchangeAdd(&oldVal->refCount, -1) == 1)
                        ((NiRefObject*)oldVal)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
                }
                return true;
            }
            cur = cur->next;
        } while (cur != self->sentinel);

        unsigned freeCount = self->freeCount;
        Entry* freeSlot = nullptr;  // src: GUESS (medium)
        if (!freeCount)
            goto grow;

        unsigned lastFree = self->lastFree;
        do {
            lastFree = (lastFree - 1) & mask;
            self->lastFree = lastFree;
            Entry* cand = &entries[lastFree];  // src: GUESS (low)
            if (cand->next)
                cand = freeSlot;
            freeSlot = cand;
        } while (!freeSlot);

        self->freeCount = freeCount - 1;
        if (!freeSlot)
            goto grow;

        unsigned hash2;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash2, bucket->key);
        Entry* natural = &entries[hash2 & (self->capacity - 1)];  // src: GUESS (medium)
        if (bucket == natural) {
            Entry* next = bucket->next;
            BSFixedString_ctor_b1040(&freeSlot->key, key);
            freeSlot->val = *val;
            RefObj* v = *val;  // src: GUESS (medium)
            if (v)
                _InterlockedIncrement(&v->refCount);
            freeSlot->val = v;
            freeSlot->next = next;
            bucket->next = freeSlot;
        } else {
            for (Entry* i = natural->next; i != bucket; i = i->next)  // src: GUESS (low)
                natural = i;
            *freeSlot = *bucket;
            natural->next = freeSlot;
            Entry* sent = self->sentinel;
            BSFixedString_ctor_b1040(&bucket->key, key);
            bucket->val = *val;
            RefObj* v = *val;  // src: GUESS (medium)
            if (v)
                _InterlockedIncrement(&v->refCount);
            bucket->val = v;
            bucket->next = sent;
        }
    } else {
        Entry* sent = self->sentinel;
        BSFixedString_ctor_b1040(&bucket->key, key);
        bucket->val = *val;
        RefObj* v = *val;  // src: GUESS (medium)
        if (v)
            _InterlockedIncrement(&v->refCount);
        bucket->val = v;
        bucket->next = sent;
        --self->freeCount;
    }
    return true;
}
