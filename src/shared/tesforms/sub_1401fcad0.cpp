// name: BSTHashMap::InsertOrUpdate  // src: GUESS (confidence: medium) (hash-map insert-or-update with bucket chains)
#include "types/_nested.h"
#include <intrin.h>
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_1401fcad0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fcad0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1401fcad0_candidate) == 0x18, "Struct_1401fcad0_candidate layout");
}

namespace {
// Struct_1401fcad0_otherHome: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fcad0_otherHome {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1401fcad0_otherHome) == 0x18, "Struct_1401fcad0_otherHome layout");
}

namespace {
// Struct_1401fcad0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fcad0_prev {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1401fcad0_prev) == 0x18, "Struct_1401fcad0_prev layout");
}

namespace {
struct Struct_1401fcad0_freeSlot;
struct Struct_1401fcad0_node;
}

namespace {
// Struct_1401fcad0_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fcad0_freeSlot {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    Struct_1401fcad0_freeSlot* unk10;   // 10
};
static_assert(sizeof(Struct_1401fcad0_freeSlot) == 0x18, "Struct_1401fcad0_freeSlot layout");
}

namespace {
// Struct_1401fcad0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fcad0_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    Struct_1401fcad0_node* unk10;       // 10
};
static_assert(sizeof(Struct_1401fcad0_node) == 0x18, "Struct_1401fcad0_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTHashMap_Resize_fdc50(void* self);  // 1401fdc50

// Hash-map insert-or-update (key u32 @+0, value u64 @+8, next @+0x10; buckets @+0x20).
extern "C" char sub_1401fcad0(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium)
    unsigned int hashOther;  // src: GUESS (medium)
    int hashBits;  // src: GUESS (medium)
    int mask;  // src: GUESS (high)
    int freeCount;  // src: GUESS (medium)
    unsigned int freeIndex;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (high)
    Struct_1401fcad0_freeSlot* homeBucket;  // src: GUESS (high)
    Struct_1401fcad0_node* node;  // src: GUESS (high)
    Struct_1401fcad0_freeSlot* freeSlot;  // src: GUESS (medium)
    Struct_1401fcad0_candidate* candidate;  // src: GUESS (medium)
    Struct_1401fcad0_otherHome* otherHome;  // src: GUESS (medium)
    Struct_1401fcad0_prev* prev;  // src: GUESS (medium)
    char* savedHead;  // src: GUESS (low)
    char* savedHead2;  // src: GUESS (low)
    unsigned long long nextLink;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&hash, *key);
    hashBits = hash;
    for (;;) {
        buckets = (char*)map->entries;
        if (buckets)
            break;
    LABEL_13:
        BSTHashMap_Resize_fdc50(map);
    }
    mask = map->capacity - 1;
    homeBucket = (Struct_1401fcad0_freeSlot*)(buckets + 0x18ULL * (unsigned int)(hashBits & (unsigned int)mask));
    if (homeBucket->unk10) {
        // Home bucket occupied: search its chain for an existing key first.
        node = (Struct_1401fcad0_node*)(buckets + 0x18ULL * (unsigned int)(hashBits & (unsigned int)(map->capacity - 1)));
        do {
            if (node->unk00 == *key) {
                node->unk08 = *value;
                return 1;
            }
            node = node->unk10;
        } while ((char*)node != (char*)map->sentinel);
        freeCount = map->free;
        freeSlot = 0;
        if (!freeCount)
            goto LABEL_13;
        // Scan downward for a free slot to hold the new entry.
        freeIndex = map->good;
        do {
            freeIndex = (unsigned int)mask & (freeIndex - 1);
            map->good = freeIndex;
            candidate = (Struct_1401fcad0_candidate*)(buckets + 0x18ULL * freeIndex);
            if (candidate->unk10)
                candidate = (Struct_1401fcad0_candidate*)freeSlot;
            freeSlot = (Struct_1401fcad0_freeSlot*)candidate;
        } while (!candidate);
        map->free = freeCount - 1;
        BSCRC32_CRC_4Bytes(&hashOther, homeBucket->unk00);
        otherHome = (Struct_1401fcad0_otherHome*)(buckets + 0x18ULL * (unsigned int)(hashOther & (unsigned int)(map->capacity - 1)));
        if ((char*)homeBucket == (char*)otherHome) {
            // Occupant belongs to its home: chain the new entry right after the head.
            nextLink = (unsigned long long)homeBucket->unk10;
            freeSlot->unk00 = *key;
            freeSlot->unk08 = *value;
            *(unsigned long long*)&freeSlot->unk10 = nextLink;
            homeBucket->unk10 = freeSlot;
        } else {
            // Occupant is displaced: move it to the free slot and take its place.
            for (prev = (Struct_1401fcad0_prev*)otherHome->unk10; (char*)prev != (char*)homeBucket; prev = (Struct_1401fcad0_prev*)prev->unk10)
                otherHome = (Struct_1401fcad0_otherHome*)prev;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)homeBucket));
            freeSlot->unk10 = homeBucket->unk10;
            otherHome->unk10 = (char*)freeSlot;
            savedHead = (char*)map->sentinel;
            homeBucket->unk00 = *key;
            homeBucket->unk08 = *value;
            *(char**)&homeBucket->unk10 = savedHead;
        }
    } else {
        // Home bucket empty: write the entry directly.
        savedHead2 = (char*)map->sentinel;
        homeBucket->unk00 = *key;
        homeBucket->unk08 = *value;
        *(char**)&homeBucket->unk10 = savedHead2;
        --*(int*)&map->free;
    }
    return 1;
}
