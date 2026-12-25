// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (inserts or updates uint32 key with refcounted value, grows via GrowAndRehash on full table)
// Inserts or updates a uint32 key and refcounted object pointer in a scatter table.
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>

struct Table;
extern "C" void BSTScatterTable_GrowAndRehash(void* self);  // 140294f30
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct Entry {
    unsigned int key;
    unsigned int pad;
    RefObj* val;
    Entry* next;
};
}

struct Table {
    unsigned int pad0;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int freeIdx;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};

extern "C" char sub_140293780(Table* table /* src: GUESS (medium) */,
                              unsigned int* keyPtr /* src: GUESS (medium) */,
                              RefObj** valPtr /* src: GUESS (medium) */) {
    unsigned int keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&keyHash, *keyPtr);
    unsigned int h = keyHash;
    Entry* entries;  // src: GUESS (medium)
    unsigned int mask;  // src: GUESS (medium)
    Entry* bucket;  // src: GUESS (medium)
    Entry* freeEntry;  // src: GUESS (medium)
    while (true) {
        entries = table->entries;
        if (entries) {
            mask = table->capacity - 1;
            bucket = &entries[h & mask];
            if (bucket->next == nullptr) {
                Entry* sent = table->sentinel;
                bucket->key = *keyPtr;
                bucket->val = *valPtr;
                RefObj* v = *valPtr;
                if (v)
                    _InterlockedIncrement(&v->refCount);
                bucket->val = v;
                bucket->next = sent;
                table->freeCount--;
                return 1;
            }
            Entry* cur = bucket;  // src: GUESS (medium)
            do {
                if (cur->key == *keyPtr) {
                    RefObj* oldVal = cur->val;  // src: GUESS (medium)
                    RefObj* newVal = *valPtr;  // src: GUESS (medium)
                    if (oldVal != newVal) {
                        if (newVal)
                            _InterlockedIncrement(&newVal->refCount);
                        cur->val = newVal;
                        if (oldVal && _InterlockedExchangeAdd(&oldVal->refCount, -1) == 1) {
                            ((PolymorphicObject*)oldVal)->DeletingDtor(1);
                        }
                    }
                    return 1;
                }
                cur = cur->next;
            } while (cur != table->sentinel);

            unsigned int fc = table->freeCount;  // src: GUESS (medium)
            freeEntry = nullptr;
            if (fc != 0) {
                unsigned int fi = table->freeIdx;  // src: GUESS (medium)
                do {
                    fi = (fi - 1) & mask;
                    table->freeIdx = fi;
                    Entry* cand = &entries[fi];  // src: GUESS (medium)
                    if (cand->next != nullptr)
                        cand = freeEntry;
                    freeEntry = cand;
                } while (!freeEntry);
                table->freeCount = fc - 1;
                if (freeEntry)
                    break;
            }
        }
        BSTScatterTable_GrowAndRehash(table);
    }

    unsigned int otherHash[14];  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(otherHash, bucket->key);
    Entry* natural = &entries[otherHash[0] & (table->capacity - 1)];  // src: GUESS (medium)
    if (bucket == natural) {
        Entry* oldNext = bucket->next;  // src: GUESS (medium)
        freeEntry->key = *keyPtr;
        freeEntry->val = *valPtr;
        RefObj* v = *valPtr;
        if (v)
            _InterlockedIncrement(&v->refCount);
        freeEntry->val = v;
        freeEntry->next = oldNext;
        bucket->next = freeEntry;
    } else {
        Entry* prev = natural;  // src: GUESS (medium)
        for (Entry* i = natural->next; i != bucket; i = i->next)  // src: GUESS (medium)
            prev = i;
        *(__m128i*)freeEntry = _mm_loadu_si128((const __m128i*)bucket);
        freeEntry->next = bucket->next;
        prev->next = freeEntry;
        Entry* sent = table->sentinel;
        bucket->key = *keyPtr;
        bucket->val = *valPtr;
        RefObj* v = *valPtr;
        if (v)
            _InterlockedIncrement(&v->refCount);
        bucket->val = v;
        bucket->next = sent;
    }
    return 1;
}
