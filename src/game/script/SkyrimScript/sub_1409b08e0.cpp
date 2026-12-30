// name: BSTHashMap<BSFixedString,BSTSmartPointer<CallbackList>>::Insert  // src: GUESS (confidence: medium) (string key insert or overwrite of a refcounted value; callers store a new SkyrimScript CallbackList per event name)
// sub_1409b08e0: hash-map insert-or-assign (key -> refcounted value), returns true.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1409b08e0_newVal: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b08e0_newVal {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b08e0_newVal) == 0xC, "Struct_1409b08e0_newVal layout");
}

// Opaque_1409b08e0_newVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b08e0_newVal;

// Opaque_1409b08e0_savedHead: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b08e0_savedHead;

namespace {
// Struct_1409b08e0_value_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409b08e0_value::unk00; class not known)
struct Struct_1409b08e0_value_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b08e0_value_unk00) == 0x10, "Struct_1409b08e0_value_unk00 layout");
}

namespace {
// Struct_1409b08e0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b08e0_value {
    Struct_1409b08e0_value_unk00* item;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b08e0_value) == 0x8, "Struct_1409b08e0_value layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSScatterTable_Resize_b1af0(void* self);  // 1409b1af0

namespace {
struct HNode {
    unsigned long long key;
    void* val;
    HNode* next;
};
}

extern "C" char sub_1409b08e0(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, Struct_1409b08e0_value* value /* src: GUESS (medium) */) {
    unsigned keyHashHi;  // src: GUESS (low)
    unsigned homeHash;  // src: GUESS (low)
    HNode* buckets;  // src: GUESS (medium)
    HNode* bucket;  // src: GUESS (medium)
    HNode* node;  // src: GUESS (medium)
    HNode* freeSlot;  // src: GUESS (medium)
    HNode* prevNode;  // src: GUESS (medium)
    HNode* savedNext;  // src: GUESS (medium)
    HNode* it;  // src: GUESS (medium)
    Opaque_1409b08e0_savedHead* savedHead;  // src: GUESS (medium)
    Opaque_1409b08e0_newVal* newVal;  // src: GUESS (medium)
    void* oldVal;  // src: GUESS (medium)
    int hash;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    unsigned freeIndex;  // src: GUESS (medium)
    unsigned bucketIndex;  // src: GUESS (medium)
    HNode* candidate;  // src: GUESS (medium)
    HNode* homeBucket;  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(&keyHashHi, *key);
    hash = keyHashHi;
retry:
    buckets = (HNode*)map->entries;
    if (!buckets) {
        BSScatterTable_Resize_b1af0(map);  // grow/allocate the table, then retry
        goto retry;
    }
    mask = map->capacity - 1;
    bucketIndex = (unsigned)hash & (unsigned)mask;
    bucket = buckets + bucketIndex;
    if (bucket->next) {
        node = bucket;
        do {
            if (node->key == *key) {
                // existing key: swap in the new value, addref new, release old
                newVal = (Opaque_1409b08e0_newVal*)value->item;
                oldVal = node->val;
                if (newVal != oldVal) {
                    if (newVal)
                        _InterlockedIncrement((long*)&((Struct_1409b08e0_newVal*)newVal)->refCount);
                    node->val = newVal;
                    if (oldVal && _InterlockedExchangeAdd((long*)&((Struct_1409b08e0_newVal*)oldVal)->refCount, -1) == 1)
                        ((PolymorphicObject*)oldVal)->DeletingDtor(1);
                }
                return 1;
            }
            node = node->next;
        } while (node != (HNode*)map->sentinel);
        freeCount = map->free;
        freeSlot = nullptr;
        if (!freeCount) {
            BSScatterTable_Resize_b1af0(map);  // no free slots left: resize, then retry
            goto retry;
        }
        freeIndex = map->good;
        do {
            freeIndex = mask & (freeIndex - 1);
            map->good = freeIndex;
            candidate = buckets + freeIndex;
            if (candidate->next)
                candidate = freeSlot;
            freeSlot = candidate;
        } while (!candidate);
        map->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(&homeHash, bucket->key);
        homeBucket = buckets + (homeHash & (unsigned)(map->capacity - 1));
        prevNode = homeBucket;
        if (bucket == prevNode) {
            // colliding entry sits in its home bucket: chain the new node from it
            savedNext = bucket->next;
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->val = value->item;
            if (value->item)
                _InterlockedIncrement((long*)&value->item->unk08);
            freeSlot->next = savedNext;
            bucket->next = freeSlot;
        } else {
            // colliding entry is out of place: move it to the free slot, reuse its bucket
            for (it = prevNode->next; it != bucket; it = it->next)
                prevNode = it;
            *freeSlot = *bucket;
            prevNode->next = freeSlot;
            savedHead = (Opaque_1409b08e0_savedHead*)map->sentinel;
            BSFixedString_ctor_b1040(bucket, key);
            bucket->val = value->item;
            if (value->item)
                _InterlockedIncrement((long*)&value->item->unk08);
            bucket->next = (HNode*)savedHead;
        }
    } else {
    insertAtBucket:
        savedHead = (Opaque_1409b08e0_savedHead*)map->sentinel;
        BSFixedString_ctor_b1040(bucket, key);
        bucket->val = value->item;
        if (value->item)
            _InterlockedIncrement((long*)&value->item->unk08);
        bucket->next = (HNode*)savedHead;
        --*(int*)&map->free;
    }
    return 1;
}
