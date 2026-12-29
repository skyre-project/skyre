// name: hkpSymmetricAgentLinearCast<hkpMoppAgent>::updateShapeCollectionFilter  // src: HAVOK_SDK (slot 0x8 of hkpBvTreeAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, h; class hkpSymmetricAgentLinearCast<hkpMoppAgent> by the exe's RTTI, vtbl_141a1a178+0x40)
// Swaps the second and third arguments and forwards to sub_140c7d670.

// Opaque_140c80eb0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c80eb0_a1;

// Opaque_140c80eb0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c80eb0_a2;

// Opaque_140c80eb0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c80eb0_a3;

// Opaque_140c80eb0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c80eb0_a4;

extern "C" void* hkpBvTreeAgent_updateShapeCollectionFilter(void* self, void* bodyA, void* bodyB, void* input, void* constraintOwner);  // 140c7d670

extern "C" void* sub_140c80eb0(Opaque_140c80eb0_a1* agentRef /* src: GUESS (low) */, Opaque_140c80eb0_a2* bodyOne /* src: GUESS (low) */, Opaque_140c80eb0_a3* bodyTwo /* src: GUESS (low) */, Opaque_140c80eb0_a4* collector /* src: GUESS (low) */, void* filterInfo /* src: GUESS (low) */) {
    return hkpBvTreeAgent_updateShapeCollectionFilter(agentRef, bodyTwo, bodyOne, collector, filterInfo);
}
