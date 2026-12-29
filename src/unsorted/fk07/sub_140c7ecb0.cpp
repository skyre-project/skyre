// name: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::updateShapeCollectionFilter  // src: HAVOK_SDK (slot 0x8 of hkpBvTreeAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, h; class hkpSymmetricAgentLinearCast<hkpBvTreeAgent> by the exe's RTTI, vtbl_141a19d80+0x40)
// sub_140c7ecb0: swaps rdx and r8, then tail-calls sub_140c7d670
#include <stdint.h>

// Opaque_140c7ecb0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c7ecb0_a1;

// Opaque_140c7ecb0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c7ecb0_a2;

// Opaque_140c7ecb0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c7ecb0_a3;

// Opaque_140c7ecb0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c7ecb0_a4;

extern "C" void* hkpBvTreeAgent_updateShapeCollectionFilter(void* self, void* bodyA, void* bodyB, void* input, void* constraintOwner);  // 140c7d670

extern "C" void* sub_140c7ecb0(Opaque_140c7ecb0_a1* agentRef /* src: GUESS (low) */, Opaque_140c7ecb0_a2* bodyOne /* src: GUESS (low) */, Opaque_140c7ecb0_a3* bodyTwo /* src: GUESS (low) */, Opaque_140c7ecb0_a4* collector /* src: GUESS (low) */, void* filterInfo /* src: GUESS (low) */) {
    return hkpBvTreeAgent_updateShapeCollectionFilter(agentRef, bodyTwo, bodyOne, collector, filterInfo);
}
