// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (chained scatter table insert; assigns existing node value via BSFixedString::operator=, else allocat)
// sub_14062b390: insert-or-assign into a chained scatter table (0x18-byte nodes: 64-bit key via sub_140632c40 compare, value copied with sub_140eb1040/sub_140eb11e0); returns 1
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14062b390_chain_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062b390_chain_2 {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062b390_chain_2) == 0x18, "Struct_14062b390_chain_2 layout");
}

namespace {
// Struct_14062b390_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062b390_cand {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062b390_cand) == 0x18, "Struct_14062b390_cand layout");
}

namespace {
// Struct_14062b390_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062b390_homeBucket {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14062b390_homeBucket) == 0x18, "Struct_14062b390_homeBucket layout");
}

namespace {
struct Struct_14062b390_chain;
}

namespace {
// Struct_14062b390_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062b390_chain {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedName;           // 08  src: GUESS (medium)
    Struct_14062b390_chain* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062b390_chain) == 0x18, "Struct_14062b390_chain layout");
}

namespace {
struct Struct_14062b390_bucket;
}

// Opaque_14062b390_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062b390_value;

namespace {
// Struct_14062b390_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062b390_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned char mappedName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_14062b390_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062b390_bucket) == 0x18, "Struct_14062b390_bucket layout");
}

extern "C" unsigned char SaveCharacterID_Equal(void* a, void* b);  // 140632c40
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSTScatterTable_Grow_2fd00(void* a);  // 14062fd00

// Hash-table insert (key at *a2, value a3) with chained buckets and displacement; returns 1.
extern "C" char sub_14062b390(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, Opaque_14062b390_value* value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets;  // src: GUESS (medium)
restart:
    buckets = (char*)table->entries;
    if (!buckets) {
    grow:  // no bucket array yet, or no free slot left
        BSTScatterTable_Grow_2fd00(table);
        goto restart;
    }
    unsigned long long bucketIndex = hash & (unsigned)(table->capacity - 1);  // src: GUESS (medium)
    Struct_14062b390_bucket* bucket = (Struct_14062b390_bucket*)&((Struct_Holder_cap_el*)buckets)[bucketIndex];  // src: GUESS (medium)
    if (bucket->next) {
        Struct_14062b390_chain* node = (Struct_14062b390_chain*)bucket;  // src: GUESS (medium)
        do {
            if (SaveCharacterID_Equal(node, key)) {
                BSFixedString_assign_b11e0(&node->mappedName, value);
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)table->sentinel);
        int freeCount = table->free;  // src: GUESS (medium)
        Struct_14062b390_chain* freeNode = nullptr;  // src: GUESS (medium)
        if (!freeCount)
            goto grow;
        unsigned freeIdx = table->good;  // src: GUESS (medium)
        int mask = table->capacity - 1;  // src: GUESS (medium)
        do {
            freeIdx = mask & (freeIdx - 1);
            table->good = freeIdx;
            Struct_14062b390_cand* cand = (Struct_14062b390_cand*)&((Struct_Holder_cap_el*)buckets)[(unsigned long long)freeIdx];  // src: GUESS (medium)
            if (cand->next)
                cand = (Struct_14062b390_cand*)freeNode;
            freeNode = (Struct_14062b390_chain*)cand;
        } while (!freeNode);
        table->free = freeCount - 1;
        unsigned hashOut[14];  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(hashOut, bucket->key);
        Struct_14062b390_homeBucket* homeBucket = (Struct_14062b390_homeBucket*)&((Struct_Holder_cap_el*)buckets)[((unsigned long long)hashOut[0] & (unsigned)(table->capacity - 1))];  // src: GUESS (medium)
        if ((char*)bucket == (char*)homeBucket) {
            Struct_14062b390_bucket* nextOfBucket = bucket->next;  // src: GUESS (medium)
            freeNode->key = *key;
            BSFixedString_ctor_b1040(&freeNode->mappedName, value);
            *(void**)&freeNode->next = nextOfBucket;
            *(char**)&bucket->next = (char*)freeNode;
        } else {
            Struct_14062b390_chain_2* chain;  // src: GUESS (medium)
            for (chain = (Struct_14062b390_chain_2*)homeBucket->freeNode; (char*)chain != (char*)bucket; chain = (Struct_14062b390_chain_2*)chain->next)
                homeBucket = (Struct_14062b390_homeBucket*)chain;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)bucket));
            *(void**)&freeNode->next = bucket->next;
            homeBucket->freeNode = (char*)freeNode;
            void* oldHead = table->sentinel;  // src: GUESS (medium)
            bucket->key = *key;
            BSFixedString_ctor_b1040(&bucket->mappedName, value);
            *(void**)&bucket->next = oldHead;
        }
    } else {
        void* oldHead = table->sentinel;  // src: GUESS (medium)
        bucket->key = *key;
        BSFixedString_ctor_b1040(&bucket->mappedName, value);
        *(void**)&bucket->next = oldHead;
        --*(int*)&table->free;
    }
    return 1;
}
