// name: AIPackageSelector::ComparePriority  // src: GUESS (confidence: low) (looks up two keys' ranks via a vtable, compares them, and applies a 2-bit mode override from self+0x)
// Compares a 2-field value pair via vtable lookups, then applies a1->+0x18 mode switch.
#include "types/MovementAvoidanceManager.h"
#include "types/MovementAgentActorAvoider.h"
#include "global_names.h"  // global names
struct MovementAgentActorAvoider;

namespace {
// Struct_141244d70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141244d70_self {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_141244d70_self) == 0x1C, "Struct_141244d70_self layout");
}
extern "C" void* DAT_14324f0a8;
// BSTSmallArray<unsigned int,1>::Find
extern "C" unsigned int MovementAvoidancePriority_greater(MovementAgentActorAvoider* self, void* p /* src: GUESS (low) */);  // 1412453e0

extern "C" char sub_141244d70(MovementAgentActorAvoider* self /* src: GUESS (medium) */, unsigned int keyA /* src: GUESS (low) */, unsigned int keyB /* src: GUESS (low) */) {
    unsigned int keyBRank;  // src: GUESS (low)
    unsigned int keyBSub;  // src: GUESS (low)
    unsigned int keyBIndex;  // src: GUESS (low)
    unsigned int keyARank;  // src: GUESS (low)
    unsigned int keyASub;  // src: GUESS (low)
    char cmpResult;  // src: GUESS (medium)
    keyARank = 0xFFFFFFFF;
    keyASub = 0;
    (*(void (**)(void*, unsigned int, unsigned int*))(*(char**)IMovementAvoidanceManager_pInstance + 0x18))(IMovementAvoidanceManager_pInstance, keyA, &keyARank);
    keyBRank = 0xFFFFFFFF;
    keyBSub = 0;
    (*(void (**)(void*, unsigned int, unsigned int*))(*(char**)IMovementAvoidanceManager_pInstance + 0x18))(IMovementAvoidanceManager_pInstance, keyB, &keyBRank);
    keyBIndex = keyB;
    cmpResult = ((MovementAvoidanceManager*)IMovementAvoidanceManager_pInstance)->CanActorDetectActorForAvoidance(keyA, keyB);
    if (!cmpResult)
        return cmpResult;  // src: GUESS (low)
    // Mode in low 2 bits of self+0x18 selects how the pair comparison is overridden.
    switch (((Struct_141244d70_self*)self)->unk18 & 3) {
    case 1:
        return 0;
    case 2:
        if (MovementAvoidancePriority_greater(self, &keyBIndex) != 0xFFFFFFFF)
            return 1;
        break;
    case 3:
        if (MovementAvoidancePriority_greater(self, &keyBIndex) != 0xFFFFFFFF)
            return 0;
        break;
    case 0:
        break;
    default:
        return cmpResult;  // src: GUESS (low)
    }
    return keyBRank > keyARank || (keyBRank == keyARank && keyBSub > keyASub);
}
