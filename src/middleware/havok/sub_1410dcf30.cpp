// name: CompareHandlePairsByEntityUid  // src: GUESS (confidence: medium) (the sort comparator of sub_1410dcfb0: orders pairs of broad-phase handles by the uid of their entities)
// sub_1410dcf30: whether one pair of broad-phase handles comes before another: by the uid of the first entity, then of the second.
#include "types/hkpTypedBroadPhaseHandle.h"
#include "types/hkpCollidable.h"
#include "types/hkpEntity.h"

namespace {
// src: SHAPE (two broad-phase handles, as sub_1410dcfb0 sorts them)
struct Struct_1410dcf30_pair {
    const hkpTypedBroadPhaseHandle* a;  // 00
    const hkpTypedBroadPhaseHandle* b;  // 08
};
static_assert(sizeof(Struct_1410dcf30_pair) == 0x10, "Struct_1410dcf30_pair layout");

// A handle lives in its collidable and a collidable in its entity; each knows how far back its owner starts.
__forceinline int UidOf(const hkpTypedBroadPhaseHandle* handle) {
    const hkpCollidable* collidable = (const hkpCollidable*)((const char*)handle + handle->ownerOffset);
    const hkpEntity* entity = (const hkpEntity*)((const char*)collidable + collidable->ownerOffset);
    return entity->uid;
}
}

extern "C" bool sub_1410dcf30(const Struct_1410dcf30_pair* left /* src: GUESS (high) */, const Struct_1410dcf30_pair* right /* src: GUESS (high) */) {
    const int leftA = UidOf(left->a);
    const int rightA = UidOf(right->a);
    if (leftA != rightA)
        return leftA < rightA;
    return UidOf(left->b) < UidOf(right->b);
}
