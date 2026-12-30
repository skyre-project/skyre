// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, probes buckets with chained nodes, relocates colliding entry, uses free-slot scan from e)
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1414c5c50_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5c50_freeSlot {
    unsigned char _pad_0[0x10];
    unsigned char arrayStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414c5c50_freeSlot) == 0x18, "Struct_1414c5c50_freeSlot layout");
}

namespace {
// Struct_1414c5c50_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5c50_bucket {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char arrayStorage[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* freeSlot;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c5c50_bucket) == 0x20, "Struct_1414c5c50_bucket layout");
}

namespace {
// Struct_1414c5c50_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5c50_candidate {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c5c50_candidate) == 0x20, "Struct_1414c5c50_candidate layout");
}

namespace {
// Struct_1414c5c50_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5c50_homeBucket {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c5c50_homeBucket) == 0x20, "Struct_1414c5c50_homeBucket layout");
}

namespace {
// Struct_1414c5c50_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5c50_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned char sharedArray[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* next;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c5c50_node) == 0x20, "Struct_1414c5c50_node layout");
}

namespace {
// Struct_1414c5c50_walker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5c50_walker {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c5c50_walker) == 0x20, "Struct_1414c5c50_walker layout");
}

// Opaque_1414c5c50_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c5c50_table;

// Opaque_1414c5c50_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c5c50_value;
// Hash-table lookup/insert with linear-probe relocation (sub_1414c5c50).
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_cc250(void* self);  // 1414cc250
extern "C" long long BSScript_Variable_CopyFrom(void* dst, void* next, void* key, void* val);  // 1414c9a20
extern "C" int* BSTSmallSharedArray_assign(void* dst, void* src);  // 1414c7d60

extern "C" char sub_1414c5c50(Opaque_1414c5c50_table* table /* src: GUESS (low) */, u64* key /* src: GUESS (medium) */, Opaque_1414c5c50_value* value /* src: GUESS (medium) */) {
    clib::BSTScatterTableBody* self = (clib::BSTScatterTableBody*)table;
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    unsigned hash = keyHash;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    for (;;) {
        buckets = (char*)self->entries;
        if (buckets) break;
    retry:
        // no bucket array yet: grow/resize the table, then retry
        BSTScatterTable_Resize_cc250(table);
    }
    int mask = (int)self->capacity - 1;  // src: GUESS (medium)
    Struct_1414c5c50_bucket* bucket = (Struct_1414c5c50_bucket*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)mask)];  // src: GUESS (medium)
    Struct_1414c5c50_node* node = (Struct_1414c5c50_node*)bucket;  // src: GUESS (medium)
    if (bucket->freeSlot) {
        // walk the chain: if the key already exists, update its value and return
        do {
            if (node->key == *key) {
                BSTSmallSharedArray_assign(&node->sharedArray, value);
                return 1;
            }
            node = (Struct_1414c5c50_node*)node->next;
        } while ((char*)node != (char*)self->sentinel);
        int freeCount = self->free;  // src: GUESS (medium)
        Struct_1414c5c50_freeSlot* freeSlot = nullptr;  // src: GUESS (medium)
        if (!freeCount) goto retry;
        unsigned freeIdx = self->good;  // src: GUESS (medium)
        Struct_1414c5c50_candidate* candidate;  // src: GUESS (medium)
        // scan backwards for a free bucket to hold the new node
        do {
            candidate = (Struct_1414c5c50_candidate*)&((Struct_Holder_cap_el*)buckets)[(mask & (unsigned)(freeIdx - 1))];
            freeIdx = mask & (freeIdx - 1);
            self->good = freeIdx;
            if (candidate->next) candidate = (Struct_1414c5c50_candidate*)freeSlot;
            freeSlot = (Struct_1414c5c50_freeSlot*)candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        unsigned rehash[14];  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(rehash, bucket->key);
        Struct_1414c5c50_homeBucket* homeBucket = (Struct_1414c5c50_homeBucket*)&((Struct_Holder_cap_el*)buckets)[(rehash[0] & (unsigned)((int)self->capacity - 1))];  // src: GUESS (medium)
        if ((char*)bucket == (char*)homeBucket) {
            BSScript_Variable_CopyFrom(freeSlot, bucket->freeSlot, key, value);
            bucket->freeSlot = (char*)freeSlot;
        } else {
            // occupant belongs to another chain: move it to the free slot and relink its predecessor
            Struct_1414c5c50_walker* walker;  // src: GUESS (medium)
            for (walker = (Struct_1414c5c50_walker*)homeBucket->next; (char*)walker != (char*)bucket; walker = (Struct_1414c5c50_walker*)walker->next)
                homeBucket = (Struct_1414c5c50_homeBucket*)walker;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)bucket));
            _mm_storeu_si128((__m128i*)&freeSlot->arrayStorage, _mm_loadu_si128((__m128i*)&bucket->arrayStorage));
            homeBucket->next = (char*)freeSlot;
            BSScript_Variable_CopyFrom(bucket, self->sentinel, key, value);
        }
    } else {
        BSScript_Variable_CopyFrom(bucket, self->sentinel, key, value);
        --*(int*)&self->free;
    }
    return 1;
}
