// name: hkpWorldRayCaster::castRayGroup  // src: LE_MAP (?castRayGroup@hkpWorldRayCaster@@QAEXABVhkpBroadPhase@@PBUhkpWorldRayCastInput@@HPBVhkpCollisionFilter@@PAVhkpRayHitCollector@@H@Z, matched by unique string "TtRayCastGroup")
// Casts rays that are close to each other: the broad phase prepares the box around all of them once.
#include "havok_stack_memory.h"
#include "havok_timer.h"
#include "havok_simd.h"
#include "types/hkAabb.h"
#include "types/hkpBroadPhase.h"
#include "types/hkpWorldRayCastInput.h"

struct hkpCollisionFilter;
struct hkpRayHitCollector;
struct hkpWorldRayCaster;

extern "C" void hkpWorldRayCaster_castRay(hkpWorldRayCaster* self, hkpBroadPhase* broadPhase, const hkpWorldRayCastInput* ray, const hkpCollisionFilter* filter,
                                          const char* aabbCache, hkpRayHitCollector* collector);  // castRay

extern "C" void sub_140c04c40(hkpWorldRayCaster* self, hkpBroadPhase* broadPhase, const hkpWorldRayCastInput* rays, int numRays,
                              const hkpCollisionFilter* filter, hkpRayHitCollector* collectors, int collectorStriding) {
    using namespace hksimd;
    havok::TimerScope timer("TtRayCastGroup");

    hkAabb box;
    Vec(box.min) = _mm_min_ps(Vec(rays[0].from), Vec(rays[0].to));
    Vec(box.max) = _mm_max_ps(Vec(rays[0].from), Vec(rays[0].to));
    for (int i = 1; i < numRays; ++i) {
        Vec(box.min) = _mm_min_ps(_mm_min_ps(Vec(box.min), Vec(rays[i].to)), Vec(rays[i].from));
        Vec(box.max) = _mm_max_ps(_mm_max_ps(Vec(box.max), Vec(rays[i].to)), Vec(rays[i].from));
    }

    havok::StackArray<char> aabbCache(broadPhase->getAabbCacheSize());
    broadPhase->calcAabbCache_1C(&box, aabbCache.items);
    for (int i = 0; i < numRays; ++i) {
        auto* collector = (hkpRayHitCollector*)((char*)collectors + (long long)i * collectorStriding);
        hkpWorldRayCaster_castRay(self, broadPhase, &rays[i], filter, aabbCache.items, collector);
    }
}
