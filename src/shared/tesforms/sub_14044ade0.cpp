// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (CRC32 hash of key, bucket chain search, refcounted value insert or replace, returns true; exact name)
// Hash-map find-or-insert (key -> refcounted value), 24-byte nodes; returns true.
#include "types/_nested.h"
#include <intrin.h>
#include "types/NiRefObject.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSTScatterTable_Grow_4b180(void* self);  // 14044b180

namespace {
struct Node {
    void* key;
    volatile long* val;
    Node* next;
};
}

extern "C" char sub_14044ade0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, clib::BSFixedString* keyPtr /* src: GUESS (medium) */, volatile long** valPtr /* src: GUESS (medium) */) {
    unsigned hashOut[14];  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    Node* bucket;  // src: GUESS (medium)
    Node* freeNode;  // src: GUESS (medium)
    Node* prevNode;  // src: GUESS (low)
    int mask;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (low)
    int freeCount;  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(hashOut, (unsigned long long)keyPtr->data);
    hash = hashOut[0];

restart:
    buckets = (Node*)self->entries;
    if (!buckets) {
        BSTScatterTable_Grow_4b180(self);
        goto restart;
    }
    mask = self->capacity - 1;
    index = hash & (unsigned)mask;
    bucket = buckets + index;
    if (bucket->next) {
        Node* cur = bucket;  // src: GUESS (low)
        do {
            if (cur->key == (void*)keyPtr->data) {
                NiRefObject* oldVal = (NiRefObject*)cur->val;  // src: GUESS (medium)
                volatile long* newVal = *valPtr;  // src: GUESS (medium)
                if ((volatile long*)oldVal != *valPtr) {
                    if (newVal)
                        _InterlockedIncrement(newVal + 2);
                    cur->val = newVal;
                    if (oldVal && _InterlockedExchangeAdd((volatile long*)&oldVal->_refCount, -1) == 1)
                        oldVal->DeleteThis();
                }
                return 1;
            }
            cur = cur->next;
        } while (cur != (Node*)self->sentinel);

        freeCount = self->free;
        freeNode = 0;
        if (!freeCount) {
            BSTScatterTable_Grow_4b180(self);
            goto restart;
        }
        freeIdx = self->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            self->good = freeIdx;
            Node* cand = buckets + freeIdx;  // src: GUESS (low)
            if (cand->next)
                cand = freeNode;
            freeNode = cand;
        } while (!freeNode);
        self->free = freeCount - 1;

        BSCRC32_CRC_8Bytes(hashOut, (unsigned long long)bucket->key);
        prevNode = buckets + (hashOut[0] & (unsigned)(self->capacity - 1));
        if (bucket == prevNode) {
            Node* oldNext = bucket->next;  // src: GUESS (low)
            BSFixedString_ctor_b1040(freeNode, keyPtr);
            freeNode->val = *valPtr;
            volatile long* refVal = *valPtr;  // src: GUESS (low)
            if (*valPtr)
                _InterlockedIncrement(refVal + 2);
            freeNode->val = refVal;
            freeNode->next = oldNext;
            bucket->next = freeNode;
        } else {
            Node* walk;  // src: GUESS (low)
            for (walk = prevNode->next; walk != bucket; walk = walk->next)
                prevNode = walk;
            *freeNode = *bucket;
            freeNode->next = bucket->next;
            prevNode->next = freeNode;
            Node* headNext = (Node*)self->sentinel;  // src: GUESS (low)
            BSFixedString_ctor_b1040(bucket, keyPtr);
            bucket->val = *valPtr;
            volatile long* refVal2 = *valPtr;  // src: GUESS (low)
            if (*valPtr)
                _InterlockedIncrement(refVal2 + 2);
            bucket->val = refVal2;
            bucket->next = headNext;
        }
    } else {
        Node* headNext2 = (Node*)self->sentinel;  // src: GUESS (low)
        BSFixedString_ctor_b1040(bucket, keyPtr);
        bucket->val = *valPtr;
        volatile long* refVal3 = *valPtr;  // src: GUESS (low)
        if (*valPtr)
            _InterlockedIncrement(refVal3 + 2);
        bucket->val = refVal3;
        bucket->next = headNext2;
        --*(int*)&self->free;
    }
    return 1;
}
