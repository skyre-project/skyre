// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (hashes key, probes chained buckets, updates or links refcounted value, grows via sub_1414e43e0)
// sub_1414e26e0: hash-map insert/update (key -> refcounted value), 0x18-byte nodes, grows via sub_1414e43e0.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1414e26e0_candidate: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1414e26e0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_1414e26e0_homeBucket: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1414e26e0_homeBucket {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_1414e26e0_walk: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1414e26e0_walk {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_1414e26e0_newVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e26e0_newVal {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1414e26e0_newVal) == 0xC, "Struct_1414e26e0_newVal layout");
}

namespace {
// Struct_1414e26e0_oldVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e26e0_oldVal {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414e26e0_oldVal) == 0x10, "Struct_1414e26e0_oldVal layout");
}

namespace {
// Struct_1414e26e0_value_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1414e26e0_value::unk00; class not known)
struct Struct_1414e26e0_value_unk00 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1414e26e0_value_unk00) == 0xC, "Struct_1414e26e0_value_unk00 layout");
}

namespace {
// Struct_1414e26e0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e26e0_value {
    Struct_1414e26e0_value_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1414e26e0_value) == 0x8, "Struct_1414e26e0_value layout");
}

namespace {
// Struct_1414e26e0_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e26e0_freeNode {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long next;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414e26e0_freeNode) == 0x18, "Struct_1414e26e0_freeNode layout");
}

namespace {
// Struct_1414e26e0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e26e0_bucket {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1414e26e0_bucket) == 0x18, "Struct_1414e26e0_bucket layout");
}

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSTScrapHashTable_Resize(char* self);  // 1414e43e0

extern "C" char sub_1414e26e0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, Struct_1414e26e0_value* value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    unsigned hashFull;  // src: GUESS (medium)
    unsigned hashOut2;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    unsigned long long bucketIdx;  // src: GUESS (medium)
    unsigned long long nextSaved;  // src: GUESS (medium)
    unsigned long long headSaved;  // src: GUESS (medium)
    unsigned long long headSaved2;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    Struct_1414e26e0_bucket* bucket;  // src: GUESS (medium)
    Struct_1414e26e0_bucket* node;  // src: GUESS (medium)
    Struct_1414e26e0_freeNode* freeNode;  // src: GUESS (medium)
    unsigned long long* candidate;  // src: GUESS (medium)
    unsigned long long* homeBucket;  // src: GUESS (medium)
    unsigned long long* walk;  // src: GUESS (medium)
    Struct_1414e26e0_newVal* newVal;  // src: GUESS (medium)
    Struct_1414e26e0_oldVal* oldVal;  // src: GUESS (medium)

    // key hash (CRC32Calculator::SizeOf64 per known names)
    BSCRC32_CRC_8Bytes(&hashFull, *key);
    hash = hashFull;
    while (1) {
        buckets = (char*)self->entries;
        if (buckets)
            break;
    LABEL_13:
        // no bucket array yet: grow the table, then retry
        BSTScrapHashTable_Resize((char*)self);
    }
    mask = self->capacity - 1;
    bucketIdx = hash & (unsigned)mask;
    bucket = (Struct_1414e26e0_bucket*)&((Struct_Holder_cap_el*)buckets)[bucketIdx];
    if (bucket->unk10) {
        node = (Struct_1414e26e0_bucket*)&((Struct_Holder_cap_el*)buckets)[bucketIdx];
        do {
            if (node->unk00 == *key) {
                // existing key: swap in the new refcounted value
                newVal = (Struct_1414e26e0_newVal*)value->unk00;
                oldVal = (Struct_1414e26e0_oldVal*)node->unk08;
                if ((unsigned long long)newVal != (unsigned long long)oldVal) {
                    if (newVal)
                        _InterlockedIncrement((volatile long*)&newVal->unk08);
                    node->unk08 = (unsigned long long)newVal;
                    if (oldVal && _InterlockedExchangeAdd((volatile long*)&oldVal->unk08, -1) == 1)
                        ((PolymorphicObject*)oldVal)->DeletingDtor(1);
                }
                return 1;
            }
            node = (Struct_1414e26e0_bucket*)node->unk10;
        } while ((unsigned long long*)node != (unsigned long long*)self->sentinel);
        freeCount = self->free;
        freeNode = nullptr;
        if (!freeCount)
            goto LABEL_13;
        freeIdx = self->good;
        do {
            freeIdx = mask & (freeIdx - 1);
            self->good = freeIdx;
            candidate = (unsigned long long*)&((Struct_Holder_cap_el*)buckets)[(unsigned long long)freeIdx];
            if (((Struct_1414e26e0_candidate*)candidate)->unk10)
                candidate = (unsigned long long*)freeNode;
            freeNode = (Struct_1414e26e0_freeNode*)candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(&hashOut2, bucket->unk00);
        homeBucket = (unsigned long long*)&((Struct_Holder_cap_el*)buckets)[(unsigned long long)(hashOut2 & (unsigned)(self->capacity - 1))];
        if ((unsigned long long*)bucket == homeBucket) {
            // bucket head belongs here: link the new node right after it
            nextSaved = bucket->unk10;
            BSFixedString_ctor_b1040((void**)freeNode, (void* const*)key);
            freeNode->unk08 = (unsigned long long)value->unk00;
            if (value->unk00)
                _InterlockedIncrement((volatile long*)&value->unk00->unk08);
            freeNode->next = nextSaved;
            bucket->unk10 = (unsigned long long)freeNode;
        } else {
            // bucket head is foreign: move it out to the free node, then take its slot
            for (walk = (unsigned long long*)((Struct_1414e26e0_homeBucket*)homeBucket)->unk10; walk != (unsigned long long*)bucket; walk = (unsigned long long*)((Struct_1414e26e0_walk*)walk)->unk10)
                homeBucket = walk;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)bucket));
            freeNode->next = bucket->unk10;
            ((Struct_1414e26e0_homeBucket*)homeBucket)->unk10 = (unsigned long long)freeNode;
            headSaved = (unsigned long long)self->sentinel;
            BSFixedString_ctor_b1040((void**)bucket, (void* const*)key);
            bucket->unk08 = (unsigned long long)value->unk00;
            if (value->unk00)
                _InterlockedIncrement((volatile long*)&value->unk00->unk08);
            bucket->unk10 = headSaved;
        }
    } else {
        // empty bucket: fill the head directly
        headSaved2 = (unsigned long long)self->sentinel;
        BSFixedString_ctor_b1040((void**)bucket, (void* const*)key);
        bucket->unk08 = (unsigned long long)value->unk00;
        if (value->unk00)
            _InterlockedIncrement((volatile long*)&value->unk00->unk08);
        bucket->unk10 = headSaved2;
        --*(int*)&self->free;
    }
    return 1;
}
