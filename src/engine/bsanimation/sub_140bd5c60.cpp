// name: CacheTable::InsertOrUpdate  // src: GUESS (confidence: medium) (80-byte slot scatter table with chained probing)
// Inserts or updates an 80-byte entry in a scatter table.
#include "types/_nested.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140bd5c60_freeBucket_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd5c60_freeBucket_2 {
    float unk00;  // 00
};
static_assert(sizeof(Struct_140bd5c60_freeBucket_2) == 0x4, "Struct_140bd5c60_freeBucket_2 layout");
}

namespace {
// Struct_140bd5c60_freeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd5c60_freeBucket {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
    unsigned char _pad_24[0xC];
    float unk30;  // 30
    unsigned char _pad_34[0xC];
    float unk40;  // 40
};
static_assert(sizeof(Struct_140bd5c60_freeBucket) == 0x44, "Struct_140bd5c60_freeBucket layout");
}

namespace {
// Struct_140bd5c60_bucket_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd5c60_bucket_2 {
    float unk00;  // 00
};
static_assert(sizeof(Struct_140bd5c60_bucket_2) == 0x4, "Struct_140bd5c60_bucket_2 layout");
}

namespace {
// Struct_140bd5c60_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd5c60_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned char arrays[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
    unsigned long long next;           // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd5c60_bucket) == 0x50, "Struct_140bd5c60_bucket layout");
}

namespace {
// Struct_140bd5c60_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd5c60_candidate {
    unsigned char _pad_0[0x48];
    unsigned long long next;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd5c60_candidate) == 0x50, "Struct_140bd5c60_candidate layout");
}

namespace {
// Struct_140bd5c60_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd5c60_homeBucket {
    unsigned char _pad_0[0x48];
    char* next;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd5c60_homeBucket) == 0x50, "Struct_140bd5c60_homeBucket layout");
}

namespace {
// Struct_140bd5c60_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd5c60_next {
    unsigned char _pad_0[0x48];
    char* next;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd5c60_next) == 0x50, "Struct_140bd5c60_next layout");
}

namespace {
// Struct_140bd5c60_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd5c60_node {
    void* key;                        // 00  src: GUESS (medium)
    unsigned char arrays[0x40];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* next;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd5c60_node) == 0x50, "Struct_140bd5c60_node layout");
}

// Opaque_140bd5c60_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd5c60_key;

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" char BSTArray_16B_CopyFrom(void* src, void* dst);  // 140bd5160: BSTArray_16B::CopyFrom
extern "C" long long* BSScrapArray_Record0x10_ctor(void* s, void* o);  // 140bd7050
extern "C" void sub_140bd9e20(void* self, unsigned long long b, void* c, void* d);  // CacheEntry::CacheEntry
extern "C" void HashTable_Grow_da8c0(void* t);  // 140bda8c0: HashTable::Grow
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" char sub_140bd5c60(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, void* const* keyRef /* src: GUESS (medium) */, char* valueSrc /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, (unsigned long long)*keyRef);
    unsigned hash = keyHash;  // src: GUESS (medium)

    char* slots;  // src: GUESS (medium)
    for (;;) {
        slots = (char*)table->entries;
        if (slots)
            break;
    grow_table:
        HashTable_Grow_da8c0(table);
    }

    uint32_t bucketMask = table->capacity - 1;  // src: GUESS (medium)
    Struct_140bd5c60_bucket* bucket = (Struct_140bd5c60_bucket*)(slots + 0x50ULL * (hash & bucketMask));  // src: GUESS (medium)
    if (bucket->next) {
        Struct_140bd5c60_node* node = (Struct_140bd5c60_node*)bucket;  // src: GUESS (medium)
        const Opaque_140bd5c60_key* key = (Opaque_140bd5c60_key*)*keyRef;  // src: GUESS (medium)
        do {
            if ((const void*)node->key == key) {
                char* valueDst = (char*)&node->arrays;  // src: GUESS (medium)
                BSTArray_16B_CopyFrom(valueSrc, valueDst);
                BSTArray_16B_CopyFrom(valueSrc + 0x20, valueDst + 0x20);
                return 1;
            }
            node = (Struct_140bd5c60_node*)node->next;
        } while ((char*)node != (char*)table->sentinel);

        Struct_140bd5c60_freeBucket* freeBucket = nullptr;  // src: GUESS (medium)
        uint32_t freeCount = table->free;  // src: GUESS (medium)
        if (!freeCount)
            goto grow_table;

        uint32_t probeIdx = table->good;  // src: GUESS (medium)
        do {
            probeIdx = (probeIdx - 1) & bucketMask;
            table->good = probeIdx;
            Struct_140bd5c60_candidate* candidate = (Struct_140bd5c60_candidate*)(slots + 0x50ULL * probeIdx);  // src: GUESS (medium)
            if (candidate->next)
                candidate = (Struct_140bd5c60_candidate*)freeBucket;
            freeBucket = (Struct_140bd5c60_freeBucket*)candidate;
        } while (!freeBucket);

        table->free = freeCount - 1;
        if (!freeBucket)
            goto grow_table;

        unsigned keyHash2;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&keyHash2, bucket->key);
        Struct_140bd5c60_homeBucket* homeBucket = (Struct_140bd5c60_homeBucket*)(slots + 0x50ULL * (keyHash2 & (table->capacity - 1)));  // src: GUESS (medium)
        if ((char*)bucket == (char*)homeBucket) {
            sub_140bd9e20(freeBucket, bucket->next, (void*)keyRef, valueSrc);
            *(char**)&bucket->next = (char*)freeBucket;
        } else {
            for (Struct_140bd5c60_next* next = (Struct_140bd5c60_next*)homeBucket->next; (char*)next != (char*)bucket; next = (Struct_140bd5c60_next*)next->next)  // src: GUESS (medium)
                homeBucket = (Struct_140bd5c60_homeBucket*)next;

            _mm_storeu_ps(&((Struct_140bd5c60_freeBucket_2*)freeBucket)->unk00, _mm_loadu_ps(&((Struct_140bd5c60_bucket_2*)bucket)->unk00));
            _mm_storeu_ps(&freeBucket->unk10, _mm_loadu_ps((const float*)&bucket->unk10));
            _mm_storeu_ps(&freeBucket->unk20, _mm_loadu_ps((const float*)&bucket->unk20));
            _mm_storeu_ps(&freeBucket->unk30, _mm_loadu_ps((const float*)&bucket->unk30));
            _mm_storeu_ps(&freeBucket->unk40, _mm_loadu_ps((const float*)&bucket->unk40));
            homeBucket->next = (char*)freeBucket;
            sub_140bd9e20(bucket, (unsigned long long)table->sentinel, (void*)keyRef, valueSrc);
        }
    } else {
        uint64_t sentinelLink = (uint64_t)table->sentinel;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(bucket, (void*)keyRef);
        char* valueDst = (char*)&bucket->arrays;  // src: GUESS (medium)
        BSScrapArray_Record0x10_ctor(valueDst, valueSrc);
        BSScrapArray_Record0x10_ctor(valueDst + 0x20, valueSrc + 0x20);
        bucket->next = sentinelLink;
        --table->free;
    }
    return 1;
}
