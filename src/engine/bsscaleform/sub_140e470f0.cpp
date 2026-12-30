// name: GFxHashTable::Insert  // src: GUESS (confidence: low) (open-addressed table with 0x18-byte slots, grow on load factor)
#include "types/Struct_140e503e0.h"
#include "types/GFxHashTableRef.h"
#include "skd_ints.h"
struct GFxHashTableRef;

namespace {
// Struct_140e470f0_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e470f0_buckets_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140e470f0_buckets_el) == 0x18, "Struct_140e470f0_buckets_el layout");
}

namespace {
// Struct_140e470f0_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e470f0_pair {
    void* unk00;                        // 00
    void* valueSlot;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e470f0_pair) == 0x10, "Struct_140e470f0_pair layout");
}

namespace {
// Struct_140e470f0_newSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e470f0_newSlot {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140e470f0_newSlot) == 0x28, "Struct_140e470f0_newSlot layout");
}
extern "C" unsigned long long* GFxHashTable_Resize(GFxHashTableRef* self, void* heap /* src: GUESS (low) */, unsigned long long cap);  // 140e503e0
extern "C" void GFxFontHandle_Release(void* self);  // 140d4fb80

extern "C" int* sub_140e470f0(GFxHashTableRef* table /* src: GUESS (medium) */, void* heap /* src: GUESS (low) */, Struct_140e470f0_pair* pair /* src: GUESS (medium) */, u64 hash /* src: GUESS (medium) */) {
    Struct_140e503e0* hdr = table->buckets;  // src: GUESS (medium) header: [0]=count, [1]=bucket mask
    unsigned long long newBucketCount;  // src: GUESS (low)
    if (hdr) {
        unsigned long long bucketMask = hdr->unk08;  // src: GUESS (medium)
        // grow when load factor exceeds 5/4
        if (5ULL * hdr->unk00 <= (unsigned long long)(4 * bucketMask + 4))
            goto L6;
        newBucketCount = 2 * bucketMask + 2;
    } else {
        newBucketCount = 8;
    }
    GFxHashTable_Resize(table, heap, newBucketCount);
L6:;
    unsigned long long bucket = table->buckets->unk08 & hash;  // src: GUESS (medium)
    ++*(unsigned long long*)table->buckets;
    Struct_140e503e0* buckets = table->buckets;  // src: GUESS (medium)
    unsigned long long slotKey = ((Struct_140e470f0_buckets_el*)buckets)[bucket].unk10;  // src: GUESS (medium)
    Struct_140e470f0_newSlot* slot = (Struct_140e470f0_newSlot*)((Struct_140e470f0_buckets_el*)buckets)[bucket].unk00;  // src: GUESS (medium)
    int* result;  // src: GUESS (medium) returned value slot, set below
    if (slotKey == 0xFFFFFFFFFFFFFFFEULL) {
        // empty slot: fill it directly
        slot->unk10 = 0xFFFFFFFFFFFFFFFFULL;
        slot->unk18 = *(unsigned long long*)pair->unk00;
        int** valueSlot = (int**)pair->valueSlot;  // src: GUESS (medium)
        result = *valueSlot;
        if (result) {
            ++*result;
            result = *valueSlot;
        }
        slot->unk20 = (unsigned long long)result;
    } else {
        unsigned long long bucketMask = buckets->unk08;  // src: GUESS (medium)
        unsigned long long probe = bucket;  // src: GUESS (medium)
        // linear probe for the next free slot
        do {
            probe = bucketMask & (probe + 1);
        } while (((Struct_140e470f0_buckets_el*)buckets)[probe].unk10 != 0xFFFFFFFFFFFFFFFEULL);
        unsigned long long homeBucket = slot->unk18 & bucketMask;  // src: GUESS (medium)
        Struct_140e470f0_newSlot* newSlot = (Struct_140e470f0_newSlot*)((Struct_140e470f0_buckets_el*)buckets)[probe].unk00;  // src: GUESS (medium)
        if (homeBucket == bucket) {
            newSlot->unk10 = slotKey;
            newSlot->unk18 = slot->unk18;
            int* value = (int*)slot->unk20;  // src: GUESS (medium)
            if (value) {
                ++*value;
                value = (int*)slot->unk20;
            }
            newSlot->unk20 = (unsigned long long)value;
            slot->unk18 = *(unsigned long long*)pair->unk00;
            int** valueSlot2 = (int**)pair->valueSlot;  // src: GUESS (medium)
            if (*valueSlot2)
                ++**valueSlot2;
            unsigned long long oldValue = slot->unk20;  // src: GUESS (medium)
            if (oldValue)
                GFxFontHandle_Release((int*)oldValue);
            result = *valueSlot2;
            slot->unk20 = (unsigned long long)result;
            slot->unk10 = probe;
        } else {
            // walk the chain from the home bucket to find the link to this slot
            u64* link = &((unsigned long long*)buckets)[(homeBucket + 2 * (homeBucket + 1))];  // src: GUESS (low)
            unsigned long long i = *link;  // src: GUESS (low)
            while (i != bucket) {
                link = &((unsigned long long*)buckets)[3 * i + 2];
                i = *link;
            }
            newSlot->unk10 = slotKey;
            newSlot->unk18 = slot->unk18;
            int* value = (int*)slot->unk20;  // src: GUESS (medium)
            if (value) {
                ++*value;
                value = (int*)slot->unk20;
            }
            newSlot->unk20 = (unsigned long long)value;
            *link = probe;
            slot->unk18 = *(unsigned long long*)pair->unk00;
            int** valueSlot3 = (int**)pair->valueSlot;  // src: GUESS (medium)
            if (*valueSlot3)
                ++**valueSlot3;
            unsigned long long oldValue = slot->unk20;  // src: GUESS (medium)
            if (oldValue)
                GFxFontHandle_Release((int*)oldValue);
            result = *valueSlot3;
            slot->unk20 = (unsigned long long)result;
            slot->unk10 = 0xFFFFFFFFFFFFFFFFULL;
        }
    }
    return result;
}
