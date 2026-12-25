// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (open-addressing hash insert with chain walk, grow on full, and relocation; the InsertOrAssign wrappe)
// sub_1404f34a0 -- BSTScatterTable (open-addressing + chaining) insert-or-assign.
//   Hash the int key (sub_140ce2570), probe home slot (mask = this+4 - 1). Empty
//   -> store {key,val,next=end}. Walk chain on collision: key match -> overwrite
//   value; else evict/relocate the squatter (find a free slot by backward probe
//   from this+0xc cursor) to keep the home slot for the new key (Robin-Hood
//   relocation). Grow via sub_1404f3bd0 when full. No EH.
#include "types/Struct_1404f34a0.h"
#include "skd_ints.h"

namespace {
// Struct_1404f34a0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f34a0_prev {
    int unk00;  // 00
    unsigned char _pad_4[0xC];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1404f34a0_prev) == 0x18, "Struct_1404f34a0_prev layout");
}

namespace {
// Struct_1404f34a0_squatterHome: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f34a0_squatterHome {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1404f34a0_squatterHome) == 0x18, "Struct_1404f34a0_squatterHome layout");
}

namespace {
// Struct_1404f34a0_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f34a0_freeSlot {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1404f34a0_freeSlot) == 0x18, "Struct_1404f34a0_freeSlot layout");
}

namespace {
// Struct_1404f34a0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f34a0_walk {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1404f34a0_walk) == 0x18, "Struct_1404f34a0_walk layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void*, int);  // 140ce2570
extern "C" void BSTScatterTable_Grow_f3bd0(long long);  // 1404f3bd0

extern "C" unsigned long long sub_1404f34a0(Struct_1404f34a0* self /* src: GUESS (medium) */,
                                            int* keyPtr /* src: GUESS (high) */,
                                            u64* valuePtr /* src: GUESS (high) */) {
    unsigned hashOut[2];  // src: GUESS (medium) -- hash of key
    unsigned hashOut2[4];  // src: GUESS (medium) -- hash of squatter key
    BSCRC32_CRC_4Bytes(hashOut, *keyPtr);
    for (;;) {
        long long buckets = self->unk318;  // src: GUESS (medium) -- bucket array
        if (buckets != 0) {
            unsigned mask = self->unk04 - 1;  // src: GUESS (high) -- capacity - 1
            unsigned long long homeIdx = mask & hashOut[0];  // src: GUESS (medium)
            Struct_1404f34a0_freeSlot* homeSlot = (Struct_1404f34a0_freeSlot*)(buckets + homeIdx * 0x18);  // src: GUESS (medium)
            if (*(long long*)(buckets + 0x10 + homeIdx * 0x18) == 0) {
                // Home slot empty: store {key, value, next = sentinel end}.
                unsigned long long endSlot = self->unk10;  // src: GUESS (medium) -- sentinel
                homeSlot->unk00 = *keyPtr;
                int* oldValue = (int*)(*valuePtr);  // src: GUESS (low)
                homeSlot->unk08 = oldValue;
                homeSlot->unk10 = endSlot;
                self->unk08 = self->unk08 - 1;  // src: GUESS (medium) -- free count
                return (unsigned long long)((unsigned long long)oldValue & 0xffffffffffffff00ULL) | 1;
            }
            // Walk the chain from the home slot looking for the key.
            Struct_1404f34a0_walk* walk = (Struct_1404f34a0_walk*)&homeSlot->unk00;  // src: GUESS (medium)
            do {
                if (walk->unk00 == *keyPtr) {
                    walk->unk08 = *valuePtr;
                    return (unsigned long long)((unsigned long long)walk & 0xffffffffffffff00ULL) | 1;
                }
                walk = (Struct_1404f34a0_walk*)walk->unk10;
            } while (&walk->unk00 != (int*)self->unk10);
            if (self->unk08 != 0) {
                // Backward probe from the cursor at self+0xc for a free slot.
                unsigned cursor = self->unk0C;  // src: GUESS (medium)
                Struct_1404f34a0_freeSlot* freeSlot = 0;  // src: GUESS (medium)
                do {
                    cursor = (cursor - 1) & mask;
                    self->unk0C = cursor;
                    int* cand = (int*)(buckets + (unsigned long long)cursor * 0x18);  // src: GUESS (low)
                    if (*(long long*)(buckets + 0x10 + (unsigned long long)cursor * 0x18) != 0)
                        cand = &freeSlot->unk00;
                    freeSlot = (Struct_1404f34a0_freeSlot*)cand;
                } while (freeSlot == 0);
                self->unk08 = self->unk08 - 1;
                if (freeSlot != 0) {
                    BSCRC32_CRC_4Bytes(hashOut2, homeSlot->unk00);
                    Struct_1404f34a0_squatterHome* squatterHome = (Struct_1404f34a0_squatterHome*)(buckets + (unsigned long long)(self->unk04 - 1U & hashOut2[0]) * 0x18);  // src: GUESS (medium)
                    int* retVal;  // src: GUESS (medium)
                    if (&homeSlot->unk00 == (int*)squatterHome) {
                        // Squatter belongs here: move the chain head to the free slot.
                        unsigned long long next = homeSlot->unk10;  // src: GUESS (medium)
                        freeSlot->unk00 = *keyPtr;
                        retVal = (int*)(*valuePtr);
                        freeSlot->unk08 = retVal;
                        freeSlot->unk10 = next;
                        *(int**)&homeSlot->unk10 = &freeSlot->unk00;
                    } else {
                        // Squatter is foreign: relocate it, then take the home slot.
                        Struct_1404f34a0_prev* prev;  // src: GUESS (medium)
                        for (prev = (Struct_1404f34a0_prev*)squatterHome->unk10; &prev->unk00 != &homeSlot->unk00; prev = (Struct_1404f34a0_prev*)prev->unk10)
                            squatterHome = (Struct_1404f34a0_squatterHome*)&prev->unk00;
                        unsigned long long tmp = (unsigned long long)homeSlot->unk08;  // src: GUESS (low)
                        *(unsigned long long*)freeSlot = *(unsigned long long*)homeSlot;
                        *(unsigned long long*)&freeSlot->unk08 = tmp;
                        freeSlot->unk10 = homeSlot->unk10;
                        squatterHome->unk10 = &freeSlot->unk00;
                        unsigned long long endSlot = self->unk10;  // src: GUESS (medium)
                        homeSlot->unk00 = *keyPtr;
                        retVal = (int*)(*valuePtr);
                        homeSlot->unk08 = retVal;
                        homeSlot->unk10 = endSlot;
                    }
                    return (unsigned long long)((unsigned long long)retVal & 0xffffffffffffff00ULL) | 1;
                }
            }
        }
        BSTScatterTable_Grow_f3bd0((long long)self);  // grow table, then retry
    }
}
