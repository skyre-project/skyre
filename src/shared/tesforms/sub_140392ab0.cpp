// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (Clone of the named BSTHashMap::Insert; hashes a 64-bit key, chains into buckets, overwrites existing)
// sub_140392ab0: cloned from sub_1405644c0 (same instruction shape; address references re-pointed by shapeclone.py)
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
// Struct_140392ab0_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140392ab0_cand {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140392ab0_cand) == 0x18, "Struct_140392ab0_cand layout");
}

namespace {
// Struct_140392ab0_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140392ab0_it {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140392ab0_it) == 0x18, "Struct_140392ab0_it layout");
}

namespace {
// Struct_140392ab0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140392ab0_prev {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140392ab0_prev) == 0x18, "Struct_140392ab0_prev layout");
}

namespace {
struct Struct_140392ab0_bucket;
struct Struct_140392ab0_node;
}

// Opaque_140392ab0_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140392ab0_map;

namespace {
// Struct_140392ab0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140392ab0_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int mappedValue;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    Struct_140392ab0_bucket* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140392ab0_bucket) == 0x18, "Struct_140392ab0_bucket layout");
}

namespace {
// Struct_140392ab0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140392ab0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int mappedValue;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    Struct_140392ab0_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140392ab0_node) == 0x18, "Struct_140392ab0_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BGSBaseAlias_RemoveFromLinkedExternalMap(void* self);  // 140392e10

extern "C" char sub_140392ab0(Opaque_140392ab0_map* map /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    clib::BSTScatterTableBody* self = (clib::BSTScatterTableBody*)map;
    unsigned hashBuf[4];  // src: GUESS (medium) scratch output of CRC32 hash
    unsigned hash;  // src: GUESS (high) hash of key, masked into bucket index
    char* buckets;  // src: GUESS (medium) bucket array at self+0x20
    int mask;  // src: GUESS (high) bucket count - 1
    Struct_140392ab0_bucket* bucket;  // src: GUESS (high) home bucket for key
    Struct_140392ab0_node* node;  // src: GUESS (high) chain walker
    int freeCount;  // src: GUESS (medium) free-slot count at self+8
    Struct_140392ab0_bucket* freeNode;  // src: GUESS (medium) candidate free slot found by scan
    unsigned freeIdx;  // src: GUESS (medium) free-slot index cursor at self+0xC
    Struct_140392ab0_cand* cand;  // src: GUESS (medium) candidate during free-slot scan
    Struct_140392ab0_prev* prev;  // src: GUESS (medium) chain predecessor of home bucket entry
    Struct_140392ab0_it* it;  // src: GUESS (medium) chain iterator
    char* head;  // src: GUESS (medium) list head from self+0x10
    unsigned long long savedNext;  // src: GUESS (medium) saved chain link during move

    BSCRC32_CRC_8Bytes(&map, *key);
    hash = *(unsigned*)&map;
retry:
    // Lazily allocate the bucket array; sub_140392e10 grows it when empty.
    for (;;) {
        buckets = (char*)self->entries;
        if (buckets)
            break;
        BGSBaseAlias_RemoveFromLinkedExternalMap(self);
    }
    mask = (int)self->capacity - 1;
    bucket = (Struct_140392ab0_bucket*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)mask)];
    if (bucket->next) {
        node = (Struct_140392ab0_node*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)((int)self->capacity - 1))];
        do {
            // Key already present: overwrite value and report success.
            if (node->key == *key) {
                node->mappedValue = *value;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self->sentinel);
        freeCount = self->free;
        freeNode = 0;
        if (!freeCount) {
            BGSBaseAlias_RemoveFromLinkedExternalMap(self);
            goto retry;
        }
        freeIdx = self->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            self->good = freeIdx;
            cand = (Struct_140392ab0_cand*)&((Struct_Holder_cap_el*)buckets)[freeIdx];
            if (cand->next)
                cand = (Struct_140392ab0_cand*)freeNode;
            freeNode = (Struct_140392ab0_bucket*)cand;
        } while (!cand);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(hashBuf, bucket->key);
        prev = (Struct_140392ab0_prev*)&((Struct_Holder_cap_el*)buckets)[(hashBuf[0] & (unsigned)((int)self->capacity - 1))];
        if ((char*)bucket == (char*)prev) {
            // Occupant is in its home bucket: chain the new entry right after it.
            savedNext = (unsigned long long)bucket->next;
            freeNode->key = *key;
            freeNode->mappedValue = *value;
            *(unsigned long long*)&freeNode->next = savedNext;
            bucket->next = freeNode;
        } else {
            // Occupant is displaced: move it to the free slot and take its place.
            for (it = (Struct_140392ab0_it*)prev->freeNode; (char*)it != (char*)bucket; it = (Struct_140392ab0_it*)it->next)
                prev = (Struct_140392ab0_prev*)it;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((const __m128i*)bucket));
            freeNode->next = bucket->next;
            prev->freeNode = (char*)freeNode;
            head = (char*)self->sentinel;
            bucket->key = *key;
            bucket->mappedValue = *value;
            *(char**)&bucket->next = head;
        }
    } else {
        // Home bucket is empty: insert directly.
        head = (char*)self->sentinel;
        bucket->key = *key;
        bucket->mappedValue = *value;
        *(char**)&bucket->next = head;
        --*(int*)&self->free;
    }
    return 1;
}
