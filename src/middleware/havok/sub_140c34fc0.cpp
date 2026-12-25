// name: hkBvTreeAgent3::updateFilter  // src: HAVOK_SDK (between matched neighbours of the same object 0.907; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkBvTreeAgent3::updateFilter(hkpAgentEntry *,void *,hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpContactMgr *,hkpConstraintOwner &))
// The filter has changed: asks it again for every child of the tree that touches.
#include "havok_agent_filter.h"

extern "C" void sub_140c34fc0(hkpAgentEntry* /*entry*/, char* agentData, const hkpCdBody* bodyA, const hkpCdBody* bodyB,
                              const hkpCollisionInput* input, hkpContactMgr* contactMgr, hkpConstraintOwner* constraintOwner) {
    havok::UpdateFilterInput filterInput;
    filterInput.containerB = havok::Calls(bodyB->shape).getContainer();
    filterInput.input = input;
    filterInput.contactMgr = contactMgr;
    filterInput.constraintOwner = constraintOwner;
    filterInput.bodyA = bodyA;
    filterInput.bodyB = bodyB;
    sub_140c9cbb0(agentData + havok::kTrackOffset, &filterInput);
}
