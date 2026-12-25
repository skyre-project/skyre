// name: hkpCollectionCollectionAgent3::updateFilter  // src: HAVOK_SDK (similar code, object vote 0.857; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCollectionCollectionAgent3::updateFilter(hkpAgentEntry *,void *,hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpContactMgr *,hkpConstraintOwner &))
// The filter has changed: asks it again for every pair of children of the two collections.
#include "havok_agent_filter.h"

extern "C" void sub_140c337b0(hkpAgentEntry* /*entry*/, char* agentData, const hkpCdBody* bodyA, const hkpCdBody* bodyB,
                              const hkpCollisionInput* input, hkpContactMgr* contactMgr, hkpConstraintOwner* constraintOwner) {
    havok::UpdateFilterInput filterInput;
    const havok::ShapeCalls& shapeA = havok::Calls(bodyA->shape);
    const havok::ShapeCalls& shapeB = havok::Calls(bodyB->shape);
    filterInput.input = input;
    filterInput.contactMgr = contactMgr;
    filterInput.constraintOwner = constraintOwner;
    filterInput.bodyA = bodyA;
    filterInput.bodyB = bodyB;
    filterInput.containerA = shapeA.getContainer();
    filterInput.containerB = shapeB.getContainer();
    sub_140c9cbd0(agentData + havok::kTrackOffset, &filterInput);
}
