// name: hkpListAgent::linearCast  // src: HAVOK_SDK (vtable slot 0x5 of hkpListAgent, declared by hkpCollisionAgent: void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector))
// sub_140c8b260: thunk that drops arg1 and tail-jumps to sub_140c8b290 with args shifted down one slot.
#include "types/hkpListAgent.h"
extern "C" __int64 hkpSymmetricAgent_staticLinearCast_Thunk(__int64, __int64, __int64, __int64, __int64);  // 140c8b290

extern "C" __int64 sub_140c8b260(hkpListAgent* self, __int64 bodyA, __int64 bodyB, __int64 input, __int64 collector, __int64 startCollector) {
    return hkpSymmetricAgent_staticLinearCast_Thunk(bodyA, bodyB, input, collector, startCollector);
}
