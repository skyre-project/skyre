// name: hkpAgentRegisterUtil::registerAllAgents  // src: GUESS (confidence: medium) (calls the registration functions of the single agents (declared in hkpAgentRegisterUtil.h); bhkWorld::InitWorldSubsystems uses it)
// sub_140c2e680 -- init sequence calling a series of per-feature registration routines.
#include "types/hkpCollisionDispatcher.h"
extern "C" void hkpPredGskfAgent_registerAgent(void*);  // 140c79460
extern "C" void hkPredGskAgent3_registerAgent3(void*, int, int);  // 140c2fad0
extern "C" void sub_140c306c0(void*);
extern "C" void hkpBoxBoxAgent_registerAgent(void*);  // 140c79be0
extern "C" void hkSphereTriangleAgent3_registerAgent3(void*);  // 140c2ead0
extern "C" void hkpSphereSphereAgent_registerAgent(void*);  // 140c81370
extern "C" void hkpSphereCapsuleAgent_registerAgent(void*);  // 140c81bc0
extern "C" void hkpSphereTriangleAgent_registerAgent2(void*);  // 140c831a0
extern "C" void hkpSphereBoxAgent_registerAgent(void*);  // 140c86660
extern "C" void hkpCapsuleCapsuleAgent_registerAgent(void*);  // 140c84330
extern "C" void hkpCapsuleTriangleAgent_registerAgent(void*);  // 140c84e60
extern "C" void hkCapsuleTriangleAgent3_registerAgent3(void*);  // 140c2f2e0
extern "C" void hkpMultiSphereTriangleAgent_registerAgent(void*);  // 140c87770
extern "C" void hkpMultiRayConvexAgent_registerAgent(void*);  // 140c88a10
extern "C" void hkpBvTreeStreamAgent_registerMultiRayAgent(void*);  // 140c7ee20
extern "C" void sub_140c2e680(hkpCollisionDispatcher* a) {
    hkpPredGskfAgent_registerAgent(a);
    hkPredGskAgent3_registerAgent3(a, 0x13, 0x13);
    sub_140c306c0(a);
    hkpBoxBoxAgent_registerAgent(a);
    hkSphereTriangleAgent3_registerAgent3(a);
    hkpSphereSphereAgent_registerAgent(a);
    hkpSphereCapsuleAgent_registerAgent(a);
    hkpSphereTriangleAgent_registerAgent2(a);
    hkpSphereBoxAgent_registerAgent(a);
    hkpCapsuleCapsuleAgent_registerAgent(a);
    hkpCapsuleTriangleAgent_registerAgent(a);
    hkCapsuleTriangleAgent3_registerAgent3(a);
    hkpMultiSphereTriangleAgent_registerAgent(a);
    hkpMultiRayConvexAgent_registerAgent(a);
    hkpBvTreeStreamAgent_registerMultiRayAgent(a);
}
