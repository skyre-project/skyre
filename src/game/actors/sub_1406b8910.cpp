// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (hashes key, probes bucket chain, replaces refcounted value on match, otherwise inserts from free lis)
// sub_1406b8910: hash-table find-or-insert of key -> refcounted value (returns true)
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
// Struct_1406b8910_oldValue: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b8910_oldValue {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b8910_oldValue) == 0x10, "Struct_1406b8910_oldValue layout");
}

namespace {
// Struct_1406b8910_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8910_candidate {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b8910_candidate) == 0x18, "Struct_1406b8910_candidate layout");
}

namespace {
// Struct_1406b8910_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8910_cur {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b8910_cur) == 0x18, "Struct_1406b8910_cur layout");
}

namespace {
// Struct_1406b8910_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8910_freeNode {
    unsigned char _pad_0[0x8];
    void* refTarget;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b8910_freeNode) == 0x18, "Struct_1406b8910_freeNode layout");
}

namespace {
// Struct_1406b8910_newValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8910_newValue {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b8910_newValue) == 0xC, "Struct_1406b8910_newValue layout");
}

namespace {
// Struct_1406b8910_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8910_prev {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b8910_prev) == 0x18, "Struct_1406b8910_prev layout");
}

namespace {
struct Struct_1406b8910_bucket;
}

namespace {
// Struct_1406b8910_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8910_bucket {
    void* key;                        // 00  src: GUESS (medium)
    void* refTarget;                        // 08  src: GUESS (medium)
    Struct_1406b8910_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b8910_bucket) == 0x18, "Struct_1406b8910_bucket layout");
}

namespace {
// Struct_1406b8910_value_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1406b8910_value::unk00; class not known)
struct Struct_1406b8910_value_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406b8910_value_unk00) == 0x10, "Struct_1406b8910_value_unk00 layout");
}

namespace {
// Struct_1406b8910_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8910_value {
    Struct_1406b8910_value_unk00* refTarget;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b8910_value) == 0x8, "Struct_1406b8910_value layout");
}

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSTScatterTable_Resize_c2190(void* self);  // 1406c2190

extern "C" char sub_1406b8910(clib::BSTScatterTableBody* hashTable /* src: GUESS (medium) */, void** key /* src: GUESS (medium) */, Struct_1406b8910_value* value /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (medium)
    unsigned hashOut2;  // src: GUESS (medium)
    char* bucketArray;  // src: GUESS (medium)
    Struct_1406b8910_bucket* bucket;  // src: GUESS (medium)
    Struct_1406b8910_freeNode* freeNode = 0;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    int bucketMask;  // src: GUESS (medium)
    unsigned long long index;  // src: GUESS (medium)
    int freeSlots;  // src: GUESS (medium)
    unsigned freeCursor;  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(&hashOut, (unsigned long long)*key);
    hash = hashOut;

retry:
    bucketArray = (char*)hashTable->entries;
    if (!bucketArray) {
        BSTScatterTable_Resize_c2190(hashTable);
        goto retry;
    }
    bucketMask = hashTable->capacity - 1;
    index = (unsigned)hash & (unsigned)bucketMask;
    bucket = (Struct_1406b8910_bucket*)&((Struct_Holder_cap_el*)bucketArray)[index];
    if (bucket->next) {
        Struct_1406b8910_bucket* node = bucket;  // src: GUESS (medium)
        do {
            if (node->key == *key) {
                // Match: swap in the new refcounted value and release the old one.
                Struct_1406b8910_newValue* newValue = (Struct_1406b8910_newValue*)value->refTarget;  // src: GUESS (medium)
                void* oldValue = node->refTarget;  // src: GUESS (medium)
                if (value->refTarget != oldValue) {
                    if (newValue)
                        _InterlockedIncrement((volatile long*)&newValue->refCount);
                    node->refTarget = newValue;
                    if (oldValue && _InterlockedExchangeAdd((volatile long*)((Struct_1406b8910_oldValue*)oldValue)->refCount, -1) == 1)
                        ((PolymorphicObject*)oldValue)->DeletingDtor(1);
                }
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)hashTable->sentinel);

        // Collision with no match: take a free node from the free cursor.
        freeSlots = hashTable->free;
        freeNode = 0;
        if (!freeSlots)
            goto again;
        freeCursor = hashTable->good;
        do {
            freeCursor = (unsigned)bucketMask & (freeCursor - 1);
            hashTable->good = freeCursor;
            Struct_1406b8910_candidate* candidate = (Struct_1406b8910_candidate*)&((Struct_Holder_cap_el*)bucketArray)[freeCursor];  // src: GUESS (medium)
            if (candidate->next)
                candidate = (Struct_1406b8910_candidate*)freeNode;
            freeNode = (Struct_1406b8910_freeNode*)candidate;
        } while (!freeNode);
        hashTable->free = freeSlots - 1;

        BSCRC32_CRC_8Bytes(&hashOut2, (unsigned long long)bucket->key);
        Struct_1406b8910_prev* prev = (Struct_1406b8910_prev*)&((Struct_Holder_cap_el*)bucketArray)[(hashOut2 & (unsigned)(hashTable->capacity - 1))];  // src: GUESS (medium)
        if ((char*)bucket == (char*)prev) {
            // Occupant belongs to this bucket: chain the new node behind the head.
            Struct_1406b8910_bucket* savedNext = bucket->next;  // src: GUESS (medium)
            BSFixedString_ctor_b1040((void**)freeNode, key);
            freeNode->refTarget = value->refTarget;
            if (value->refTarget)
                _InterlockedIncrement((volatile long*)&value->refTarget->unk08);
            freeNode->next = savedNext;
            *(char**)&bucket->next = (char*)freeNode;
        } else {
            // Occupant belongs elsewhere: move it to the free node and claim the bucket.
            Struct_1406b8910_cur* cur;  // src: GUESS (medium)
            for (cur = (Struct_1406b8910_cur*)prev->freeNode; (char*)cur != (char*)bucket; cur = (Struct_1406b8910_cur*)cur->next)
                prev = (Struct_1406b8910_prev*)cur;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)bucket));
            freeNode->next = bucket->next;
            prev->freeNode = (char*)freeNode;
            Struct_1406b8910_bucket* savedHead = (Struct_1406b8910_bucket*)hashTable->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040((void**)bucket, key);
            bucket->refTarget = value->refTarget;
            if (value->refTarget)
                _InterlockedIncrement((volatile long*)&value->refTarget->unk08);
            bucket->next = savedHead;
        }
    } else {
        // Empty bucket: fill it directly and consume one free slot.
        Struct_1406b8910_bucket* savedHead2 = (Struct_1406b8910_bucket*)hashTable->sentinel;  // src: GUESS (medium)
        BSFixedString_ctor_b1040((void**)&((Struct_Holder_cap_el*)bucketArray)[index], key);
        bucket->refTarget = value->refTarget;
        if (value->refTarget)
            _InterlockedIncrement((volatile long*)&value->refTarget->unk08);
        bucket->next = savedHead2;
        --*(int*)&hashTable->free;
    }
    return 1;

again:
    BSTScatterTable_Resize_c2190(hashTable);
    goto retry;
}
