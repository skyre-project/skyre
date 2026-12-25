// name: hkpEndOfStepCallbackUtil_cancelAddedAndRemoved  // src: GUESS (confidence: medium) (hkpEndOfStepCallbackUtil::postSimulationCallback, sub_140b81280, calls it first with its removed (+30) and new (+20) collisions)
// sub_140b81930: a collision that was both added and removed during the step is dropped from both lists: each new
// collision found among the removed ones takes that one out (the last moves into its place); the others are kept, in
// order, in a new array that then takes the place of the new collisions.
#include "havok_array_copy.h"

namespace {
struct Struct_140b81930_removed {  // a removed collision
    void* contactMgr;                   // 00  src: GUESS (medium)
    void* listener;                     // 08  src: GUESS (medium)
    int sequence;                       // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140b81930_removed) == 0x18, "Struct_140b81930_removed layout");

struct Struct_140b81930_added {  // a new collision: the same three, then more
    void* contactMgr;                   // 00
    void* listener;                     // 08
    int sequence;                       // 10
    unsigned char _pad_14[0xC];
};
static_assert(sizeof(Struct_140b81930_added) == 0x20, "Struct_140b81930_added layout");

typedef Struct_140b81930_removed Removed;
typedef Struct_140b81930_added Added;
}

extern "C" bool* sub_140b81470(const Removed* removed, bool* result, const Added* added);  // the same collision? (hkBool operator==)
extern "C" void sub_140b81e70(clib::hkArrayOf<Added>* array, clib::hkArrayOf<Added>* other);  // hkArray::swap

extern "C" void sub_140b81930(clib::hkArrayOf<Removed>* removed /* src: GUESS (high) */, clib::hkArrayOf<Added>* added /* src: GUESS (high) */) {
    const int numRemoved = removed->size;
    const int numAdded = added->size;
    if (numRemoved == 0)
        return;

    // hkArray<Added> kept(numAdded): a block of its own for numAdded elements
    clib::hkArrayOf<Added> kept;
    havok::InitArray(kept);
    Added* block = nullptr;
    int capacity = numAdded;
    if (numAdded) {
        int bytes = numAdded * (int)sizeof(Added);
        block = (Added*)havok::ContainerHeap()->bufAlloc(&bytes);
        capacity = bytes / (int)sizeof(Added);
    }
    kept.data = block;
    kept.size = numAdded;
    kept.capacityAndFlags = capacity ? capacity : havok::kArrayDontFree;

    int numKept = 0;
    for (int j = 0; j < numAdded; ++j) {
        const Added* collision = &added->items[j];
        int found = -1;
        for (int i = 0; i < removed->size; ++i) {
            bool same;
            if (*sub_140b81470(&removed->items[i], &same, collision)) {
                found = i;
                break;
            }
        }
        if (found != -1) {
            // removeAt: the last one moves into the gap
            const int last = --removed->size;
            if (last != found)
                removed->items[found] = removed->items[last];
        } else {
            kept.items[numKept++] = added->items[j];
        }
    }

    const int newSize = removed->size + numAdded - numRemoved;
    const int keptCapacity = kept.capacityAndFlags & havok::kArrayCapacityMask;
    if (keptCapacity < newSize)
        hkArrayUtil_reserve(havok::ContainerHeap(), &kept, newSize < 2 * keptCapacity ? 2 * keptCapacity : newSize, sizeof(Added));
    kept.size = newSize;
    sub_140b81e70(added, &kept);
    havok::FreeArray<(int)sizeof(Added)>(kept);
}
