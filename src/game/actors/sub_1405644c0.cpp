// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (CRC32 hash, 0x18-byte chained nodes, free-list growth)
#include "types/_nested.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1405644c0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405644c0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1405644c0_candidate) == 0x18, "Struct_1405644c0_candidate layout");
}

namespace {
// Struct_1405644c0_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405644c0_homeBucket {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1405644c0_homeBucket) == 0x18, "Struct_1405644c0_homeBucket layout");
}

namespace {
// Struct_1405644c0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405644c0_walk {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1405644c0_walk) == 0x18, "Struct_1405644c0_walk layout");
}

namespace {
struct Struct_1405644c0_bucket;
struct Struct_1405644c0_node;
}

// Opaque_1405644c0_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405644c0_map;

namespace {
// Struct_1405644c0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405644c0_bucket {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    Struct_1405644c0_bucket* unk10;  // 10
};
static_assert(sizeof(Struct_1405644c0_bucket) == 0x18, "Struct_1405644c0_bucket layout");
}

namespace {
// Struct_1405644c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405644c0_node {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    Struct_1405644c0_node* unk10;  // 10
};
static_assert(sizeof(Struct_1405644c0_node) == 0x18, "Struct_1405644c0_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_64e40(void* self);  // 140564e40

extern "C" char sub_1405644c0(Opaque_1405644c0_map* map /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    clib::BSTScatterTableBody* self = (clib::BSTScatterTableBody*)map;
    unsigned hashOut[4];  // src: GUESS (medium) (out buffer for CRC32 hash)
    unsigned hash;  // src: GUESS (medium) (CRC32 of key)
    char* buckets;  // src: GUESS (medium) (bucket array base)
    int mask;  // src: GUESS (high) (bucket count - 1)
    Struct_1405644c0_bucket* bucket;  // src: GUESS (medium) (home bucket of key)
    Struct_1405644c0_node* node;  // src: GUESS (medium) (chain walk cursor)
    int freeCount;  // src: GUESS (medium) (free-list count)
    Struct_1405644c0_bucket* freeNode;  // src: GUESS (low) (free slot found)
    unsigned freeIdx;  // src: GUESS (low) (free slot index)
    Struct_1405644c0_candidate* candidate;  // src: GUESS (low) (free-slot scan candidate)
    Struct_1405644c0_homeBucket* homeBucket;  // src: GUESS (medium) (home bucket of displaced node)
    Struct_1405644c0_walk* walk;  // src: GUESS (low) (chain walk cursor)
    char* freeListHead;  // src: GUESS (low) (saved free-list link)
    char* savedHead;  // src: GUESS (low) (saved free-list link)
    unsigned long long savedNext;  // src: GUESS (low) (saved chain link)

    BSCRC32_CRC_8Bytes(&map, *key);
    hash = *(unsigned*)&map;
retry:
    // Wait until the bucket array has been allocated.
    for (;;) {
        buckets = (char*)self->entries;
        if (buckets)
            break;
        BSTScatterTable_Resize_64e40(self);
    }
    mask = (int)self->capacity - 1;
    bucket = (Struct_1405644c0_bucket*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)mask)];
    if (bucket->unk10) {
        // Home bucket is occupied: scan the chain for an existing key first.
        node = (Struct_1405644c0_node*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)((int)self->capacity - 1))];
        do {
            if (node->unk00 == *key) {
                node->unk08 = *value;
                return 1;
            }
            node = node->unk10;
        } while ((char*)node != (char*)self->sentinel);
        freeCount = self->free;
        freeNode = 0;
        if (!freeCount) {
            BSTScatterTable_Resize_64e40(self);
            goto retry;
        }
        // Find a free slot by scanning downward from the saved free index.
        freeIdx = self->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            self->good = freeIdx;
            candidate = (Struct_1405644c0_candidate*)&((Struct_Holder_cap_el*)buckets)[freeIdx];
            if (candidate->unk10)
                candidate = (Struct_1405644c0_candidate*)freeNode;
            freeNode = (Struct_1405644c0_bucket*)candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        // Relocate the displaced node if it is not in its own home bucket.
        BSCRC32_CRC_8Bytes(hashOut, bucket->unk00);
        homeBucket = (Struct_1405644c0_homeBucket*)&((Struct_Holder_cap_el*)buckets)[(hashOut[0] & (unsigned)((int)self->capacity - 1))];
        if ((char*)bucket == (char*)homeBucket) {
            savedNext = (unsigned long long)bucket->unk10;
            freeNode->unk00 = *key;
            freeNode->unk08 = *value;
            *(unsigned long long*)&freeNode->unk10 = savedNext;
            bucket->unk10 = freeNode;
        } else {
            for (walk = (Struct_1405644c0_walk*)homeBucket->unk10; (char*)walk != (char*)bucket; walk = (Struct_1405644c0_walk*)walk->unk10)
                homeBucket = (Struct_1405644c0_homeBucket*)walk;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((const __m128i*)bucket));
            freeNode->unk10 = bucket->unk10;
            homeBucket->unk10 = (char*)freeNode;
            freeListHead = (char*)self->sentinel;
            bucket->unk00 = *key;
            bucket->unk08 = *value;
            *(char**)&bucket->unk10 = freeListHead;
        }
    } else {
        // Home bucket is empty: take it directly and pop one from the free list.
        savedHead = (char*)self->sentinel;
        bucket->unk00 = *key;
        bucket->unk08 = *value;
        *(char**)&bucket->unk10 = savedHead;
        --*(int*)&self->free;
    }
    return 1;
}
