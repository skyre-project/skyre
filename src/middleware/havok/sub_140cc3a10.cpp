// name: hkpSymmetricAgentFlipBodyCollector::addCdBodyPair  // src: HAVOK_SDK (vtable slot 0x1 of hkpSymmetricAgentFlipBodyCollector, declared by hkpCdBodyPairCollector: void addCdBodyPair(hkpCdBody* bodyA, hkpCdBody* bodyB))
// sub_140cc3a10: forwards (a3,a2) to vtable[1] of self->+0x10, copies its byte+8 into self+8, returns that object.
#include "types/hkpCdBody.h"
#include "types/hkpSymmetricAgentFlipBodyCollector.h"
#include "types/hkpCdBodyPairCollector.h"
extern "C" hkpCdBodyPairCollector* sub_140cc3a10(hkpSymmetricAgentFlipBodyCollector* self, hkpCdBody* a2, hkpCdBody* a3) {
    hkpCdBodyPairCollector* obj = self->collector;
    obj->addCdBodyPair(a3, a2);
    hkpCdBodyPairCollector* r = self->collector;
    self->earlyOut = (char)r->earlyOut;
    return r;
}
