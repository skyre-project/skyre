// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-map insert or update of key/value with chained buckets, free-slot scan, and a grow/rehash retry)
// sub_14082a650: hash-map insert/update of (*key -> *val); returns true.
// Bucket node layout (0x18 bytes): key @0x0, value @0x8, next @0x10.
#include "types/_nested.h"

#include <intrin.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14082a650_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082a650_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082a650_candidate) == 0x18, "Struct_14082a650_candidate layout");
}

namespace {
// Struct_14082a650_mainHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082a650_mainHead {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082a650_mainHead) == 0x18, "Struct_14082a650_mainHead layout");
}

namespace {
// Struct_14082a650_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082a650_prev {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082a650_prev) == 0x18, "Struct_14082a650_prev layout");
}

namespace {
struct Struct_14082a650_bucket;
}

namespace {
// Struct_14082a650_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082a650_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    int mappedNumber;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    Struct_14082a650_bucket* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082a650_bucket) == 0x18, "Struct_14082a650_bucket layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_2c030(void* self);  // 14082c030

extern "C" int sub_14082a650(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, int* value /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    unsigned bucketHash = keyHash;  // src: GUESS (medium)
    char* entries;  // src: GUESS (medium)
    Struct_14082a650_bucket* bucket;  // src: GUESS (medium)
    int bucketMask;  // src: GUESS (medium)
    while (1) {
        entries = (char*)table->entries;
        if (entries)
            break;
    LABEL_13:
        BSTScatterTable_Resize_2c030(table);  // grow/rehash, then retry
    }
    bucketMask = table->capacity - 1;
    bucket = (Struct_14082a650_bucket*)&((Struct_Holder_cap_el*)entries)[(bucketHash & (unsigned)bucketMask)];
    if (bucket->next) {
        Struct_14082a650_bucket* node = bucket;  // src: GUESS (medium)
        do {
            if (node->key == *key) {
                node->mappedNumber = *value;  // key already present: update value
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)table->sentinel);
        int freeCount = table->free;  // src: GUESS (medium)
        Struct_14082a650_bucket* freeSlot = 0;  // src: GUESS (medium)
        if (!freeCount)
            goto LABEL_13;
        unsigned freeIndex = table->good;  // src: GUESS (medium)
        do {
            freeIndex = (unsigned)bucketMask & (freeIndex - 1);
            table->good = freeIndex;
            Struct_14082a650_candidate* candidate = (Struct_14082a650_candidate*)&((Struct_Holder_cap_el*)entries)[freeIndex];  // src: GUESS (medium)
            if (candidate->next)
                candidate = (Struct_14082a650_candidate*)freeSlot;
            freeSlot = (Struct_14082a650_bucket*)candidate;
        } while (!freeSlot);
        table->free = freeCount - 1;
        unsigned occupantHash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&occupantHash, bucket->key);
        Struct_14082a650_mainHead* mainHead = (Struct_14082a650_mainHead*)&((Struct_Holder_cap_el*)entries)[(occupantHash & (unsigned)(table->capacity - 1))];  // src: GUESS (medium)
        if ((char*)bucket == (char*)mainHead) {
            unsigned long long savedNext = (unsigned long long)bucket->next;  // src: GUESS (medium)
            freeSlot->key = *key;
            freeSlot->mappedNumber = *value;
            *(unsigned long long*)&freeSlot->next = savedNext;
            bucket->next = freeSlot;
        } else {
            Struct_14082a650_prev* prev;  // src: GUESS (medium)
            for (prev = (Struct_14082a650_prev*)mainHead->next; (char*)prev != (char*)bucket; prev = (Struct_14082a650_prev*)prev->next)
                mainHead = (Struct_14082a650_mainHead*)prev;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)bucket));
            freeSlot->next = bucket->next;
            mainHead->next = (char*)freeSlot;
            char* head = (char*)table->sentinel;  // src: GUESS (medium)
            bucket->key = *key;
            bucket->mappedNumber = *value;
            *(char**)&bucket->next = head;
        }
    } else {
        char* head = (char*)table->sentinel;  // src: GUESS (medium)
        bucket->key = *key;
        bucket->mappedNumber = *value;
        *(char**)&bucket->next = head;
        --*(int*)&table->free;
    }
    return 1;
}
