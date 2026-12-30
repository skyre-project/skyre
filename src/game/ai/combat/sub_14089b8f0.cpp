// name: CombatTargetArray::MoveAssign  // src: GUESS (confidence: low) (self-assign guard, releases 16-byte slot pointers in src, resets src count, then forwards to a copy/)
#include "skd_ints.h"

namespace {
// Struct_14089b8f0_slot_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089b8f0_slot_3 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14089b8f0_slot_3) == 0x8, "Struct_14089b8f0_slot_3 layout");
}

namespace {
// Struct_14089b8f0_slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089b8f0_slot_2 {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089b8f0_slot_2) == 0x10, "Struct_14089b8f0_slot_2 layout");
}
// sub_14089b8f0: clear per-slot entries of src (+0x28 array, +0xc count), set +0x10/+0x14, then call sub_14089c090(dst, &src).

namespace {
struct Struct_14089b8f0_slot;
}

namespace {
// Struct_14089b8f0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089b8f0_src {
    unsigned char _pad_0[0xC];
    int capacity;                          // 0C  src: GUESS (medium)
    int freeCount;                          // 10  src: GUESS (medium)
    int lastFreeIndex;                          // 14  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    Struct_14089b8f0_slot* entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089b8f0_src) == 0x30, "Struct_14089b8f0_src layout");
}

namespace {
// Struct_14089b8f0_srcObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089b8f0_srcObj {
    unsigned char _pad_0[0xC];
    int capacity;                          // 0C  src: GUESS (medium)
    int freeCount;                          // 10  src: GUESS (medium)
    int lastFreeIndex;                          // 14  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089b8f0_srcObj) == 0x30, "Struct_14089b8f0_srcObj layout");
}
extern "C" void EmptyFunction_9e360(void*, void*);  // 14089e360
extern "C" long long BSTHashMapBase_ForEach(void* a, void* b);  // 14089c090

extern "C" __int64 sub_14089b8f0(__int64 dst /* src: GUESS (medium) */, __int64 src /* src: GUESS (medium) */) {
    s64 result;
    if (dst != src) {
        Struct_14089b8f0_srcObj* srcObj = (Struct_14089b8f0_srcObj*)src;  // src: GUESS (medium)
        Struct_14089b8f0_slot_2* slot = (Struct_14089b8f0_slot_2*)srcObj->entries;  // src: GUESS (high)
        int remaining;  // src: GUESS (high)
        if (slot) {
            remaining = srcObj->capacity;
            if (remaining) {
                do {
                    --remaining;
                    if (slot->next) {
                        EmptyFunction_9e360(slot, ((Struct_14089b8f0_slot_3*)slot)->unk04);
                        slot->next = 0;
                    }
                    ++slot;
                } while (remaining);
                remaining = srcObj->capacity;
            }
        } else {
            srcObj->capacity = 0;
            remaining = 0;
        }
        srcObj->freeCount = remaining;
        srcObj->lastFreeIndex = remaining;
        Struct_14089b8f0_src* srcArg = (Struct_14089b8f0_src*)src;  // src: GUESS (medium)
        return BSTHashMapBase_ForEach((void*)dst, &srcArg);
    }
    return result;
}
