// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket chain with free-slot cursor; updates existing key or inserts; refcounts values via Inter)
// Hash-map insert-or-update keyed by u32 with refcounted value; returns true.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1404de100_nv: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404de100_nv {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404de100_nv) == 0x10, "Struct_1404de100_nv layout");
}

// Opaque_1404de100_nv: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404de100_nv;

namespace {
// Struct_1404de100_value_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404de100_value::unk00; class not known)
struct Struct_1404de100_value_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404de100_value_unk00) == 0x10, "Struct_1404de100_value_unk00 layout");
}

namespace {
// Struct_1404de100_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de100_value {
    Struct_1404de100_value_unk00* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404de100_value) == 0x8, "Struct_1404de100_value layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScrapHashMap_Resize(void* self);  // 1404df910

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    void* val;
    Node* next;
};
}

extern "C" char sub_1404de100(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, Struct_1404de100_value* value /* src: GUESS (medium) */) {
    unsigned hashPair[14];  // src: GUESS (low) hash output buffer for the old key
    unsigned hashValue;  // src: GUESS (medium) hash of the key
    unsigned hash;  // src: GUESS (medium) copy of hashValue
    unsigned freeIdx;  // src: GUESS (medium) free-slot cursor
    Node* buckets;  // src: GUESS (medium) bucket array base
    Node* slot;  // src: GUESS (medium) home bucket for key
    Node* cur;  // src: GUESS (medium) chain walker
    Node* freeNode;  // src: GUESS (medium) free slot found
    Node* cand;  // src: GUESS (low) candidate free slot
    Node* homeSlot;  // src: GUESS (low) home bucket of displaced entry
    Node* nextOfSlot;  // src: GUESS (low) saved next pointer
    Node* it;  // src: GUESS (low) chain iterator
    Node* oldHead;  // src: GUESS (medium) list head before relink
    int mask;  // src: GUESS (medium) bucket count minus one
    int freeCount;  // src: GUESS (medium) free-slot count
    BSCRC32_CRC_4Bytes(&hashValue, *key);
    hash = hashValue;
    for (;;) {
        buckets = (Node*)map->entries;
        if (buckets) break;
    LABEL_13:
        BSTScrapHashMap_Resize(map);
    }
    mask = map->capacity - 1;
    slot = buckets + (hash & (unsigned)mask);
    if (slot->next) {
        cur = buckets + (hash & (unsigned)(map->capacity - 1));
        do {
            if (cur->key == *key) {
                Opaque_1404de100_nv* nv = (Opaque_1404de100_nv*)value->refObject;  // src: GUESS (high) new value being stored
                void* ov = cur->val;  // src: GUESS (high) old value being replaced
                if (nv != ov) {
                    if (nv) _InterlockedIncrement((volatile long*)((Struct_1404de100_nv*)nv)->refCount);
                    cur->val = nv;
                    if (ov && _InterlockedExchangeAdd((volatile long*)((Struct_1404de100_nv*)ov)->refCount, -1) == 1)
                        ((PolymorphicObject*)ov)->DeletingDtor(1);
                }
                return 1;
            }
            cur = cur->next;
        } while (cur != (Node*)map->sentinel);
        freeCount = map->free;
        freeNode = 0;
        if (!freeCount) goto LABEL_13;
        freeIdx = map->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            map->good = freeIdx;
            cand = buckets + freeIdx;
            if (cand->next) cand = freeNode;
            freeNode = cand;
        } while (!cand);
        if (!freeNode) goto LABEL_13;
        map->free = freeCount - 1;
        BSCRC32_CRC_4Bytes(hashPair, slot->key);
        homeSlot = buckets + (hashPair[0] & (unsigned)(map->capacity - 1));
        if (slot == homeSlot) {
            nextOfSlot = slot->next;
            freeNode->key = *key;
            freeNode->val = value->refObject;
            if (value->refObject) _InterlockedIncrement((volatile long*)&value->refObject->unk08);
            freeNode->next = nextOfSlot;
            slot->next = freeNode;
        } else {
            for (it = homeSlot->next; it != slot; it = it->next) homeSlot = it;
            *(__m128i*)freeNode = *(__m128i*)slot;
            freeNode->next = slot->next;
            homeSlot->next = freeNode;
            oldHead = (Node*)map->sentinel;
            slot->key = *key;
            slot->val = value->refObject;
            if (value->refObject) _InterlockedIncrement((volatile long*)&value->refObject->unk08);
            slot->next = oldHead;
        }
    } else {
        oldHead = (Node*)map->sentinel;
        slot->key = *key;
        slot->val = value->refObject;
        if (value->refObject) _InterlockedIncrement((volatile long*)&value->refObject->unk08);
        slot->next = oldHead;
        --*(int*)&map->free;
    }
    return 1;
}
