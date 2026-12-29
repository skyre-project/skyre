// name: hkbHandIkControlsModifier::hkbHandIkControlsModifier  // src: LE_MAP (??0hkbHandIkControlsModifier@@IEAA@AEBV0@@Z, our tools: the copy constructor, matched by its vtable reference)
// sub_140b10890: The copy constructor: the hkbNode part is copied, then the modifier's enable flag, then the hands, each
// member by member (the padding of the new array is left alone).
#include <stdint.h>
#include "havok_object.h"
#include "types/hkbHandIkControlsModifier.h"
#include "types/hkbHandIkControlsModifierHand.h"
#include "global_names.h"  // global names

using namespace havok;

typedef hkbHandIkControlsModifierHand Hand;

extern "C" char DAT_1419de6c8[];  // vtable of hkbModifier
extern "C" char DAT_1419e0b58[];  // vtable of hkbHandIkControlsModifier
extern "C" void* hkbNode_ctor(void* self, const void* other);  // 140adbd30: hkbNode::hkbNode (the copy constructor)

namespace {

struct Modifier {  // hkbHandIkControlsModifier as this constructor fills it
    unsigned char node[0x48];           // 00 hkbNode
    bool enable;                        // 48 hkbModifier
    unsigned char pad49[7];
    clib::hkArrayOf<Hand> hands;  // 50
};
static_assert(offsetof(Modifier, hands) == offsetof(hkbHandIkControlsModifier, hands) && sizeof(Modifier) == sizeof(hkbHandIkControlsModifier),
              "hkbHandIkControlsModifier layout");

__forceinline void CopyMembers(Hand* to, const Hand* from) {
    to->controlData.targetPosition = from->controlData.targetPosition;
    to->controlData.targetRotation = from->controlData.targetRotation;
    to->controlData.targetNormal = from->controlData.targetNormal;
    to->controlData.targetHandle = from->controlData.targetHandle;
    to->controlData.transformOnFraction = from->controlData.transformOnFraction;
    to->controlData.normalOnFraction = from->controlData.normalOnFraction;
    to->controlData.fadeInDuration = from->controlData.fadeInDuration;
    to->controlData.fadeOutDuration = from->controlData.fadeOutDuration;
    to->controlData.extrapolationTimeStep = from->controlData.extrapolationTimeStep;
    to->controlData.handleChangeSpeed = from->controlData.handleChangeSpeed;
    to->controlData.handleChangeMode = from->controlData.handleChangeMode;
    to->controlData.fixUp = from->controlData.fixUp;
    to->handIndex = from->handIndex;
    to->enable = from->enable;
}
}  // namespace

extern "C" hkbHandIkControlsModifier* sub_140b10890(hkbHandIkControlsModifier* self, const hkbHandIkControlsModifier* other /* src: LE_MAP */) {
    Modifier* const to = (Modifier*)self;
    const Modifier* const from = (const Modifier*)other;
    hkbNode_ctor(self, other);
    SetVtbl(self, hkbModifier_vftable);
    to->enable = from->enable;
    SetVtbl(self, hkbHandIkControlsModifier_vftable);

    // hkArray's copy: it assigns over the elements it already has (none), then builds the rest in place.
    to->hands.data = nullptr;
    to->hands.size = 0;
    to->hands.capacityAndFlags = kArrayDontFree;
    const int count = from->hands.size;
    const int assigned = count > 0 ? 0 : count;
    const int capacity = to->hands.capacityAndFlags & kArrayCapacityMask;
    if (capacity < count) {
        int wanted = count;
        if (wanted < 2 * capacity) wanted = 2 * capacity;
        hkArrayUtil_reserve(ContainerHeap(), &to->hands, wanted, sizeof(Hand));
    }
    for (int i = 0; i < assigned; ++i) CopyMembers(&to->hands.items[i], &from->hands.items[i]);
    for (int i = assigned; i < count; ++i)
        if (Hand* const hand = &to->hands.items[i]) CopyMembers(hand, &from->hands.items[i]);
    to->hands.size = count;
    return self;
}
