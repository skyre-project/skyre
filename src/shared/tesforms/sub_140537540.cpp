// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (Clone of the named BSTHashMap::Insert; updates an existing key or inserts into a free slot with chai)
// sub_140537540: cloned from sub_1405644c0 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/_nested.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140537540_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140537540_cand {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140537540_cand) == 0x18, "Struct_140537540_cand layout");
}

namespace {
// Struct_140537540_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140537540_it {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140537540_it) == 0x18, "Struct_140537540_it layout");
}

namespace {
// Struct_140537540_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140537540_prev {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140537540_prev) == 0x18, "Struct_140537540_prev layout");
}

namespace {
struct Struct_140537540_bucket;
struct Struct_140537540_node;
}

// Opaque_140537540_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140537540_map;

namespace {
// Struct_140537540_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140537540_bucket {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    Struct_140537540_bucket* unk10;  // 10
};
static_assert(sizeof(Struct_140537540_bucket) == 0x18, "Struct_140537540_bucket layout");
}

namespace {
// Struct_140537540_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140537540_node {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    Struct_140537540_node* unk10;  // 10
};
static_assert(sizeof(Struct_140537540_node) == 0x18, "Struct_140537540_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_37870(void* self);  // 140537870

// Bucket nodes are 0x18 bytes: key at +0, value at +8, chain link at +0x10.
extern "C" char sub_140537540(Opaque_140537540_map* map /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    clib::BSTScatterTableBody* self = (clib::BSTScatterTableBody*)map;
    unsigned hashOut[4];  // src: GUESS (medium) scratch for the rehash helper
    unsigned hash;  // src: GUESS (medium) low 32 bits of the key hash
    char* buckets;  // src: GUESS (medium) bucket array pointer
    int mask;  // src: GUESS (medium) bucket count minus one
    Struct_140537540_bucket* bucket;  // src: GUESS (medium) bucket for the key
    Struct_140537540_node* node;  // src: GUESS (medium) chain walker
    int freeCount;  // src: GUESS (medium) remaining free slots
    Struct_140537540_bucket* freeNode;  // src: GUESS (medium) free slot found during probing
    unsigned freeIdx;  // src: GUESS (medium) free slot index
    Struct_140537540_cand* cand;  // src: GUESS (medium) free slot candidate
    Struct_140537540_prev* prev;  // src: GUESS (medium) chain predecessor
    Struct_140537540_it* it;  // src: GUESS (medium) chain iterator
    char* head;  // src: GUESS (medium) old chain head
    char* savedNext;  // src: GUESS (medium) saved chain link
    u64 moved;  // src: GUESS (low) value copied from a relocated node

    BSCRC32_CRC_8Bytes(&map, *key);
    hash = *(unsigned*)&map;
retry:
    for (;;) {
        buckets = (char*)self->entries;
        if (buckets)
            break;
        BSTScatterTable_Resize_37870(self);
    }
    mask = (int)self->capacity - 1;
    bucket = (Struct_140537540_bucket*)(buckets + 0x18ULL * (hash & (unsigned)mask));
    if (bucket->unk10) {
        node = (Struct_140537540_node*)(buckets + 0x18ULL * (hash & (unsigned)((int)self->capacity - 1)));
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
            BSTScatterTable_Resize_37870(self);
            goto retry;
        }
        freeIdx = self->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            self->good = freeIdx;
            cand = (Struct_140537540_cand*)(buckets + 0x18ULL * freeIdx);
            if (cand->unk10)
                cand = (Struct_140537540_cand*)freeNode;
            freeNode = (Struct_140537540_bucket*)cand;
        } while (!cand);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(hashOut, bucket->unk00);
        prev = (Struct_140537540_prev*)(buckets + 0x18ULL * (hashOut[0] & (unsigned)((int)self->capacity - 1)));
        if ((char*)bucket == (char*)prev) {
            savedNext = (char*)bucket->unk10;
            freeNode->unk00 = *key;
            freeNode->unk08 = *value;
            *(char**)&freeNode->unk10 = savedNext;
            bucket->unk10 = freeNode;
        } else {
            for (it = (Struct_140537540_it*)prev->unk10; (char*)it != (char*)bucket; it = (Struct_140537540_it*)it->unk10)
                prev = (Struct_140537540_prev*)it;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((const __m128i*)bucket));
            freeNode->unk10 = bucket->unk10;
            prev->unk10 = (char*)freeNode;
            head = (char*)self->sentinel;
            bucket->unk00 = *key;
            bucket->unk08 = *value;
            *(char**)&bucket->unk10 = head;
        }
    } else {
        head = (char*)self->sentinel;
        bucket->unk00 = *key;
        bucket->unk08 = *value;
        *(char**)&bucket->unk10 = head;
        --*(int*)&self->free;
    }
    return 1;
}
