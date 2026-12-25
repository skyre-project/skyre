// name: hkpFixedBufferRayHitCollector::addRayHit  // src: HAVOK_SDK (slot 0x0 of hkpFixedBufferRayHitCollector: void addRayHit(hkpCdBody* cdBody, hkpShapeRayCastCollectorOutput* hitI; class hkpFixedBufferRayHitCollector by the exe's RTTI, vtbl_141a987e8+0x0)
// sub_141126770: rotates 3 arguments (a1, a2, a3) -> (a2, a3, a1) and tail-calls through DAT_14333ae70
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" uint64_t (*DAT_14333ae70)(uint64_t, uint64_t, uint64_t);

extern "C" uint64_t sub_141126770(uint64_t collector /* src: GUESS (medium) */, u64 cdBody, u64 hitInfo) {
    return g_FixedBufferRayHitCollectorAddRayHitCallbackFunc(cdBody, hitInfo, collector);
}
