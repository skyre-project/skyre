// name: hkpPhantomAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpPhantomAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// sub_140c80fd0: two guarded virtual dispatches on agent+0x28/+0x30, then tail virtual call agent->vt[0](agent,1)
#include "types/hkpPhantomCallbackShape.h"
#include "types/hkpPhantomAgent.h"
extern "C" long long sub_140c80fd0(hkpPhantomAgent* agent /* src: GUESS (medium) */) {
    if (agent->bodyTypeA == 0x1e) {
        hkpPhantomCallbackShape* o = agent->shapeA;
        o->phantomLeaveEvent(agent->collidableA, agent->collidableB);
    }
    if (agent->bodyTypeB == 0x1e) {
        hkpPhantomCallbackShape* o = agent->shapeB;
        o->phantomLeaveEvent(agent->collidableB, agent->collidableA);
    }
    return ((long long (*)(void*, int))(*(hkpPhantomAgent_vtbl**)agent)->__vecDelDtor)(agent, 1);
}
