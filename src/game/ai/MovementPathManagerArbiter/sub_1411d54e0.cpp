// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (CRC32-hashed key, bucket chain walk with update-on-match, free-slot scan, and node relocation resemb)
// sub_1411d54e0: hash-table insert/update keyed by *a2 with value *a3 (bucketed chain with rehash-free relocation).
#include "types/Struct_1411d54e0.h"
#include <intrin.h>
#include <emmintrin.h>
#include "skd_ints.h"

namespace {
struct Struct_1411d54e0_node;
}

namespace {
// Struct_1411d54e0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d54e0_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d54e0_bucket) == 0x18, "Struct_1411d54e0_bucket layout");
}

namespace {
// Struct_1411d54e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d54e0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    Struct_1411d54e0_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d54e0_node) == 0x18, "Struct_1411d54e0_node layout");
}

extern "C" long long BSTScatterTable_Resize_d5d60(void* self);  // 1411d5d60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" char sub_1411d54e0(Struct_1411d54e0* self /* src: GUESS (high) */, unsigned long long* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium) CRC32 of *key, filled by sub_140ce25f0
    unsigned slotHash;  // src: GUESS (medium) CRC32 of the node's stored key
    unsigned long long savedHeadNext;  // src: GUESS (low)
    unsigned long long bucketNextSaved;  // src: GUESS (low)
    unsigned long long emptyNextSaved;  // src: GUESS (low)
    char* buckets;  // src: GUESS (medium) table storage at +0x318
    Struct_1411d54e0_node* node;  // src: GUESS (medium)
    char* freeSlot;  // src: GUESS (medium) free-list candidate
    char* candidate;  // src: GUESS (low)
    char* prev;  // src: GUESS (low)
    char* it;  // src: GUESS (low)
    Struct_1411d54e0_bucket* bucket;  // src: GUESS (medium) head node of the bucket
    int mask;  // src: GUESS (medium) bucket count - 1
    int freeCount;  // src: GUESS (medium) free-slot count at +8
    unsigned freeIdx;  // src: GUESS (medium) free-scan index at +0xc
    unsigned hash;  // src: GUESS (high) copy of keyHash, rewritten by rehash scan
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    hash = keyHash;
retry:
    buckets = (char*)self->entries;
    if (!buckets) {
    grow:  // no bucket array yet, or no free slot left
        BSTScatterTable_Resize_d5d60(self);
        goto retry;
    }
    mask = self->capacity - 1;
    bucket = (Struct_1411d54e0_bucket*)(buckets + 0x18 * (hash & (unsigned)mask));
    if (bucket->next) {
        node = (Struct_1411d54e0_node*)(buckets + 0x18 * (hash & (unsigned)(self->capacity - 1)));
        do {
            if (node->key == *key) {
                node->mappedValue = *value;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self->sentinel);
        freeCount = self->freeCount;
        freeSlot = 0;
        if (!freeCount)
            goto grow;
        freeIdx = self->lastFree;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            self->lastFree = freeIdx;
            candidate = buckets + 0x18 * freeIdx;
            if (((unsigned long long*)candidate)[2])
                candidate = freeSlot;
            freeSlot = candidate;
        } while (!candidate);
        self->freeCount = freeCount - 1;
        BSCRC32_CRC_8Bytes(&slotHash, bucket->key);
        prev = buckets + 0x18 * (slotHash & (unsigned)(self->capacity - 1));
        if ((unsigned long long*)prev == (unsigned long long*)bucket) {
            savedHeadNext = bucket->next;
            BSFixedString_ctor_b1040(freeSlot, key);
            ((unsigned long long*)freeSlot)[1] = *value;
            ((unsigned long long*)freeSlot)[2] = savedHeadNext;
            bucket->next = (unsigned long long)freeSlot;
        } else {
            // occupant belongs to another chain: walk to its predecessor and move it out
            for (it = (char*)((unsigned long long*)prev)[2]; (unsigned long long*)it != (unsigned long long*)bucket;
                 it = (char*)((unsigned long long*)it)[2])
                prev = it;
            *(__m128i*)freeSlot = *(__m128i*)bucket;
            ((unsigned long long*)freeSlot)[2] = bucket->next;
            ((unsigned long long*)prev)[2] = (unsigned long long)freeSlot;
            bucketNextSaved = self->sentinel;
            BSFixedString_ctor_b1040(bucket, key);
            bucket->mappedValue = *value;
            bucket->next = bucketNextSaved;
        }
    } else {
        emptyNextSaved = self->sentinel;
        BSFixedString_ctor_b1040(bucket, key);
        bucket->mappedValue = *value;
        bucket->next = emptyNextSaved;
        --*(int*)&self->freeCount;
    }
    return 1;
}
