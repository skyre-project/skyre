// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (Chained-bucket uint32-key insert-or-update that calls BSTScatterTable::Grow when the table is full o)
// sub_140cd1b40: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_d37d0(void* self);  // 140cd37d0: BSTScatterTable::Grow

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_140cd1b40(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    unsigned keyHashOut;  // src: GUESS (medium)
    unsigned occupantHashOut;  // src: GUESS (medium)
    unsigned keyHash;  // src: GUESS (medium)
    unsigned freeScanIdx;  // src: GUESS (medium)
    unsigned bucketMask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Node* bucketArray;  // src: GUESS (medium)
    Node* keyBucket;  // src: GUESS (medium)
    Node* probeNode;  // src: GUESS (medium)
    Node* freeNode;  // src: GUESS (medium)
    Node* candidateNode;  // src: GUESS (medium)
    Node* occupantHome;  // src: GUESS (medium)
    Node* nextNode;  // src: GUESS (medium)
    Node* walkNode;  // src: GUESS (medium)
    Node* chainHead;  // src: GUESS (medium)
    Node* chainHeadAlt;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&keyHashOut, *key);
    keyHash = keyHashOut;

top:
    bucketArray = (Node*)table->entries;
    if (!bucketArray) {
        // table not allocated yet; grow and retry
        BSTScatterTable_Grow_d37d0(table);
        goto top;
    }
    bucketMask = table->capacity - 1;
    keyBucket = bucketArray + (keyHash & bucketMask);
    if (keyBucket->next) {
        probeNode = bucketArray + (keyHash & bucketMask);
        do {
            if (probeNode->key == *key) {
                probeNode->val = *value;
                return 1;
            }
            probeNode = probeNode->next;
        } while (probeNode != (Node*)table->sentinel);
        freeCount = table->free;
        freeNode = 0;
        if (!freeCount) {
            BSTScatterTable_Grow_d37d0(table);
            goto top;
        }
        freeScanIdx = table->good;
        do {
            freeScanIdx = bucketMask & (freeScanIdx - 1);
            table->good = freeScanIdx;
            candidateNode = bucketArray + freeScanIdx;
            if (candidateNode->next)
                candidateNode = freeNode;
            freeNode = candidateNode;
        } while (!candidateNode);
        table->free = freeCount - 1;
        if (!freeNode) {
            BSTScatterTable_Grow_d37d0(table);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&occupantHashOut, keyBucket->key);
        occupantHome = bucketArray + (occupantHashOut & (unsigned)(table->capacity - 1));
        if (keyBucket == occupantHome) {
            // occupant belongs here: chain the new node after it
            nextNode = keyBucket->next;
            freeNode->key = *key;
            freeNode->val = *value;
            freeNode->next = nextNode;
            keyBucket->next = freeNode;
        } else {
            // occupant is foreign: move it out and take its slot
            for (walkNode = occupantHome->next; walkNode != keyBucket; walkNode = walkNode->next)
                occupantHome = walkNode;
            *freeNode = *keyBucket;
            occupantHome->next = freeNode;
            chainHeadAlt = (Node*)table->sentinel;
            keyBucket->key = *key;
            keyBucket->val = *value;
            keyBucket->next = chainHeadAlt;
        }
    } else {
        // empty bucket: fill in place
        chainHead = (Node*)table->sentinel;
        keyBucket->key = *key;
        keyBucket->val = *value;
        keyBucket->next = chainHead;
        --*(int*)&table->free;
    }
    return 1;
}
