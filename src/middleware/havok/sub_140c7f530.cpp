// name: hkpBvTreeStreamAgent::updateShapeCollectionFilter  // src: HAVOK_SDK (vtable slot 0x8 of hkpBvTreeStreamAgent, declared by hkpCollisionAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner))
// The filter has changed: asks it again for every child of the tree that touches, and forgets the box, so that the next step
// asks the tree again.
#include "havok_agent_filter.h"
#include "havok_simd.h"
#include "types/hkpBvTreeStreamAgent.h"

extern "C" void sub_140c7f530(hkpBvTreeStreamAgent* self, const hkpCdBody* bodyA, const hkpCdBody* bodyB, const hkpCollisionInput* input,
                              hkpConstraintOwner* constraintOwner) {
    hksimd::Vec(self->cachedAabb.min) = _mm_setzero_ps();
    hksimd::Vec(self->cachedAabb.max) = _mm_setzero_ps();

    havok::UpdateFilterInput filterInput;
    filterInput.containerB = havok::Calls(bodyB->shape).getContainer();
    filterInput.contactMgr = self->contactMgr;
    filterInput.constraintOwner = constraintOwner;
    filterInput.bodyA = bodyA;
    filterInput.bodyB = bodyB;
    filterInput.input = input;
    sub_140c9cbb0(&self->agentTrack, &filterInput);
}
