#include "skd_ints.h"
// name: UnlinkBidirectionalPointerLists  // src: GUESS (confidence: low) (finds other in owner's pointer array at +0x10 and owner in other's array at +0x28, shifts both out)
// sub_1406455e0: remove a2 from a1's pointer list and a1 from a2's pointer list (bidirectional unlink).

namespace {
// Struct_1406455e0_other: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406455e0_other {
    unsigned char _pad_0[0x28];
    void* otherList;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned int otherCount;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1406455e0_other) == 0x40, "Struct_1406455e0_other layout");
}

namespace {
// Struct_1406455e0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406455e0_owner {
    unsigned char _pad_0[0x10];
    void* ownerList;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1406455e0_owner) == 0x28, "Struct_1406455e0_owner layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1406455e0(Struct_1406455e0_owner* ownerp /* src: GUESS (medium) */, Struct_1406455e0_other* otherp /* src: GUESS (medium) */) {
    Struct_1406455e0_owner* owner = ownerp;  // src: GUESS (medium)
    Struct_1406455e0_other* other = otherp;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    unsigned count = owner->count;  // src: GUESS (medium)
    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    if (count) {
        while (foundIdx == 0xFFFFFFFF) {
            foundIdx = i;
            u64 idx = i++;  // src: GUESS (medium)
            if (((void**)owner->ownerList)[idx] != other)
                foundIdx = 0xFFFFFFFF;
            if (i >= count) {
                if (foundIdx == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        char* ownerList = (char*)owner->ownerList;  // src: GUESS (medium)
        if (count == 1) {
            if (ownerList)
                owner->count = 0;
        } else {
            BSTArrayBase_MoveItems(&owner->count, ownerList, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
            --owner->count;
        }

        unsigned otherCount = other->otherCount;  // src: GUESS (medium)
        unsigned j = 0;  // src: GUESS (medium)
        unsigned foundIdx2 = 0xFFFFFFFF;  // src: GUESS (medium)
        while (j < otherCount) {
            if (foundIdx2 != 0xFFFFFFFF)
                break;
            foundIdx2 = j;
            u64 idx2 = j++;  // src: GUESS (medium)
            if (((void**)other->otherList)[idx2] != owner)
                foundIdx2 = 0xFFFFFFFF;
        }
        char* otherList = (char*)other->otherList;  // src: GUESS (medium)
        if (otherCount == 1) {
            if (otherList)
                other->otherCount = 0;
        } else {
            BSTArrayBase_MoveItems(&other->otherCount, otherList, foundIdx2, foundIdx2 + 1, otherCount - foundIdx2 - 1, 8);
            --other->otherCount;
        }
    }
}
