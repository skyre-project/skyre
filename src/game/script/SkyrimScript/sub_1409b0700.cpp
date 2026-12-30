// name: BSTHashMap_InsertOrUpdate  // src: GUESS (confidence: medium) (hashes u32 key, updates existing value with refcount swap, else inserts into free slot via chain rel)
// sub_1409b0700: cloned from sub_1404de100 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash-map insert-or-update keyed by u32 with refcounted value; returns true.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1409b0700_newVal: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b0700_newVal {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b0700_newVal) == 0x10, "Struct_1409b0700_newVal layout");
}

// Opaque_1409b0700_newVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b0700_newVal;

namespace {
// Struct_1409b0700_valPtr_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409b0700_valPtr::unk00; class not known)
struct Struct_1409b0700_valPtr_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b0700_valPtr_unk00) == 0x10, "Struct_1409b0700_valPtr_unk00 layout");
}

namespace {
// Struct_1409b0700_valPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b0700_valPtr {
    Struct_1409b0700_valPtr_unk00* item;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b0700_valPtr) == 0x8, "Struct_1409b0700_valPtr layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570: CRC32Calculator::Hash32
extern "C" void BSScatterTable_Resize_b1870(void* self);  // 1409b1870: BSScatterTable::Resize

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    void* val;
    Node* next;
};
}

extern "C" char sub_1409b0700(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (high) */, Struct_1409b0700_valPtr* valPtr /* src: GUESS (high) */) {
    unsigned hashBuf[14];  // src: GUESS (medium) hash output buffer for sub_140ce2570
    unsigned hashOut;  // src: GUESS (medium) hash of the key
    unsigned hash;  // src: GUESS (medium) copy of hashOut kept across loop
    Node* buckets;  // src: GUESS (medium) bucket array base at map+0x20
    int mask;  // src: GUESS (medium) bucket count minus one
    Node* bucket;  // src: GUESS (medium) home bucket for the key
    Node* probe;  // src: GUESS (medium) chain walker for lookup
    int freeCount;  // src: GUESS (medium) free-slot counter at map+8
    Node* freeSlot;  // src: GUESS (medium) free node found by scan
    unsigned freeIdx;  // src: GUESS (low) free-scan index
    Node* cand;  // src: GUESS (low) free-scan candidate
    Node* homeBucket;  // src: GUESS (low) bucket of the displaced entry
    Node* savedNext;  // src: GUESS (low) next pointer saved before relink
    Node* walk;  // src: GUESS (low) predecessor walker
    Node* sentinel;  // src: GUESS (low) end/sentinel node at map+0x10

    BSCRC32_CRC_4Bytes(&hashOut, *keyPtr);
    hash = hashOut;
    for (;;) {
        buckets = (Node*)map->entries;
        if (buckets) break;
    LABEL_13:
        BSScatterTable_Resize_b1870(map);
    }
    mask = map->capacity - 1;
    bucket = buckets + (hash & (unsigned)mask);
    if (bucket->next) {
        probe = buckets + (hash & (unsigned)(map->capacity - 1));
        do {
            if (probe->key == *keyPtr) {
                Opaque_1409b0700_newVal* newVal = (Opaque_1409b0700_newVal*)valPtr->item;  // src: GUESS (medium) incoming value
                void* oldVal = probe->val;  // src: GUESS (medium) value being replaced
                if (newVal != oldVal) {
                    if (newVal) _InterlockedIncrement((volatile long*)((Struct_1409b0700_newVal*)newVal)->refCount);
                    probe->val = newVal;
                    if (oldVal && _InterlockedExchangeAdd((volatile long*)((Struct_1409b0700_newVal*)oldVal)->refCount, -1) == 1)
                        ((PolymorphicObject*)oldVal)->DeletingDtor(1);
                }
                return 1;
            }
            probe = probe->next;
        } while (probe != (Node*)map->sentinel);
        freeCount = map->free;
        freeSlot = 0;
        if (!freeCount) goto LABEL_13;
        freeIdx = map->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            map->good = freeIdx;
            cand = buckets + freeIdx;
            if (cand->next) cand = freeSlot;
            freeSlot = cand;
        } while (!cand);
        if (!freeSlot) goto LABEL_13;
        map->free = freeCount - 1;
        BSCRC32_CRC_4Bytes(hashBuf, bucket->key);
        homeBucket = buckets + (hashBuf[0] & (unsigned)(map->capacity - 1));
        if (bucket == homeBucket) {
            savedNext = bucket->next;
            freeSlot->key = *keyPtr;
            freeSlot->val = valPtr->item;
            if (valPtr->item) _InterlockedIncrement((volatile long*)&valPtr->item->unk08);
            freeSlot->next = savedNext;
            bucket->next = freeSlot;
        } else {
            for (walk = homeBucket->next; walk != bucket; walk = walk->next) homeBucket = walk;
            *(__m128i*)freeSlot = *(__m128i*)bucket;
            freeSlot->next = bucket->next;
            homeBucket->next = freeSlot;
            sentinel = (Node*)map->sentinel;
            bucket->key = *keyPtr;
            bucket->val = valPtr->item;
            if (valPtr->item) _InterlockedIncrement((volatile long*)&valPtr->item->unk08);
            bucket->next = sentinel;
        }
    } else {
        sentinel = (Node*)map->sentinel;
        bucket->key = *keyPtr;
        bucket->val = valPtr->item;
        if (valPtr->item) _InterlockedIncrement((volatile long*)&valPtr->item->unk08);
        bucket->next = sentinel;
        --*(int*)&map->free;
    }
    return 1;
}
