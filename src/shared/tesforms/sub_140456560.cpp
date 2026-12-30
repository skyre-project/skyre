// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-keyed chained buckets with free-slot search, grows via BSTScatterTable::Grow on empty table, up)
// Hash map insert/update (key -> value), chained buckets with free-slot search; returns true.
#include "types/Struct_140456560.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSTScatterTable_Grow_5b1a0(void* self);  // 14045b1a0

namespace {
struct Node {
    unsigned long long key;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_140456560(Struct_140456560* self /* src: GUESS (high) */, u64* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) hash of key
    Node* buckets;  // src: GUESS (medium) bucket array at self+0x198
    Node* bucket;  // src: GUESS (medium) home bucket for key
    Node* node;  // src: GUESS (medium) chain walker
    Node* freeNode;  // src: GUESS (low) free slot candidate
    Node* cand;  // src: GUESS (low) free slot scan candidate
    Node* prev;  // src: GUESS (medium) predecessor in chain
    Node* savedNext;  // src: GUESS (medium) saved chain link
    Node* oldNext;  // src: GUESS (medium) saved chain link
    Node* emptyNext;  // src: GUESS (medium) saved chain link
    Node* cur;  // src: GUESS (medium) chain walker
    unsigned freeIdx;  // src: GUESS (medium) free slot index
    unsigned keyHash;  // src: GUESS (medium) hash of moved key
    int mask;  // src: GUESS (medium) bucket count - 1
    int freeCount;  // src: GUESS (medium) free slot count

    BSCRC32_CRC_8Bytes(&hash, *key);

retry:
    buckets = (Node*)self->unk198;
    if (!buckets) {
        goto growTable;  // src: GUESS (low)
    }
    mask = self->bucketCount - 1;
    bucket = buckets + (hash & (unsigned)mask);
    if (bucket->next) {
        // Home bucket is occupied: search the chain for an existing key first.
        node = buckets + (hash & (unsigned)(self->bucketCount - 1));
        do {
            if (node->key == *key) {
                node->val = *value;
                return 1;
            }
            node = node->next;
        } while (node != (Node*)self->endMarker);
        // Key not present: take a free slot, scanning downward from the cursor.
        freeCount = self->freeCount;
        freeNode = 0;
        if (!freeCount)
            goto growTable;  // src: GUESS (low)
        freeIdx = self->unk0C;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            self->unk0C = freeIdx;
            cand = buckets + freeIdx;
            if (cand->next)
                cand = freeNode;
            freeNode = cand;
        } while (!cand);
        self->freeCount = freeCount - 1;
        BSCRC32_CRC_8Bytes(&keyHash, bucket->key);
        prev = buckets + (keyHash & (unsigned)(self->bucketCount - 1));
        if (bucket == prev) {
            // Occupant belongs to this home bucket: new node goes into the free slot, linked after the head.
            savedNext = bucket->next;
            BSFixedString_ctor_b1040(freeNode, key);
            freeNode->val = *value;
            freeNode->next = savedNext;
            bucket->next = freeNode;
        } else {
            // Occupant is displaced: move it to the free slot and reuse the home bucket for the new key.
            for (cur = prev->next; cur != bucket; cur = cur->next)
                prev = cur;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)bucket));
            freeNode->next = bucket->next;
            prev->next = freeNode;
            oldNext = (Node*)self->endMarker;
            BSFixedString_ctor_b1040(bucket, key);
            bucket->val = *value;
            bucket->next = oldNext;
        }
    } else {
        // Home bucket is empty: write the new entry directly.
        emptyNext = (Node*)self->endMarker;
        BSFixedString_ctor_b1040(bucket, key);
        bucket->val = *value;
        bucket->next = emptyNext;
        --*(int*)&self->freeCount;
    }
    return 1;

growTable:
    BSTScatterTable_Grow_5b1a0(self);
    goto retry;  // src: GUESS (low)
}
