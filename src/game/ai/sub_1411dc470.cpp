// name: BSTScrapHashMap::Insert  // src: GUESS (confidence: medium) (hashes key, updates existing node or takes free slot from cursor, grows via sub_1411dcc00 when full)
// Hash-table insert/update (key -> u64 value) with chained buckets and free-slot cursor; returns 1.
#include "types/Struct_1411dc470.h"
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" unsigned long long BSTScatterTable_Resize_dcc00(void* self);  // 1411dcc00

namespace {
struct Node {
    unsigned key;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_1411dc470(Struct_1411dc470* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    unsigned keyHash;  // src: GUESS (medium)
    unsigned oldHash;  // src: GUESS (medium)
    int bucketMask;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Node* bucket;  // src: GUESS (medium)
    Node* node;  // src: GUESS (medium)
    int freeSlots;  // src: GUESS (low)
    Node* freeNode;  // src: GUESS (medium)
    unsigned freeCursor;  // src: GUESS (medium)
    Node* candidate;  // src: GUESS (medium)
    Node* homeBucket;  // src: GUESS (medium)
    Node* scan;  // src: GUESS (low)
    Node* savedNext;  // src: GUESS (medium)
    Node* nextLink;  // src: GUESS (low)

    BSCRC32_CRC_4Bytes(&keyHash, *key);
    unsigned hashValue = keyHash;  // src: GUESS (medium)
    while (1) {
        buckets = (Node*)self->unk618;
        if (buckets)
            break;
    LABEL_13:
        BSTScatterTable_Resize_dcc00(self);
    }
    bucketMask = self->unk04 - 1;
    bucket = buckets + (hashValue & (unsigned)bucketMask);
    if (bucket->next) {
        node = bucket;
        do {
            if (node->key == *key) {
                node->val = *value;
                return 1;
            }
            node = node->next;
        } while (node != (Node*)self->unk10);
        freeSlots = self->unk08;
        freeNode = nullptr;
        if (!freeSlots)
            goto LABEL_13;
        freeCursor = self->unk0C;
        do {
            freeCursor = bucketMask & (freeCursor - 1);
            self->unk0C = freeCursor;
            candidate = buckets + freeCursor;
            if (candidate->next)
                candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        self->unk08 = freeSlots - 1;
        BSCRC32_CRC_4Bytes(&oldHash, bucket->key);
        homeBucket = buckets + (oldHash & (unsigned)(self->unk04 - 1));
        if (bucket == homeBucket) {
            nextLink = bucket->next;
            freeNode->key = *key;
            freeNode->val = *value;
            freeNode->next = nextLink;
            bucket->next = freeNode;
        } else {
            for (scan = homeBucket->next; scan != bucket; scan = scan->next)
                homeBucket = scan;
            *freeNode = *bucket;
            homeBucket->next = freeNode;
            savedNext = (Node*)self->unk10;
            bucket->key = *key;
            bucket->val = *value;
            bucket->next = savedNext;
        }
    } else {
        nextLink = (Node*)self->unk10;
        bucket->key = *key;
        bucket->val = *value;
        bucket->next = nextLink;
        --*(int*)&self->unk08;
    }
    return 1;
}
