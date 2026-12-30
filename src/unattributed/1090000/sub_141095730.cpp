// name: BSTCRC32Map::Insert  // src: GUESS (confidence: low) (CRC32 hash of 64-bit key, chained buckets with free-slot search, interlocked refcount on stored valu)
// sub_141095730: hash-map find-or-insert of key -> refcounted value; returns true
#include "types/Struct_141095730.h"
#include <intrin.h>

// Opaque_141095730_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141095730_map;

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_96030(void* self);  // 141096030
extern "C" void HavokThread_dtor(void* p);  // 1410a0ea0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct MapNode {
    unsigned long long key;
    volatile long* val;
    MapNode* next;
};
}

// map layout: +0x4 bucket count, +0x8 free count, +0xC free cursor, +0x10 tail sentinel, +0xC18 bucket array
extern "C" char sub_141095730(Opaque_141095730_map* map /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, volatile long** valueRef /* src: GUESS (medium) */) {
    Struct_141095730* const self_ = (Struct_141095730*)map;
    unsigned keyHash;  // src: GUESS (medium)
    unsigned hash2;  // src: GUESS (low)
    int mask;  // src: GUESS (medium)
    unsigned freeCount;  // src: GUESS (medium)
    unsigned freeIndex;  // src: GUESS (medium)
    MapNode* buckets;  // src: GUESS (medium)
    MapNode* head;  // src: GUESS (medium)
    MapNode* probe;  // src: GUESS (medium)
    MapNode* freeSlot;  // src: GUESS (medium)
    MapNode* candidate;  // src: GUESS (medium)
    MapNode* homeSlot;  // src: GUESS (low)
    MapNode* prev;  // src: GUESS (low)
    MapNode* nextNode;  // src: GUESS (low)
    MapNode* tail;  // src: GUESS (medium)
    volatile long* newVal;  // src: GUESS (medium)
    volatile long* oldVal;  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(&keyHash, *key);
top:
    buckets = (MapNode*)self_->unkC18;
    if (!buckets) {
        BSTScatterTable_Resize_96030(map);
        goto top;
    }
    mask = self_->bucketCount - 1;
    head = buckets + (keyHash & (unsigned)mask);
    if (head->next) {
        probe = buckets + (keyHash & (unsigned)(self_->bucketCount - 1));
        do {
            if (probe->key == *key) {
                newVal = *valueRef;
                oldVal = probe->val;
                if (*valueRef != oldVal) {
                    if (newVal)
                        _InterlockedIncrement(newVal);
                    probe->val = newVal;
                    // release the previous value; destroy at last reference
                    if (oldVal && _InterlockedExchangeAdd(oldVal, -1) == 1) {
                        HavokThread_dtor((void*)oldVal);
                        operator_delete_sized((void*)oldVal, 0x258);
                    }
                }
                return 1;
            }
            probe = probe->next;
        } while (probe != (MapNode*)self_->endMarker);

        // chain full: find a free slot to take
        freeCount = self_->freeCount;
        freeSlot = 0;
        if (!freeCount) {
            BSTScatterTable_Resize_96030(map);
            goto top;
        }
        freeIndex = self_->unk0C;
        do {
            freeIndex = (unsigned)mask & (freeIndex - 1);
            self_->unk0C = freeIndex;
            candidate = buckets + freeIndex;
            if (candidate->next)
                candidate = freeSlot;
            freeSlot = candidate;
        } while (!candidate);
        self_->freeCount = freeCount - 1;
        if (!freeSlot) {
            BSTScatterTable_Resize_96030(map);
            goto top;
        }
        BSCRC32_CRC_8Bytes(&hash2, head->key);
        homeSlot = buckets + (hash2 & (unsigned)(self_->bucketCount - 1));
        if (head == homeSlot) {
            nextNode = head->next;
            freeSlot->key = *key;
            freeSlot->val = *valueRef;
            if (*valueRef)
                _InterlockedIncrement(*valueRef);
            freeSlot->next = nextNode;
            head->next = freeSlot;
        } else {
            for (prev = homeSlot->next; prev != head; prev = prev->next)
                homeSlot = prev;
            *(__m128i*)freeSlot = *(__m128i*)head;
            freeSlot->next = head->next;
            homeSlot->next = freeSlot;
            tail = (MapNode*)self_->endMarker;
            head->key = *key;
            head->val = *valueRef;
            if (*valueRef)
                _InterlockedIncrement(*valueRef);
            head->next = tail;
        }
    } else {
        tail = (MapNode*)self_->endMarker;
        head->key = *key;
        head->val = *valueRef;
        if (*valueRef)
            _InterlockedIncrement(*valueRef);
        head->next = tail;
        --self_->freeCount;
    }
    return 1;
}
