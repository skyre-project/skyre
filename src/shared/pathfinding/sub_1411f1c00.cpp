// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (Clone of the known BSTHashMap::Insert; hashes key, walks bucket chain, updates existing key or fills)
// sub_1411f1c00: cloned from sub_1405644c0 (same instruction shape; address references re-pointed by shapeclone.py)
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
// Struct_1411f1c00_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f1c00_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f1c00_candidate) == 0x18, "Struct_1411f1c00_candidate layout");
}

namespace {
// Struct_1411f1c00_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f1c00_it {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f1c00_it) == 0x18, "Struct_1411f1c00_it layout");
}

namespace {
// Struct_1411f1c00_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f1c00_prev {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f1c00_prev) == 0x18, "Struct_1411f1c00_prev layout");
}

namespace {
struct Struct_1411f1c00_bucket;
struct Struct_1411f1c00_node;
}

// Opaque_1411f1c00_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411f1c00_map;

namespace {
// Struct_1411f1c00_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f1c00_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int index;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    Struct_1411f1c00_bucket* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f1c00_bucket) == 0x18, "Struct_1411f1c00_bucket layout");
}

namespace {
// Struct_1411f1c00_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f1c00_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int index;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    Struct_1411f1c00_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f1c00_node) == 0x18, "Struct_1411f1c00_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_f2260(void* self);  // 1411f2260

extern "C" int sub_1411f1c00(Opaque_1411f1c00_map* map /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    clib::BSTScatterTableBody* self = (clib::BSTScatterTableBody*)map;
    unsigned hashWords[4];  // src: GUESS (low) hash output buffer
    unsigned hash;  // src: GUESS (medium) hash of key
    char* buckets;  // src: GUESS (medium) bucket array
    int mask;  // src: GUESS (medium) bucket count - 1
    Struct_1411f1c00_bucket* bucket;  // src: GUESS (medium) bucket at hash index
    Struct_1411f1c00_node* node;  // src: GUESS (medium) chain walk cursor
    int freeCount;  // src: GUESS (low) free-slot counter
    Struct_1411f1c00_bucket* freeSlot;  // src: GUESS (medium) free node found by scan
    unsigned freeIndex;  // src: GUESS (medium) free-scan index
    Struct_1411f1c00_candidate* candidate;  // src: GUESS (low) scan candidate
    Struct_1411f1c00_prev* prev;  // src: GUESS (medium) node preceding bucket in chain
    Struct_1411f1c00_it* it;  // src: GUESS (low) chain iterator
    char* oldHead;  // src: GUESS (low) saved chain head
    char* head;  // src: GUESS (low) saved chain head
    unsigned long long tmpNext;  // src: GUESS (low) saved next pointer

    BSCRC32_CRC_8Bytes(&map, *key);
    hash = *(unsigned*)&map;
retry:
    for (;;) {
        buckets = (char*)self->entries;
        if (buckets)
            break;
        BSTScatterTable_Resize_f2260(self);
    }
    mask = (int)self->capacity - 1;
    bucket = (Struct_1411f1c00_bucket*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)mask)];
    if (bucket->next) {
        node = (Struct_1411f1c00_node*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)((int)self->capacity - 1))];
        do {
            if (node->key == *key) {
                node->index = *value;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self->sentinel);
        freeCount = self->free;
        freeSlot = 0;
        if (!freeCount) {
            BSTScatterTable_Resize_f2260(self);
            goto retry;
        }
        freeIndex = self->good;
        do {
            freeIndex = (unsigned)mask & (freeIndex - 1);
            self->good = freeIndex;
            candidate = (Struct_1411f1c00_candidate*)&((Struct_Holder_cap_el*)buckets)[freeIndex];
            if (candidate->next)
                candidate = (Struct_1411f1c00_candidate*)freeSlot;
            freeSlot = (Struct_1411f1c00_bucket*)candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(hashWords, bucket->key);
        prev = (Struct_1411f1c00_prev*)&((Struct_Holder_cap_el*)buckets)[(hashWords[0] & (unsigned)((int)self->capacity - 1))];
        if ((char*)bucket == (char*)prev) {
            tmpNext = (unsigned long long)bucket->next;
            freeSlot->key = *key;
            freeSlot->index = *value;
            *(unsigned long long*)&freeSlot->next = tmpNext;
            bucket->next = freeSlot;
        } else {
            for (it = (Struct_1411f1c00_it*)prev->freeSlot; (char*)it != (char*)bucket; it = (Struct_1411f1c00_it*)it->next)
                prev = (Struct_1411f1c00_prev*)it;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)bucket));
            freeSlot->next = bucket->next;
            prev->freeSlot = (char*)freeSlot;
            oldHead = (char*)self->sentinel;
            bucket->key = *key;
            bucket->index = *value;
            *(char**)&bucket->next = oldHead;
        }
    } else {
        head = (char*)self->sentinel;
        bucket->key = *key;
        bucket->index = *value;
        *(char**)&bucket->next = head;
        --*(int*)&self->free;
    }
    return 1;
}
