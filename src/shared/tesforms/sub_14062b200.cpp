// name: BSTHashMap_uint_BSFixedString::Insert  // src: GUESS (confidence: medium) (hashes u32 key into bucket chains, assigns BSFixedString value via operator=, returns true on insert)
// Hash-table insert/update of (u32 key -> value) at a1; returns true (AL=1).
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14062b200_freeSlot_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062b200_freeSlot_3 {
    unsigned char _pad_0[0x8];
    void* mappedName;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062b200_freeSlot_3) == 0x10, "Struct_14062b200_freeSlot_3 layout");
}

namespace {
// Struct_14062b200_freeSlot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062b200_freeSlot_2 {
    unsigned char _pad_0[0x10];
    char* nextNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14062b200_freeSlot_2) == 0x18, "Struct_14062b200_freeSlot_2 layout");
}

namespace {
// Struct_14062b200_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062b200_candidate {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062b200_candidate) == 0x18, "Struct_14062b200_candidate layout");
}

namespace {
// Struct_14062b200_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062b200_homeBucket {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062b200_homeBucket) == 0x18, "Struct_14062b200_homeBucket layout");
}

namespace {
// Struct_14062b200_walker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062b200_walker {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062b200_walker) == 0x18, "Struct_14062b200_walker layout");
}

namespace {
struct Struct_14062b200_freeSlot;
}

namespace {
// Struct_14062b200_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062b200_freeSlot {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long mappedName;           // 08  src: GUESS (medium)
    Struct_14062b200_freeSlot* next;   // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062b200_freeSlot) == 0x18, "Struct_14062b200_freeSlot layout");
}

namespace {
struct Struct_14062b200_bucket;
}

namespace {
// Struct_14062b200_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062b200_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char mappedName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_14062b200_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062b200_bucket) == 0x18, "Struct_14062b200_bucket layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */);  // 140ce2570
extern "C" void** BSFixedString_ctor_b1040(void** dst /* src: GUESS (medium) */, void* const* src /* src: GUESS (medium) */);  // 140eb1040
extern "C" char** BSFixedString_assign_b11e0(char** self /* src: GUESS (medium) */, char** other /* src: GUESS (medium) */);  // 140eb11e0
extern "C" void BSScatterTable_Resize_2fa80(void* self /* src: GUESS (medium) */);  // 14062fa80

extern "C" char sub_14062b200(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (medium) */, void** valueSrc /* src: GUESS (medium) */) {
    unsigned hashed;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    unsigned long long bucketIndex;  // src: GUESS (medium)
    Struct_14062b200_bucket* bucket;  // src: GUESS (medium)
    unsigned key;  // src: GUESS (medium)
    Struct_14062b200_freeSlot* node;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Struct_14062b200_freeSlot_2* freeSlot;  // src: GUESS (medium)
    unsigned freeIndex;  // src: GUESS (medium)
    Struct_14062b200_candidate* candidate;  // src: GUESS (medium)
    unsigned newHash;  // src: GUESS (medium)
    Struct_14062b200_homeBucket* homeBucket;  // src: GUESS (medium)
    Struct_14062b200_walker* walker;  // src: GUESS (medium)
    char* nextNode;  // src: GUESS (medium)
    char* savedHead;  // src: GUESS (low)
    char* head;  // src: GUESS (low)

    BSCRC32_CRC_4Bytes(&hashed, *keyPtr);
    hash = hashed;
retry:
    buckets = (char*)table->entries;
    if (!buckets) {
        BSScatterTable_Resize_2fa80(table);
        goto retry;
    }
    mask = table->capacity - 1;
    bucketIndex = hash & (unsigned)mask;
    bucket = (Struct_14062b200_bucket*)&((Struct_Holder_cap_el*)buckets)[bucketIndex];
    key = *keyPtr;
    if (bucket->next) {
        node = (Struct_14062b200_freeSlot*)bucket;
        do {
            if (node->key == key) {
                BSFixedString_assign_b11e0((char**)&node->mappedName, (char**)valueSrc);
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)table->sentinel);
        freeCount = table->free;
        freeSlot = 0;
        if (!freeCount) {
            BSScatterTable_Resize_2fa80(table);  // table full: grow before retrying instead of spinning
            goto retry;
        }
        freeIndex = table->good;
        do {
            freeIndex = (unsigned)mask & (freeIndex - 1);
            table->good = freeIndex;
            candidate = (Struct_14062b200_candidate*)&((Struct_Holder_cap_el*)buckets)[(unsigned long long)freeIndex];
            if (candidate->next)
                candidate = (Struct_14062b200_candidate*)freeSlot;
            freeSlot = (Struct_14062b200_freeSlot_2*)candidate;
        } while (!candidate);
        table->free = freeCount - 1;
        BSCRC32_CRC_4Bytes(&newHash, bucket->key);
        homeBucket = (Struct_14062b200_homeBucket*)&((Struct_Holder_cap_el*)buckets)[(unsigned long long)(newHash & (unsigned)(table->capacity - 1))];
        if ((char*)bucket == (char*)homeBucket) {
            nextNode = (char*)bucket->next;
            *(unsigned*)freeSlot = *keyPtr;
            BSFixedString_ctor_b1040(&((Struct_14062b200_freeSlot_3*)freeSlot)->mappedName, valueSrc);
            freeSlot->nextNode = nextNode;
            *(char**)&bucket->next = (char*)freeSlot;
        } else {
            for (walker = (Struct_14062b200_walker*)homeBucket->next; (char*)walker != (char*)bucket; walker = (Struct_14062b200_walker*)walker->next)
                homeBucket = (Struct_14062b200_homeBucket*)walker;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)bucket));
            *(double*)&freeSlot->nextNode = *(double*)&bucket->next;
            homeBucket->next = (char*)freeSlot;
            savedHead = (char*)table->sentinel;
            bucket->key = *keyPtr;
            BSFixedString_ctor_b1040((void**)&bucket->mappedName, valueSrc);
            *(char**)&bucket->next = savedHead;
        }
    } else {
        head = (char*)table->sentinel;
        bucket->key = key;
        BSFixedString_ctor_b1040((void**)&bucket->mappedName, valueSrc);
        *(char**)&bucket->next = head;
        --*(int*)&table->free;
    }
    return 1;
}
