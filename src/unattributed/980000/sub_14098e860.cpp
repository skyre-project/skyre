// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket chained insert/update of key-value nodes; grows via sub_14098ebe0 on full table; hashes )
// sub_14098e860: hash-map insert/update of (*a2 -> *a3); returns true. Node = {key,val,next}, 0x18 bytes.
#include "types/_nested.h"
#include "types/Struct_14098e860.h"
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_14098e860_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098e860_buckets_el {
    unsigned char key[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14098e860_buckets_el) == 0x18, "Struct_14098e860_buckets_el layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSScatterTable_Resize_8ebe0(void* self);  // 14098ebe0

namespace {
struct MapNode {
    unsigned long long key;
    unsigned long long val;
    MapNode* next;
};
}

extern "C" char sub_14098e860(Struct_14098e860* self /* src: GUESS (high) */, clib::BSFixedString* keyPtr /* src: GUESS (medium) */, u64* valPtr /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (medium)
    unsigned hashOut2[14];  // src: GUESS (medium)
    MapNode* buckets;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    MapNode* bucket;  // src: GUESS (medium)
    MapNode* cur;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    MapNode* freeNode;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (medium)
    MapNode* cand;  // src: GUESS (medium)
    MapNode* prevBucket;  // src: GUESS (low)
    MapNode* it;  // src: GUESS (low)
    MapNode* oldHead;  // src: GUESS (low)
    MapNode* oldNext;  // src: GUESS (low)

    BSCRC32_CRC_8Bytes(&hashOut, (unsigned long long)keyPtr->data);
    unsigned hash = hashOut;  // src: GUESS (medium)
    for (;;) {
        buckets = (MapNode*)self->unk198;
        if (buckets)
            break;
    LABEL_13:
        BSScatterTable_Resize_8ebe0(self);
    }
    mask = self->bucketCount - 1;
    bucket = (MapNode*)((Struct_14098e860_buckets_el*)buckets)[(hash & (unsigned)mask)].key;
    if (bucket->next) {
        cur = (MapNode*)((Struct_14098e860_buckets_el*)buckets)[(hash & (unsigned)(self->bucketCount - 1))].key;
        do {
            if (cur->key == (unsigned long long)keyPtr->data) {
                cur->val = *valPtr;
                return 1;
            }
            cur = cur->next;
        } while (cur != (MapNode*)self->endMarker);
        count = self->freeCount;
        freeNode = 0;
        if (!count)
            goto LABEL_13;
        freeIdx = self->unk0C;
        do {
            freeIdx = mask & (freeIdx - 1);
            self->unk0C = freeIdx;
            cand = (MapNode*)((Struct_14098e860_buckets_el*)buckets)[freeIdx].key;
            if (cand->next)
                cand = freeNode;
            freeNode = cand;
        } while (!cand);
        self->freeCount = count - 1;
        BSCRC32_CRC_8Bytes(hashOut2, bucket->key);
        prevBucket = (MapNode*)((Struct_14098e860_buckets_el*)buckets)[(hashOut2[0] & (unsigned)(self->bucketCount - 1))].key;
        if (bucket == prevBucket) {
            oldNext = bucket->next;
            BSFixedString_ctor_b1040(freeNode, keyPtr);
            freeNode->val = *valPtr;
            freeNode->next = oldNext;
            bucket->next = freeNode;
        } else {
            it = prevBucket->next;
            while (it != bucket) {
                prevBucket = it;
                it = it->next;
            }
            *freeNode = *bucket;
            freeNode->next = bucket->next;
            prevBucket->next = freeNode;
            oldHead = (MapNode*)self->endMarker;
            BSFixedString_ctor_b1040(bucket, keyPtr);
            bucket->val = *valPtr;
            bucket->next = oldHead;
        }
    } else {
        oldHead = (MapNode*)self->endMarker;
        BSFixedString_ctor_b1040(bucket, keyPtr);
        bucket->val = *valPtr;
        bucket->next = oldHead;
        --*(int*)&self->freeCount;
    }
    return 1;
}
