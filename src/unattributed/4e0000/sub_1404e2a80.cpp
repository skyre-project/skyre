// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (u32 key and u64 value hashed into buckets with chained free-list; updates existing key or inserts; c)
// sub_1404e2a80: hash-map insert-or-update (key u32, value u64), returns true.
#include "types/Struct_1404e2a80.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_1404e2a80_candidateNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e2a80_candidateNode {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e2a80_candidateNode) == 0x18, "Struct_1404e2a80_candidateNode layout");
}

namespace {
// Struct_1404e2a80_curNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e2a80_curNode {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e2a80_curNode) == 0x18, "Struct_1404e2a80_curNode layout");
}

namespace {
// Struct_1404e2a80_prevNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e2a80_prevNode {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e2a80_prevNode) == 0x18, "Struct_1404e2a80_prevNode layout");
}

namespace {
struct Struct_1404e2a80_chainNode;
struct Struct_1404e2a80_bucket;
}

namespace {
// Struct_1404e2a80_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e2a80_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    Struct_1404e2a80_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e2a80_bucket) == 0x18, "Struct_1404e2a80_bucket layout");
}

namespace {
// Struct_1404e2a80_chainNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e2a80_chainNode {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    Struct_1404e2a80_chainNode* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e2a80_chainNode) == 0x18, "Struct_1404e2a80_chainNode layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_e2d70(Struct_1404e2a80* self);  // 1404e2d70

struct Pair16 {
    unsigned long long a, b;
};

extern "C" char sub_1404e2a80(Struct_1404e2a80* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (medium)
    unsigned scratch[14];  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    int bucketMask;  // src: GUESS (medium)
    unsigned bucketMaskU;  // src: GUESS (medium)
    Struct_1404e2a80_bucket* bucket;  // src: GUESS (medium)
    Struct_1404e2a80_chainNode* chainNode;  // src: GUESS (medium)
    int freeSlots;  // src: GUESS (medium)
    Struct_1404e2a80_bucket* freeSlot;  // src: GUESS (medium)
    unsigned freeIndex;  // src: GUESS (medium)
    Struct_1404e2a80_candidateNode* candidateNode;  // src: GUESS (medium)
    Struct_1404e2a80_prevNode* prevNode;  // src: GUESS (medium)
    char* nextNode;  // src: GUESS (medium)
    Struct_1404e2a80_curNode* curNode;  // src: GUESS (medium)
    char* oldNext;  // src: GUESS (medium)
    char* endNode;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&hashOut, *key);
    hash = hashOut;
    for (;;) {
        buckets = (char*)self->entries;
        if (buckets)
            break;
    LABEL_13:
        BSTScatterTable_Resize_e2d70(self);
    }
    bucketMask = self->capacity - 1;
    bucketMaskU = bucketMask;
    bucket = (Struct_1404e2a80_bucket*)(buckets + 0x18 * (hash & bucketMaskU));
    if (bucket->next) {
        // Bucket occupied: walk the chain looking for an existing key first.
        chainNode = (Struct_1404e2a80_chainNode*)(buckets + 0x18 * (hash & (unsigned)(self->capacity - 1)));
        do {
            if (chainNode->key == *key) {
                chainNode->unk08 = *value;
                return 1;
            }
            chainNode = chainNode->next;
        } while ((char*)chainNode != (char*)self->sentinel);
        // Key absent: take a node from the free list.
        freeSlots = self->freeCount;
        freeSlot = 0;
        if (!freeSlots)
            goto LABEL_13;
        freeIndex = self->lastFree;
        do {
            freeIndex = bucketMaskU & (freeIndex - 1);
            self->lastFree = freeIndex;
            candidateNode = (Struct_1404e2a80_candidateNode*)(buckets + 0x18 * freeIndex);
            if (candidateNode->next)
                candidateNode = (Struct_1404e2a80_candidateNode*)freeSlot;
            freeSlot = (Struct_1404e2a80_bucket*)candidateNode;
        } while (!candidateNode);
        self->freeCount = freeSlots - 1;
        BSCRC32_CRC_4Bytes(scratch, bucket->key);
        prevNode = (Struct_1404e2a80_prevNode*)(buckets + 0x18 * (scratch[0] & (unsigned)(self->capacity - 1)));
        if ((char*)bucket == (char*)prevNode) {
            nextNode = (char*)bucket->next;
            freeSlot->key = *key;
            freeSlot->unk08 = *value;
            *(char**)&freeSlot->next = nextNode;
            bucket->next = freeSlot;
        } else {
            // Occupant is not in its home bucket: move it out to the new slot.
            for (curNode = (Struct_1404e2a80_curNode*)prevNode->freeSlot; (char*)curNode != (char*)bucket; curNode = (Struct_1404e2a80_curNode*)curNode->next)
                prevNode = (Struct_1404e2a80_prevNode*)curNode;
            *(Pair16*)freeSlot = *(Pair16*)bucket;
            freeSlot->next = bucket->next;
            prevNode->freeSlot = (char*)freeSlot;
            endNode = (char*)self->sentinel;
            bucket->key = *key;
            bucket->unk08 = *value;
            *(char**)&bucket->next = endNode;
        }
    } else {
        // Empty home bucket: write the entry directly.
        oldNext = (char*)self->sentinel;
        bucket->key = *key;
        bucket->unk08 = *value;
        *(char**)&bucket->next = oldNext;
        --*(int*)&self->freeCount;
    }
    return 1;
}
