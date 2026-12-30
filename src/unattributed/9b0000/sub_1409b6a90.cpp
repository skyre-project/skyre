// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (chained buckets with free-list cursor, refcounted value insert-or-replace, returns true; exact class)
// sub_1409b6a90: refcounted hash-map insert/update (key -> value), returns true.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1409b6a90_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6a90_candidate {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6a90_candidate) == 0x18, "Struct_1409b6a90_candidate layout");
}

namespace {
// Struct_1409b6a90_prevNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6a90_prevNode {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6a90_prevNode) == 0x18, "Struct_1409b6a90_prevNode layout");
}

namespace {
// Struct_1409b6a90_walker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6a90_walker {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6a90_walker) == 0x18, "Struct_1409b6a90_walker layout");
}

namespace {
// Struct_1409b6a90_oldValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6a90_oldValue {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6a90_oldValue) == 0x18, "Struct_1409b6a90_oldValue layout");
}

namespace {
struct Struct_1409b6a90_bucket;
struct Struct_1409b6a90_node;
}

namespace {
// Struct_1409b6a90_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6a90_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    Struct_1409b6a90_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6a90_bucket) == 0x18, "Struct_1409b6a90_bucket layout");
}

namespace {
// Struct_1409b6a90_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6a90_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    Struct_1409b6a90_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6a90_node) == 0x18, "Struct_1409b6a90_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSTScatterTable_Resize_b87d0(void* p);  // 1409b87d0
extern "C" void ReleaseEntryArray_b7200(void* p);  // 1409b7200

extern "C" char sub_1409b6a90(clib::BSTScatterTableBody* map /* src: GUESS (medium) hash map object */, unsigned* key /* src: GUESS (medium) */, volatile long** value /* src: GUESS (medium) refcounted value */) {
    unsigned hashScratch[14];  // src: GUESS (low) out buffer for hash call
    unsigned hashOut;  // src: GUESS (low) hash of key
    unsigned bucketHash;  // src: GUESS (medium) hash, masked to bucket index
    unsigned cursor;  // src: GUESS (medium) free-slot cursor
    int bucketMask;  // src: GUESS (medium) bucket count - 1
    int freeCount;  // src: GUESS (medium) free-slot count
    char* buckets;  // src: GUESS (medium) bucket array base
    Struct_1409b6a90_bucket* bucket;  // src: GUESS (medium) head node of target bucket
    Struct_1409b6a90_node* node;  // src: GUESS (medium) chain iterator
    Struct_1409b6a90_bucket* freeNode;  // src: GUESS (medium) node taken from free list
    Struct_1409b6a90_candidate* candidate;  // src: GUESS (low) free-list scan candidate
    Struct_1409b6a90_prevNode* prevNode;  // src: GUESS (medium) predecessor in chain
    char* chainNext;  // src: GUESS (low) saved next pointer
    char* sentinel;  // src: GUESS (medium) map list sentinel at +0x10
    Struct_1409b6a90_walker* walker;  // src: GUESS (low) chain walker
    volatile long* newValue;  // src: GUESS (medium)
    volatile Struct_1409b6a90_oldValue* oldValue;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&hashOut, *key);
    bucketHash = hashOut;
    for (;;) {
        buckets = (char*)map->entries;
        if (buckets)
            break;
    L13:
        BSTScatterTable_Resize_b87d0(map);
    }
    bucketMask = map->capacity - 1;
    bucket = (Struct_1409b6a90_bucket*)&((Struct_Holder_cap_el*)buckets)[(bucketHash & (unsigned)bucketMask)];
    if (bucket->next) {
        node = (Struct_1409b6a90_node*)&((Struct_Holder_cap_el*)buckets)[(bucketHash & (unsigned)(map->capacity - 1))];
        do {
            if (node->key == *key) {
                // key exists: swap in the new value, releasing the old one
                newValue = *value;
                oldValue = (Struct_1409b6a90_oldValue*)node->unk08;
                if (*value != &oldValue->refCount) {
                    if (newValue)
                        _InterlockedIncrement(newValue);
                    *(volatile long**)&node->unk08 = newValue;
                    if (oldValue && _InterlockedExchangeAdd(&oldValue->refCount, -1) == 1) {
                        ReleaseEntryArray_b7200((char*)&oldValue->entries);
                        operator_delete_sized((void*)oldValue, 0x38);
                    }
                }
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)map->sentinel);
        freeCount = map->free;
        freeNode = 0;
        if (!freeCount)
            goto L13;
        // scan downward from the cursor for an empty slot to use as the new node
        cursor = map->good;
        do {
            cursor = (unsigned)bucketMask & (cursor - 1);
            map->good = cursor;
            candidate = (Struct_1409b6a90_candidate*)&((Struct_Holder_cap_el*)buckets)[cursor];
            if (candidate->next)
                candidate = (Struct_1409b6a90_candidate*)freeNode;
            freeNode = (Struct_1409b6a90_bucket*)candidate;
        } while (!candidate);
        map->free = freeCount - 1;
        BSCRC32_CRC_4Bytes(hashScratch, bucket->key);
        prevNode = (Struct_1409b6a90_prevNode*)&((Struct_Holder_cap_el*)buckets)[(hashScratch[0] & (unsigned)(map->capacity - 1))];
        if ((char*)bucket == (char*)prevNode) {
            // occupant already belongs in this bucket: link the new node right after the head
            chainNext = (char*)bucket->next;
            freeNode->key = *key;
            *(volatile long**)&freeNode->unk08 = *value;
            if (*value)
                _InterlockedIncrement(*value);
            *(char**)&freeNode->next = chainNext;
            bucket->next = freeNode;
        } else {
            // occupant belongs elsewhere: move it to the free node and put the new key in the head
            for (walker = (Struct_1409b6a90_walker*)prevNode->next; (char*)walker != (char*)bucket; walker = (Struct_1409b6a90_walker*)walker->next)
                prevNode = (Struct_1409b6a90_prevNode*)walker;
            *(__m128i*)freeNode = *(__m128i*)bucket;
            freeNode->next = bucket->next;
            prevNode->next = (char*)freeNode;
            sentinel = (char*)map->sentinel;
            bucket->key = *key;
            *(volatile long**)&bucket->unk08 = *value;
            if (*value)
                _InterlockedIncrement(*value);
            *(char**)&bucket->next = sentinel;
        }
    } else {
        // empty bucket: the new entry becomes the head
        char* newHeadNext = (char*)map->sentinel;  // src: GUESS (low) sentinel captured for new head
        bucket->key = *key;
        *(volatile long**)&bucket->unk08 = *value;
        if (*value)
            _InterlockedIncrement(*value);
        *(char**)&bucket->next = newHeadNext;
        --*(int*)&map->free;
    }
    return 1;
}
