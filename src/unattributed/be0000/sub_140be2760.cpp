// name: HashMap::InsertOrUpdate  // src: GUESS (confidence: medium) (key lookup, update-or-insert, returns true)
// sub_140be2760: cloned from sub_141496030 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash-map insert-or-update (key -> u32 value), returns true.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140be2760_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be2760_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be2760_candidate) == 0x18, "Struct_140be2760_candidate layout");
}

namespace {
// Struct_140be2760_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be2760_home {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140be2760_home) == 0x18, "Struct_140be2760_home layout");
}

namespace {
// Struct_140be2760_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be2760_iter {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be2760_iter) == 0x18, "Struct_140be2760_iter layout");
}

namespace {
struct Struct_140be2760_freeSlot;
struct Struct_140be2760_node;
}

// Opaque_140be2760_prev: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be2760_prev;

namespace {
// Struct_140be2760_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be2760_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned int mappedValue;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    Struct_140be2760_freeSlot* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140be2760_freeSlot) == 0x18, "Struct_140be2760_freeSlot layout");
}

namespace {
// Struct_140be2760_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be2760_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int mappedValue;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    Struct_140be2760_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be2760_node) == 0x18, "Struct_140be2760_node layout");
}

namespace {
// Struct_140be2760_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be2760_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int mappedValue;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be2760_bucket) == 0x18, "Struct_140be2760_bucket layout");
}

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSScatterTable_Resize_e6770(void* self);  // 140be6770

extern "C" char sub_140be2760(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, clib::BSFixedString* key /* src: GUESS (medium) */, unsigned int* value /* src: GUESS (medium) */) {
    unsigned int keyHash;  // src: GUESS (medium) (hash of *key, returned via out pointer)
    unsigned int occupantHash[14];  // src: GUESS (low) (scratch hash output for the displaced entry)
    unsigned int hash;  // src: GUESS (medium) (working copy of keyHash)
    char* buckets;  // src: GUESS (medium) (table base, map+0x20)
    int mask;  // src: GUESS (medium) (bucketCount - 1)
    Struct_140be2760_bucket* bucket;  // src: GUESS (medium) (home bucket for hash)
    Struct_140be2760_node* node;  // src: GUESS (medium) (chain walk cursor)
    int freeCount;  // src: GUESS (medium) (map+8, free slots left)
    Struct_140be2760_freeSlot* freeSlot;  // src: GUESS (medium) (candidate node taken from free list)
    Struct_140be2760_home* home;  // src: GUESS (low) (home bucket of displaced entry)
    unsigned int freeIndex;  // src: GUESS (medium) (map+0xC, free-scan cursor)
    Struct_140be2760_candidate* candidate;  // src: GUESS (low) (free-scan probe)
    Opaque_140be2760_prev* prev;  // src: GUESS (medium) (chain predecessor of bucket)
    Struct_140be2760_iter* iter;  // src: GUESS (low) (chain iterator)
    char* savedNext;  // src: GUESS (low) (bucket's chain link saved across move)
    Struct_140be2760_freeSlot* sentinel;  // src: GUESS (medium) (map+0x10 list end sentinel)
    Struct_140be2760_freeSlot* savedHead;  // src: GUESS (low) (sentinel saved across update)

    BSCRC32_CRC_8Bytes(&keyHash, (unsigned long long)key->data);
    hash = keyHash;

top:
    buckets = (char*)map->entries;
    if (!buckets) {
    grow:  // retail LABEL_13
        BSScatterTable_Resize_e6770(map);
        goto top;
    }
    mask = map->capacity - 1;
    bucket = (Struct_140be2760_bucket*)&((Struct_Holder_cap_el*)buckets)[(size_t)(hash & (unsigned)mask)];
    if (bucket->next) {
        node = (Struct_140be2760_node*)&((Struct_Holder_cap_el*)buckets)[(size_t)(hash & (unsigned)(map->capacity - 1))];
        do {
            if (node->key == (unsigned long long)key->data) {
                node->mappedValue = *value;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)map->sentinel);
        freeCount = map->free;
        freeSlot = 0;
        // no free slot left: retail grows the table (goto LABEL_13); ours jumped to `top`, which only grows a null
        // table, so inserting into a full table looped forever (growscan.py, 11-08)
        if (!freeCount)
            goto grow;
        freeIndex = map->good;
        do {
            freeIndex = (unsigned)mask & (freeIndex - 1);
            map->good = freeIndex;
            candidate = (Struct_140be2760_candidate*)&((Struct_Holder_cap_el*)buckets)[(size_t)freeIndex];
            if (candidate->next)
                candidate = (Struct_140be2760_candidate*)freeSlot;
            freeSlot = (Struct_140be2760_freeSlot*)candidate;
        } while (!candidate);
        map->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(occupantHash, bucket->key);
        home = (Struct_140be2760_home*)&((Struct_Holder_cap_el*)buckets)[(size_t)(occupantHash[0] & (unsigned)(map->capacity - 1))];
        if ((char*)bucket == (char*)home) {
            savedNext = (char*)bucket->next;
            BSFixedString_ctor_b1040((void**)freeSlot, (void* const*)key);
            freeSlot->mappedValue = *value;
            *(char**)&freeSlot->next = savedNext;
            bucket->next = freeSlot;
        } else {
            for (iter = (Struct_140be2760_iter*)home->freeSlot; (char*)iter != (char*)bucket; iter = (Struct_140be2760_iter*)iter->next)
                home = (Struct_140be2760_home*)iter;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)bucket));
            *(char**)&freeSlot->next = (char*)bucket->next;
            home->freeSlot = (char*)freeSlot;
            savedHead = (Struct_140be2760_freeSlot*)*(char**)&map->sentinel;
            BSFixedString_ctor_b1040((void**)bucket, (void* const*)key);
            bucket->mappedValue = *value;
            bucket->next = savedHead;
        }
    } else {
        sentinel = (Struct_140be2760_freeSlot*)*(char**)&map->sentinel;
        BSFixedString_ctor_b1040((void**)bucket, (void* const*)key);
        bucket->mappedValue = *value;
        bucket->next = sentinel;
        --*(int*)&map->free;
    }
    return 1;
}
