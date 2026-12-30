// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (Robin-Hood insert-or-assign on table at +0x1818, grows on failure, hashes key, overwrites existing v)
// sub_14045c9f0 -- BSTScatterTable (object key) insert-or-assign. Same Robin-Hood
//   relocation scheme as sub_1404f34a0 but the key is an 8-byte object copied via
//   sub_140eb1040 (BSFixedString), entry = {key@0, val@+8, next@+0x10}. Hash via
//   sub_140ce25f0. table @this+0x1818, grow sub_14045d310. No EH.
#include "types/_nested.h"
#include "types/Struct_14045c9f0.h"
#include "skd_ints.h"

namespace {
// Struct_14045c9f0_unk1818_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14045c9f0_unk1818_el {
    unsigned char unk00[0x10];          // 00
    long long next;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14045c9f0_slot_b: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_14045c9f0_slot_b {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long next;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14045c9f0_cur: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_14045c9f0_cur {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long next;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14045c9f0_squatterHome: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_14045c9f0_squatterHome {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14045c9f0_pred: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14045c9f0_pred {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14045c9f0_freeSlot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045c9f0_freeSlot {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long nxt;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14045c9f0_freeSlot) == 0x18, "Struct_14045c9f0_freeSlot layout");
}

namespace {
// Struct_14045c9f0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045c9f0_slot {
    unsigned char _pad_0[0x4];
    unsigned int keyHigh;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int payloadHigh;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14045c9f0_slot) == 0x10, "Struct_14045c9f0_slot layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSTScatterTable_Grow_5d310(void*);  // 14045d310

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long sub_14045c9f0(Struct_14045c9f0* self /* src: GUESS (high) */, clib::BSFixedString* key /* src: GUESS (high) */, s64* value /* src: GUESS (high) */) {
    unsigned hashOut[2];  // src: GUESS (medium) hash of key
    unsigned squatterHashOut[4];  // src: GUESS (medium) hash of the squatting entry's key
    BSCRC32_CRC_8Bytes(hashOut, (long long)key->data);
    for (;;) {
        long long buckets = self->unk1818;  // src: GUESS (medium) bucket array
        if (buckets != 0) {
            unsigned mask = self->unk04 - 1;  // src: GUESS (medium) capacity - 1
            unsigned long long homeIdx = mask & hashOut[0];  // src: GUESS (medium) home bucket
            long long* slot = (long long*)&((Struct_14045c9f0_unk1818_el*)buckets)[homeIdx];  // src: GUESS (medium) home entry
            if (((Struct_14045c9f0_unk1818_el*)buckets)[homeIdx].next == 0) {
                // home bucket is empty: place the new entry directly
                long long sentinel = self->endMarker;  // src: GUESS (medium) list terminator
                BSFixedString_ctor_b1040(slot, key);
                long long* newVal = (long long*)(*value);  // src: GUESS (medium) value to store
                ((Struct_14045c9f0_slot_b*)slot)->unk08 = (long long)newVal;
                ((Struct_14045c9f0_slot_b*)slot)->next = sentinel;
                self->freeCount = self->freeCount - 1;
                return (unsigned long long)((unsigned long long)newVal & 0xffffffffffffff00ULL) | 1;
            }
            long long* cur = slot;  // src: GUESS (medium) chain walker
            do {
                if (*cur == (long long)key->data) {
                    // key already present: overwrite its value
                    ((Struct_14045c9f0_cur*)cur)->unk08 = *value;
                    return (unsigned long long)((unsigned long long)cur & 0xffffffffffffff00ULL) | 1;
                }
                cur = (long long*)((Struct_14045c9f0_cur*)cur)->next;
            } while (cur != (long long*)self->endMarker);
            if (self->freeCount != 0) {
                unsigned probe = self->unk0C;  // src: GUESS (medium) free-slot scan cursor
                Struct_14045c9f0_freeSlot* freeSlot = 0;  // src: GUESS (medium) first empty bucket found
                do {
                    probe = (probe - 1) & mask;
                    self->unk0C = probe;
                    unsigned* cand = (unsigned*)&((Struct_14045c9f0_unk1818_el*)buckets)[(unsigned long long)probe];  // src: GUESS (low)
                    if (((Struct_14045c9f0_unk1818_el*)buckets)[(unsigned long long)probe].next != 0)
                        cand = (unsigned*)freeSlot;
                    freeSlot = (Struct_14045c9f0_freeSlot*)cand;
                } while (freeSlot == 0);
                self->freeCount = self->freeCount - 1;
                if (freeSlot != 0) {
                    BSCRC32_CRC_8Bytes(squatterHashOut, *slot);
                    long long* squatterHome = (long long*)(buckets + (unsigned long long)(self->unk04 - 1U & squatterHashOut[0]) * 0x18);  // src: GUESS (medium) home of the occupant
                    long long* ret;  // src: GUESS (medium) stored value pointer for the return
                    if (slot == squatterHome) {
                        // occupant belongs here: new entry goes into the free slot, chained after slot
                        long long nxt = ((Struct_14045c9f0_slot_b*)slot)->next;  // src: GUESS (medium) old chain link
                        BSFixedString_ctor_b1040(freeSlot, key);
                        ret = (long long*)(*value);
                        freeSlot->unk08 = ret;
                        freeSlot->nxt = nxt;
                        ((Struct_14045c9f0_slot_b*)slot)->next = (long long)freeSlot;
                    } else {
                        // occupant is displaced: move it to the free slot, then reuse slot for the new key
                        long long* pred;  // src: GUESS (medium) predecessor of slot in its chain
                        for (pred = (long long*)((Struct_14045c9f0_squatterHome*)squatterHome)->next; pred != slot; pred = (long long*)((Struct_14045c9f0_pred*)pred)->next)
                            squatterHome = pred;
                        unsigned slotWord = ((Struct_14045c9f0_slot*)slot)->keyHigh;  // src: GUESS (low) copied header word
                        long long slotPayload = ((Struct_14045c9f0_slot_b*)slot)->unk08;  // src: GUESS (medium) occupant value
                        unsigned slotExtra = ((Struct_14045c9f0_slot*)slot)->payloadHigh;  // src: GUESS (low) copied header word
                        *(unsigned*)freeSlot = (int)*slot;
                        ((unsigned*)freeSlot)[1] = slotWord;
                        ((unsigned*)freeSlot)[2] = (int)slotPayload;
                        ((unsigned*)freeSlot)[3] = slotExtra;
                        freeSlot->nxt = ((Struct_14045c9f0_slot_b*)slot)->next;
                        ((Struct_14045c9f0_squatterHome*)squatterHome)->next = (long long)freeSlot;
                        long long sentinel = self->endMarker;  // src: GUESS (medium) list terminator
                        BSFixedString_ctor_b1040(slot, key);
                        ret = (long long*)(*value);
                        ((Struct_14045c9f0_slot_b*)slot)->unk08 = (long long)ret;
                        ((Struct_14045c9f0_slot_b*)slot)->next = sentinel;
                    }
                    return (unsigned long long)((unsigned long long)ret & 0xffffffffffffff00ULL) | 1;
                }
            }
        }
        BSTScatterTable_Grow_5d310(self);  // no slot found: grow the table and retry
    }
}
