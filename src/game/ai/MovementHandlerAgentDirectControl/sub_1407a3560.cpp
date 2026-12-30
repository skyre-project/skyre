// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (Robin-Hood relocation, table at +0x318)
// sub_1407a3560 -- BSTScatterTable (object key; sibling of sub_14045c9f0) insert-or-assign. Same Robin-Hood
//   relocation scheme as sub_1404f34a0 but the key is an 8-byte object copied via
//   sub_140eb1040 (BSFixedString), entry = {key@0, val@+8, next@+0x10}. Hash via
//   sub_140ce25f0. table @this+0x318, grow sub_1407a37b0. No EH.
#include "types/_nested.h"
#include "types/Struct_1407a3560.h"
#include "skd_ints.h"

namespace {
// Struct_1407a3560_freeSlot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a3560_freeSlot {
    unsigned char _pad_0[0x8];
    void* mappedValue;                        // 08  src: GUESS (medium)
    long long nxt;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407a3560_freeSlot) == 0x18, "Struct_1407a3560_freeSlot layout");
}

namespace {
// Struct_1407a3560_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a3560_slot {
    unsigned char _pad_0[0x4];
    unsigned int keyHigh;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int mappedValueHigh;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407a3560_slot) == 0x10, "Struct_1407a3560_slot layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" unsigned long long HashTable_Rehash_a37b0(void*);  // 1407a37b0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long sub_1407a3560(Struct_1407a3560* self /* src: GUESS (medium) */, clib::BSFixedString* key /* src: GUESS (medium) */, s64* value /* src: GUESS (medium) */) {
    unsigned hash[2];  // src: GUESS (medium) hash of key, filled by sub_140ce25f0
    unsigned newHash[4];  // src: GUESS (medium) hash of the displaced entry's key
    BSCRC32_CRC_8Bytes(hash, (long long)key->data);
    for (;;) {
        long long buckets = self->entries;  // src: GUESS (medium) entry array at +0x318
        if (buckets != 0) {
            unsigned mask = self->capacity - 1;  // src: GUESS (medium) bucket count minus one
            unsigned long long homeIdx = mask & hash[0];  // src: GUESS (medium) home bucket index
            long long* slot = (long long*)(buckets + homeIdx * 0x18);  // src: GUESS (medium) home bucket entry
            if (*(long long*)(buckets + 0x10 + homeIdx * 0x18) == 0) {
                long long sentinel = self->sentinel;  // src: GUESS (medium) list sentinel
                BSFixedString_ctor_b1040(slot, key);
                long long* valueBits = (long long*)(*value);  // src: GUESS (medium) value being stored
                slot[1] = (long long)valueBits;
                slot[2] = sentinel;
                self->freeCount = self->freeCount - 1;
                return (unsigned long long)((unsigned long long)valueBits & 0xffffffffffffff00ULL) | 1;
            }
            long long* cur = slot;  // src: GUESS (medium) chain walker
            do {
                if (*cur == (long long)key->data) {
                    cur[1] = *value;
                    return (unsigned long long)((unsigned long long)cur & 0xffffffffffffff00ULL) | 1;
                }
                cur = (long long*)cur[2];
            } while (cur != (long long*)self->sentinel);
            if (self->freeCount != 0) {
                unsigned probe = self->lastFree;  // src: GUESS (medium) free-slot scan cursor
                Struct_1407a3560_freeSlot* freeSlot = 0;  // src: GUESS (medium) free bucket found by backward scan
                do {
                    probe = (probe - 1) & mask;
                    self->lastFree = probe;
                    unsigned* cand = (unsigned*)(buckets + (unsigned long long)probe * 0x18);  // src: GUESS (medium) scan candidate
                    if (*(long long*)(buckets + 0x10 + (unsigned long long)probe * 0x18) != 0)
                        cand = (unsigned*)freeSlot;
                    freeSlot = (Struct_1407a3560_freeSlot*)cand;
                } while (freeSlot == 0);
                self->freeCount = self->freeCount - 1;
                if (freeSlot != 0) {
                    BSCRC32_CRC_8Bytes(newHash, *slot);
                    long long* squatterHome = (long long*)(buckets + (unsigned long long)(self->capacity - 1U & newHash[0]) * 0x18);  // src: GUESS (medium) home bucket of displaced entry
                    long long* ret;  // src: GUESS (medium) value pointer returned to caller
                    if (slot == squatterHome) {
                        long long nxt = slot[2];  // src: GUESS (medium) saved chain link
                        BSFixedString_ctor_b1040(freeSlot, key);
                        ret = (long long*)(*value);
                        freeSlot->mappedValue = ret;
                        freeSlot->nxt = nxt;
                        slot[2] = (long long)freeSlot;
                    } else {
                        long long* pred;  // src: GUESS (medium) predecessor in displaced chain
                        for (pred = (long long*)squatterHome[2]; pred != slot; pred = (long long*)pred[2])
                            squatterHome = pred;
                        unsigned savedHash = ((Struct_1407a3560_slot*)slot)->keyHigh;  // src: GUESS (low) saved key word
                        long long savedSlotValue = slot[1];  // src: GUESS (low) saved value
                        unsigned savedProbe = ((Struct_1407a3560_slot*)slot)->mappedValueHigh;  // src: GUESS (low) saved key word
                        *(unsigned*)freeSlot = (int)*slot;
                        ((unsigned*)freeSlot)[1] = savedHash;
                        ((unsigned*)freeSlot)[2] = (int)savedSlotValue;
                        ((unsigned*)freeSlot)[3] = savedProbe;
                        freeSlot->nxt = slot[2];
                        squatterHome[2] = (long long)freeSlot;
                        long long sentinel = self->sentinel;  // src: GUESS (medium) list sentinel
                        BSFixedString_ctor_b1040(slot, key);
                        ret = (long long*)(*value);
                        slot[1] = (long long)ret;
                        slot[2] = sentinel;
                    }
                    return (unsigned long long)((unsigned long long)ret & 0xffffffffffffff00ULL) | 1;
                }
            }
        }
        HashTable_Rehash_a37b0(self);
    }
}
