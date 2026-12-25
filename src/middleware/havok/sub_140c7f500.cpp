// name: hkpBvTreeStreamAgent::linearCast  // src: HAVOK_SDK (vtable slot 0x5 of hkpBvTreeStreamAgent, declared by hkpCollisionAgent: void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector))
// sub_140c7f500: forwards (a2..a6) to sub_140c7c550 via tail jump, dropping a1.
#include "types/hkpBvTreeStreamAgent.h"
#include "types/hkpCdBody.h"
extern "C" void* hkpBvTreeAgent_staticLinearCast(void* a, void* b, void* c, void* d, void* e);  // 140c7c550

struct Opaque_140c7f500_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7f500_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7f500_a5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7f500_a6;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c7f500(hkpBvTreeStreamAgent* self, hkpCdBody* bodyA, Opaque_140c7f500_a3* bodyB, Opaque_140c7f500_a4* input, Opaque_140c7f500_a5* collector, Opaque_140c7f500_a6* startCollector) {
    return hkpBvTreeAgent_staticLinearCast(bodyA, bodyB, input, collector, startCollector);
}
