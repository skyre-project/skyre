// name: hkpPhantomAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpPhantomAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// sub_140c80fd0: two guarded virtual dispatches on a1+0x28/+0x30, then tail virtual call a1->vt[0](a1,1)
#include "types/hkpPhantomCallbackShape.h"
#include "types/hkpPhantomAgent.h"
extern "C" long long sub_140c80fd0(hkpPhantomAgent* a1) {
    if (a1->bodyTypeA == 0x1e) {
        hkpPhantomCallbackShape* o = a1->shapeA;
        o->phantomLeaveEvent(a1->collidableA, a1->collidableB);
    }
    if (a1->bodyTypeB == 0x1e) {
        hkpPhantomCallbackShape* o = a1->shapeB;
        o->phantomLeaveEvent(a1->collidableB, a1->collidableA);
    }
    return ((long long (*)(void*, int))(*(hkpPhantomAgent_vtbl**)a1)->__vecDelDtor)(a1, 1);
}
