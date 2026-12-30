// name: BucketHashTable::Insert  // src: GUESS (confidence: medium) (updates existing key or inserts into chained buckets via CRC32 hash, rehashes on empty table)
#include "types/Struct_140cd6610.h"
#include "types/Struct_140cd6440.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140cd6440_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd6440_candidate {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd6440_candidate) == 0x18, "Struct_140cd6440_candidate layout");
}

namespace {
// Struct_140cd6440_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd6440_it {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd6440_it) == 0x18, "Struct_140cd6440_it layout");
}

namespace {
// Struct_140cd6440_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd6440_prev {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd6440_prev) == 0x18, "Struct_140cd6440_prev layout");
}

namespace {
// Struct_140cd6440_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd6440_value {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140cd6440_value) == 0x8, "Struct_140cd6440_value layout");
}

namespace {
struct Struct_140cd6440_node;
}

// Opaque_140cd6440_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cd6440_map;

namespace {
// Struct_140cd6440_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd6440_node {
    void* key;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    Struct_140cd6440_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd6440_node) == 0x18, "Struct_140cd6440_node layout");
}

namespace {
// Struct_140cd6440_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd6440_bucket {
    void* key;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd6440_bucket) == 0x18, "Struct_140cd6440_bucket layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BucketHashTable_Rehash(Struct_140cd6440* self);  // 140cd6610

// hash-map insert/update (chained buckets, 0x18-byte nodes {key,value,next})
extern "C" char sub_140cd6440(Struct_140cd6440* self_ /* src: GUESS (medium) */, void** key /* src: GUESS (medium) */, Struct_140cd6440_value* value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) (CRC32 of key via sub_140ce25f0)
    char* buckets;  // src: GUESS (medium) (bucket array at map+0xd8)
    unsigned mask;  // src: GUESS (medium) (bucket count - 1)
    Struct_140cd6440_bucket* bucket;  // src: GUESS (medium) (home bucket for hash)
    Struct_140cd6440_node* node;  // src: GUESS (medium) (chain walker)
    int freeSlots;  // src: GUESS (medium) (free-slot counter at map+8)
    Struct_140cd6610* freeNode;  // src: GUESS (low) (free node found by backward scan)
    unsigned scanIndex;  // src: GUESS (low) (free-slot scan index)
    Struct_140cd6440_candidate* candidate;  // src: GUESS (low) (scan candidate)
    Struct_140cd6440_prev* prev;  // src: GUESS (medium) (node before bucket in chain)
    Struct_140cd6440_it* it;  // src: GUESS (low) (chain iterator)
    Struct_140cd6610* savedNext;  // src: GUESS (medium) (saved chain link)
    Struct_140cd6610* headNext;  // src: GUESS (low) (map head link)
    Struct_140cd6610* oldHead;  // src: GUESS (low) (saved head link)
    unsigned displacedHash;  // src: GUESS (medium) (hash of displaced key)

    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)*key);

    while (1) {
        buckets = (char*)self_->entries;
        if (buckets)
            break;
    LABEL_13:
        BucketHashTable_Rehash(self_);
    }
    mask = self_->capacity - 1;
    bucket = (Struct_140cd6440_bucket*)&((Struct_140cd6610*)buckets)[(size_t)(hash & mask)];
    if (bucket->next) {
        node = (Struct_140cd6440_node*)&((Struct_140cd6610*)buckets)[(size_t)(hash & (unsigned)(self_->capacity - 1))];
        do {
            if (node->key == *key) {
                node->unk08 = value->unk00;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self_->sentinel);

        freeSlots = self_->freeCount;
        freeNode = 0;
        if (!freeSlots)
            goto LABEL_13;
        scanIndex = self_->freeIndex;
        do {
            scanIndex = mask & (scanIndex - 1);
            self_->freeIndex = scanIndex;
            candidate = (Struct_140cd6440_candidate*)&((Struct_140cd6610*)buckets)[(size_t)scanIndex];
            if (candidate->next)
                candidate = (Struct_140cd6440_candidate*)freeNode;
            freeNode = (Struct_140cd6610*)candidate;
        } while (!candidate);
        self_->freeCount = freeSlots - 1;

        BSCRC32_CRC_8Bytes(&displacedHash, (unsigned long long)bucket->key);
        prev = (Struct_140cd6440_prev*)&((Struct_140cd6610*)buckets)[(size_t)(displacedHash & (unsigned)(self_->capacity - 1))];
        if ((char*)bucket == (char*)prev) {
            savedNext = (Struct_140cd6610*)bucket->next;
            BSFixedString_ctor_b1040(freeNode, key);
            freeNode->unk08 = value->unk00;
            freeNode->unk10 = savedNext;
            bucket->next = freeNode;
        } else {
            for (it = (Struct_140cd6440_it*)prev->freeNode; (char*)it != (char*)bucket; it = (Struct_140cd6440_it*)it->next)
                prev = (Struct_140cd6440_prev*)it;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((const __m128i*)bucket));
            *(void**)&freeNode->unk10 = bucket->next;
            prev->freeNode = (char*)freeNode;
            headNext = (Struct_140cd6610*)*(char**)&self_->sentinel;
            BSFixedString_ctor_b1040(bucket, key);
            bucket->unk08 = value->unk00;
            bucket->next = headNext;
        }
    } else {
        oldHead = (Struct_140cd6610*)*(void**)&self_->sentinel;
        BSFixedString_ctor_b1040(bucket, key);
        bucket->unk08 = value->unk00;
        bucket->next = oldHead;
        --*(int*)&self_->freeCount;
    }
    return 1;
}
