// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (insert-or-assign on a scatter table; callee BSTScatterTable::Grow; returns bool)
// Hash-map insert-or-assign (BSTHashMap-style, 0x18-byte nodes, free-list alloc).
#include "types/Struct_1404568c0.h"
#include <intrin.h>
#include "skd_ints.h"

// Opaque_1404568c0_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404568c0_map;

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSTScatterTable_Grow_5b5e0(void* self);  // 14045b5e0

namespace {
struct MapNode {
    unsigned long long key;
    unsigned long long value;
    MapNode* next;
};
}

extern "C" char sub_1404568c0(Opaque_1404568c0_map* map /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    Struct_1404568c0* const self_ = (Struct_1404568c0*)map;
    unsigned hash;  // src: GUESS (medium)
    MapNode* buckets;  // src: GUESS (medium)
    MapNode* bucket;  // src: GUESS (medium)
    MapNode* cur;  // src: GUESS (medium)
    MapNode* freeNode;  // src: GUESS (medium)
    MapNode* cand;  // src: GUESS (low)
    MapNode* homeBucket;  // src: GUESS (medium)
    MapNode* it;  // src: GUESS (medium)
    MapNode* savedNext;  // src: GUESS (low)
    MapNode* savedSentinel;  // src: GUESS (low)
    MapNode* sentinel;  // src: GUESS (low)
    unsigned freeIdx;  // src: GUESS (medium)
    unsigned hash2;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(&hash, *key);

retry:
    buckets = (MapNode*)self_->unk318;
    if (!buckets) {
        BSTScatterTable_Grow_5b5e0(map);
        goto retry;
    }

    bucket = buckets + (hash & (unsigned)(self_->bucketCount - 1));
    if (bucket->next) {
        cur = buckets + (hash & (unsigned)(self_->bucketCount - 1));
        do {
            if (cur->key == *key) {
                cur->value = *value;
                return 1;
            }
            cur = cur->next;
        } while (cur != (MapNode*)self_->endMarker);

        freeCount = self_->freeCount;
        freeNode = 0;
        if (!freeCount) {
            BSTScatterTable_Grow_5b5e0(map);
            goto retry;
        }
        freeIdx = self_->unk0C;
        do {
            freeIdx = (unsigned)(self_->bucketCount - 1) & (freeIdx - 1);
            self_->unk0C = freeIdx;
            cand = buckets + freeIdx;
            if (cand->next)
                cand = freeNode;
            freeNode = cand;
        } while (!cand);
        self_->freeCount = freeCount - 1;

        BSCRC32_CRC_8Bytes(&hash2, bucket->key);
        homeBucket = buckets + (hash2 & (unsigned)(self_->bucketCount - 1));
        if (bucket == homeBucket) {
            savedNext = bucket->next;
            BSFixedString_ctor_b1040(freeNode, key);
            freeNode->value = *value;
            freeNode->next = savedNext;
            bucket->next = freeNode;
        } else {
            for (it = homeBucket->next; it != bucket; it = it->next)
                homeBucket = it;
            *(__m128i*)freeNode = *(__m128i*)bucket;
            freeNode->next = bucket->next;
            homeBucket->next = freeNode;
            savedSentinel = (MapNode*)self_->endMarker;
            BSFixedString_ctor_b1040(bucket, key);
            bucket->value = *value;
            bucket->next = savedSentinel;
        }
    } else {
        sentinel = (MapNode*)self_->endMarker;
        BSFixedString_ctor_b1040(bucket, key);
        bucket->value = *value;
        bucket->next = sentinel;
        --*(int*)&self_->freeCount;
    }
    return 1;
}
