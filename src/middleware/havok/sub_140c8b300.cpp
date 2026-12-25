// name: hkpListAgent::updateShapeCollectionFilter  // src: HAVOK_SDK (vtable slot 0x8 of hkpListAgent, declared by hkpCollisionAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8b300: build 7-slot arg block, vcall *a3 slot+0x20, forward to sub_140c9cbb0(a1+0x20, block)
#include "types/hkpConstraintOwner.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpShape.h"
#include "types/hkpListAgent.h"
extern "C" void sub_140c9cbb0(char* a, char* b);

extern "C" void sub_140c8b300(hkpListAgent* self, hkpCdBody* bodyA /* src: LE_MAP */, char** bodyB, hkpCollisionInput* input /* src: LE_MAP */, hkpConstraintOwner* constraintOwner /* src: LE_MAP */) {
    void* v[7];
    hkpContactMgr* contactMgr = self->contactMgr;
    char* shape = *bodyB;
    v[5] = contactMgr;
    v[6] = constraintOwner;
    v[0] = bodyA;
    v[1] = bodyB;
    v[4] = input;
    v[3] = ((hkpShape*)shape)->getContainer();
    sub_140c9cbb0((char*)&self->agentTrack, (char*)v);
}
