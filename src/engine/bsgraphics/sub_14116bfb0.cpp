// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (hashes the 64-bit key, overwrites an existing node or claims a free slot, grows the table when full,)
// sub_14116bfb0: hash-table insert/assign keyed on *key, value pair from value (returns true).
#include "types/Struct_14116bfb0.h"
#include "types/GRefCountImplCore.h"
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"

// Opaque_14116bfb0_oldV0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14116bfb0_oldV0;

namespace {
struct HNode {
    unsigned long long key;
    void* v0;
    void* v1;
    HNode* next;
};
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" long RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void BSTHashMap_Resize_6d830(void* self);  // 14116d830
extern "C" void* sub_14116cc50(void* node, void* next, void* key, void* val);

extern "C" char sub_14116bfb0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, Struct_14116bfb0* value /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium) hash of *key, bucket index source
    unsigned keyHash2;  // src: GUESS (medium) hash of the displaced entry's key
    HNode* buckets;  // src: GUESS (medium) bucket array at table+0x20
    HNode* bucket;  // src: GUESS (medium) home bucket for *key
    HNode* cur;  // src: GUESS (medium) chain walker
    HNode* freeSlot;  // src: GUESS (medium) free node found by scan
    HNode* candidate;  // src: GUESS (low) free-slot scan candidate
    HNode* homeSlot;  // src: GUESS (medium) bucket of the displaced entry
    HNode* it;  // src: GUESS (low) chain iterator
    HNode* oldHead;  // src: GUESS (medium) head saved from table+0x10
    Opaque_14116bfb0_oldV0* oldV0;  // src: GUESS (medium) previous v0 being released
    GRefCountImplCore* val0;  // src: GUESS (medium) value[0] being stored
    int mask;  // src: GUESS (medium) bucket count minus one
    int freeCount;  // src: GUESS (medium) count of free slots at table+8
    unsigned freeIdx;  // src: GUESS (low) free-scan index at table+0xC

    BSCRC32_CRC_8Bytes(&keyHash, *key);

top:
    buckets = (HNode*)table->entries;
    if (!buckets) {
    grow:
        BSTHashMap_Resize_6d830(table);
        goto top;
    }
    mask = table->capacity - 1;
    bucket = buckets + (keyHash & (unsigned)mask);
    if (bucket->next) {
        cur = buckets + (keyHash & (unsigned)(table->capacity - 1));
        do {
            if (cur->key == *key) {
                if (value->unk00) RefCountImpl_AddRef(value->unk00);
                oldV0 = (Opaque_14116bfb0_oldV0*)cur->v0;
                if (oldV0) RefCountImpl_Release(oldV0);
                cur->v0 = value->unk00;
                cur->v1 = value->unk08;
                return 1;
            }
            cur = cur->next;
        } while (cur != (HNode*)table->sentinel);
        freeSlot = nullptr;
        freeCount = table->free;
        if (!freeCount) goto grow;  // retail +0x8c: no free slot -> grow (+0xc2) then retry; was `goto top` (spun forever)
        freeIdx = table->good;
        // scan downward from the saved free index for an empty bucket
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            table->good = freeIdx;
            candidate = buckets + freeIdx;
            if (candidate->next) candidate = freeSlot;
            freeSlot = candidate;
        } while (!candidate);
        table->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(&keyHash2, bucket->key);
        homeSlot = buckets + (keyHash2 & (unsigned)(table->capacity - 1));
        if (bucket == homeSlot) {
            sub_14116cc50(freeSlot, bucket->next, key, value);
            bucket->next = freeSlot;
        } else {
            for (it = homeSlot->next; it != bucket; it = it->next) homeSlot = it;
            *freeSlot = *bucket;
            homeSlot->next = freeSlot;
            sub_14116cc50(bucket, table->sentinel, key, value);
        }
    } else {
        oldHead = (HNode*)table->sentinel;
        BSFixedString_ctor_b1040(bucket, key);
        val0 = (GRefCountImplCore*)value->unk00;
        if (val0) {
            RefCountImpl_AddRef(val0);
            val0 = (GRefCountImplCore*)value->unk00;
        }
        bucket->v0 = val0;
        bucket->v1 = value->unk08;
        bucket->next = oldHead;
        --*(int*)&table->free;
    }
    return 1;
}
