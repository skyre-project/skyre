// name: hkpConvexListAgent::updateShapeCollectionFilter  // src: HAVOK_SDK (vtable slot 0x8 of hkpConvexListAgent, declared by hkpCollisionAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner))
// Asks the collision filter again which of the list's shapes may collide. Nothing to do while one agent handles the whole list.
#include "havok_agent_filter.h"
#include "types/hkpConvexListAgent.h"

extern "C" void sub_140c8c760(hkpConvexListAgent* self, const hkpCdBody* bodyA, const hkpCdBody* bodyB, const hkpCollisionInput* input,
                              hkpConstraintOwner* constraintOwner) {
    if (self->inGskMode) return;
    havok::UpdateFilterInput filter;
    filter.contactMgr = self->contactMgr;
    filter.constraintOwner = constraintOwner;
    filter.bodyA = bodyA;
    filter.bodyB = bodyB;
    filter.input = input;
    filter.containerB = havok::Calls(*(hkpShape* const*)bodyB).getContainer();
    sub_140c9cbb0(&self->manifold, &filter);  // the agent's track starts here in this mode
}
