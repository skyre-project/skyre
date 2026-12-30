// name: BSFlattenedBoneTree::CopyFrom  // src: GUESS (confidence: medium) (folder is BSFlattenedBoneTree; releases dst slots, then re-inserts src live slots into dst table)
// sub_140ef5080: walk a2's 0x18-byte slot array, release live entries, then copy/rebuild from a1 via sub_140ef51b0.
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140ef5080_slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef5080_slot_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ef5080_slot_2) == 0x10, "Struct_140ef5080_slot_2 layout");
}

namespace {
// Struct_140ef5080_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef5080_slot {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef5080_slot) == 0x18, "Struct_140ef5080_slot layout");
}

namespace {
// Struct_140ef5080_srcTree: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef5080_srcTree {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    long long slots;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef5080_srcTree) == 0x30, "Struct_140ef5080_srcTree layout");
}

#include "types/_nested.h"
namespace {
// Struct_140ef5080_dstTree: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef5080_dstTree {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned int freeCount;                 // 10  src: GUESS (low)
    unsigned int freeIndex;                 // 14  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef5080_dstTree) == 0x30, "Struct_140ef5080_dstTree layout");
}

extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void EmptyFunction_f5710(void*, void*);  // 140ef5710
extern "C" char BSTScatterTable_Insert_f51b0(void* a, void* b, void* c, void* d);  // 140ef51b0

extern "C" long long sub_140ef5080(long long srcObj /* src: GUESS (medium) */, long long dstObj /* src: GUESS (medium) */) {
    long long ret;  // src: GUESS (low) -- returned as-is, value comes from the source count
    Struct_140ef5080_srcTree* srcTree = (Struct_140ef5080_srcTree*)srcObj;  // src: GUESS (medium) -- source tree, read-only here
    Struct_140ef5080_dstTree* dstTree = (Struct_140ef5080_dstTree*)dstObj;  // src: GUESS (medium) -- destination tree being rebuilt
    if (srcObj != dstObj) {
        Struct_140ef5080_slot* slot = (Struct_140ef5080_slot*)dstTree->entries;  // src: GUESS (medium) -- 0x18-byte slot array
        s64 slotEnd = 0;  // src: GUESS (medium)
        unsigned count;  // src: GUESS (medium)
        if (slot) {
            count = dstTree->capacity;
            if (count) {
                do {
                    --count;
                    if (slot->next) {
                        EmptyFunction_f5710(slot, ((Struct_140ef5080_slot_2*)slot)->unk08);
                        slot->next = 0;
                        BSFixedString_Release(slot);
                    }
                    ++slot;
                } while (count);
                count = dstTree->capacity;
            }
        } else {
            dstTree->capacity = 0;
            count = 0;
        }
        dstTree->freeCount = count;
        Struct_140ef5080_slot* cursor = 0;  // src: GUESS (medium) -- next live source slot
        dstTree->freeIndex = count;
        unsigned long long liveEnd = 0;  // src: GUESS (medium) -- end of source slot range
        long long srcSlots = srcTree->slots;  // src: GUESS (medium) -- source slot array
        if (srcSlots) {
            char found = 0;  // src: GUESS (low) -- set once a live slot is hit
            cursor = (Struct_140ef5080_slot*)srcTree->slots;
            liveEnd = srcSlots + 0x18LL * srcTree->capacity;
            do {
                if ((unsigned long long)cursor >= liveEnd)
                    break;
                if (cursor->next)
                    found = 1;
                else
                    ++cursor;
            } while (!found);
            ret = srcTree->capacity;
            slotEnd = srcSlots + 0x18 * ret;
        }
        while ((unsigned long long)cursor != (unsigned long long)slotEnd) {
            char tmpFlag;  // src: GUESS (low) -- out-parameter, unused here
            BSTScatterTable_Insert_f51b0(&dstTree->unk08, cursor, (void*)((unsigned long long)cursor + 8), &tmpFlag);
            do
                ++cursor;
            while ((unsigned long long)cursor < liveEnd && !cursor->next);
        }
    }
    return ret;  // src: GUESS (low) -- source count, returned unchanged
}
