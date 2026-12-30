// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (CRC32 key hash, chained buckets with free-slot scan, assigns value into existing node or inserts new)
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"
#include "array_element.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_14148cd00_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148cd00_candidate {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148cd00_candidate) == 0x20, "Struct_14148cd00_candidate layout");
}

namespace {
// Struct_14148cd00_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148cd00_it {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148cd00_it) == 0x20, "Struct_14148cd00_it layout");
}

namespace {
// Struct_14148cd00_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148cd00_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned char variable[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* next;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148cd00_node) == 0x20, "Struct_14148cd00_node layout");
}

namespace {
// Struct_14148cd00_prevBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148cd00_prevBucket {
    unsigned char _pad_0[0x18];
    char* freeNode;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14148cd00_prevBucket) == 0x20, "Struct_14148cd00_prevBucket layout");
}

namespace {
struct Struct_14148cd00_bucket;
}

namespace {
// Struct_14148cd00_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148cd00_bucket {
    unsigned long long keyVal;           // 00  src: GUESS (low)
    int valueType;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* refHandle;                        // 10  src: GUESS (medium)
    Struct_14148cd00_bucket* next;     // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148cd00_bucket) == 0x20, "Struct_14148cd00_bucket layout");
}

namespace {
// Struct_14148cd00_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148cd00_value {
    int valueType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* refHandle;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14148cd00_value) == 0x10, "Struct_14148cd00_value layout");
}

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void Variant_assign_const_Variant(void* dst, void* src);  // 14148d120
extern "C" void BSTScatterTable_Resize_8dc70(void* self);  // 14148dc70

// name: HashMap::FindOrInsert  // src: GUESS (confidence: medium) (chained buckets, refcounted value copy)
// Hash-map find-or-insert of (key -> value record) with chained buckets and refcounted value.
extern "C" char sub_14148cd00(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, Struct_14148cd00_value* value /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (medium)
    unsigned hashOut2;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hashOut, *key);
    unsigned hash = hashOut;  // src: GUESS (medium)
    for (;;) {
        char* buckets = (char*)map->entries;  // src: GUESS (medium)
        if (!buckets) {
            BSTScatterTable_Resize_8dc70(map);
            continue;
        }
        unsigned long long keyVal = *key;  // src: GUESS (medium)
        int mask = map->capacity - 1;  // src: GUESS (medium)
        Struct_14148cd00_bucket* bucket = (Struct_14148cd00_bucket*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)mask)];  // src: GUESS (medium)
        if (bucket->next) {
            Struct_14148cd00_node* node = (Struct_14148cd00_node*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)(map->capacity - 1))];  // src: GUESS (medium)
            do {
                if (node->key == keyVal) {
                    Variant_assign_const_Variant(&node->variable, value);
                    return 1;
                }
                node = (Struct_14148cd00_node*)node->next;
            } while ((char*)node != (char*)map->sentinel);
            int count = map->free;  // src: GUESS (medium)
            Struct_14148cd00_bucket* freeNode = 0;  // src: GUESS (medium)
            if (!count) {
                BSTScatterTable_Resize_8dc70(map);
                continue;
            }
            unsigned freeIdx = map->good;  // src: GUESS (medium)
            Struct_14148cd00_candidate* candidate;  // src: GUESS (medium)
            do {
                candidate = (Struct_14148cd00_candidate*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, ((unsigned)mask & (freeIdx - 1)));
                freeIdx = (unsigned)mask & (freeIdx - 1);
                map->good = freeIdx;
                if (candidate->next)
                    candidate = (Struct_14148cd00_candidate*)freeNode;
                freeNode = (Struct_14148cd00_bucket*)candidate;
            } while (!candidate);
            map->free = count - 1;
            BSCRC32_CRC_8Bytes(&hashOut2, bucket->keyVal);
            Struct_14148cd00_prevBucket* prevBucket = (Struct_14148cd00_prevBucket*)&((Struct_Holder_cap_el*)buckets)[(hashOut2 & (unsigned)(map->capacity - 1))];  // src: GUESS (medium)
            if ((char*)bucket == (char*)prevBucket) {
                char* next = (char*)bucket->next;  // src: GUESS (medium)
                freeNode->keyVal = *key;
                bool isRefcounted = value->valueType == 1;  // src: GUESS (medium)
                freeNode->valueType = value->valueType;
                freeNode->refHandle = value->refHandle;
                if (isRefcounted) {
                    volatile long* refHandle = (volatile long*)value->refHandle;  // src: GUESS (medium)
                    if (refHandle)
                        _InterlockedIncrement(refHandle);
                }
                *(char**)&freeNode->next = next;
                bucket->next = freeNode;
            } else {
                Struct_14148cd00_it* it;  // src: GUESS (medium)
                for (it = (Struct_14148cd00_it*)prevBucket->freeNode; (char*)it != (char*)bucket; it = (Struct_14148cd00_it*)it->next)
                    prevBucket = (Struct_14148cd00_prevBucket*)it;
                // retail movups (8-aligned heap entries): unaligned copy
                _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((const __m128i*)bucket));
                _mm_storeu_si128((__m128i*)&freeNode->refHandle, _mm_loadu_si128((const __m128i*)&bucket->refHandle));
                prevBucket->freeNode = (char*)freeNode;
                char* head = (char*)map->sentinel;  // src: GUESS (medium)
                bucket->keyVal = *key;
                bool isRefcounted = value->valueType == 1;  // src: GUESS (low)
                bucket->valueType = value->valueType;
                bucket->refHandle = value->refHandle;
                if (isRefcounted) {
                    volatile long* refHandle = (volatile long*)value->refHandle;  // src: GUESS (low)
                    if (refHandle)
                        _InterlockedIncrement(refHandle);
                }
                *(char**)&bucket->next = head;
            }
        } else {
            char* head2 = (char*)map->sentinel;  // src: GUESS (medium)
            bucket->keyVal = keyVal;
            bool isRefcounted = value->valueType == 1;  // src: GUESS (low)
            bucket->valueType = value->valueType;
            bucket->refHandle = value->refHandle;
            if (isRefcounted) {
                volatile long* refHandle = (volatile long*)value->refHandle;  // src: GUESS (low)
                if (refHandle)
                    _InterlockedIncrement(refHandle);
            }
            *(char**)&bucket->next = head2;
            --*(int*)&map->free;
        }
        return 1;
    }
}
