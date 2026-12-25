// name: hkCpuWorldRayCastCollector::testCollidable  // src: LE_MAP (?testCollidable@hkCpuWorldRayCastCollector@@IAE?AVhkBool@@PBVhkpCollidable@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Tests a ray against one object of the world. Returns in `result` whether it was hit.
#include <intrin.h>
#include "havok_world_ray.h"
#include "types/hkCpuWorldRayCastCollector.h"
#include "types/hkpCollisionFilter.h"
#include "types/hkpFixedBufferRayHitCollector.h"
#include "types/hkpWorldRayCastCommand.h"
#include "types/hkpWorldRayCastOutput.h"

using namespace hksimd;

// What is beyond the nearest hits that are kept needs no more tests.
static __forceinline void SetEarlyOut(hkCpuWorldRayCastCollector* self, float fraction) { Vec(self->earlyOutHitFraction) = _mm_set1_ps(fraction); }

static __forceinline hkpWorldRayCastOutput* FarthestHit(hkpWorldRayCastOutput* hits, int numHits) {
    hkpWorldRayCastOutput* farthest = hits;
    for (int i = 1; i < numHits; ++i)
        if (!(farthest->hitFraction >= hits[i].hitFraction)) farthest = &hits[i];
    return farthest;
}

extern "C" bool* sub_141126850(hkCpuWorldRayCastCollector* self, bool* result, const hkpCollidable* collidable) {
    *result = false;
    if (!collidable->shape) return result;
    bool isEnabled;
    const hkpRayCollidableFilter& filter = *self->filter;
    if (!*havok::Calls(&filter).isCollisionEnabled(&isEnabled, *self->originalInput, *collidable)) return result;

    const clib::hkTransformf& transform = havok::WorldTransform(*collidable);
    Vec(self->workInput.from) = havok::ToLocal(transform, self->originalInput->from);
    Vec(self->workInput.to) = havok::ToLocal(transform, self->originalInput->to);
    const havok::ShapeCalls& shape = havok::Calls(collidable->shape);
    hkpWorldRayCastCommand* command = self->command;
    if (hkpFixedBufferRayHitCollector* collector = self->fixedBufferRayHitCollector) {
        shape.castRayWithCollectorImpl(self->workInput, *collidable, *collector);
        self->command->numResultsOut = self->fixedBufferRayHitCollector->numOutputs;
        SetEarlyOut(self, self->fixedBufferRayHitCollector->earlyOutHitFraction);
        return result;
    }

    hkpWorldRayCastOutput hit;
    hit.hitFraction = self->hitFraction;
    hit.extraInfo = -1;
    hit.shapeKey = havok::kNoShapeKey;
    hit.shapeKeys[0] = havok::kNoShapeKey;
    hit.shapeKeyIndex = 0;
    bool isHit;
    *result = *shape.castRayImpl(&isHit, self->workInput, hit);
    if (!*result) return result;

    hkpWorldRayCastOutput* place;
    float farthestFraction = 1.0f;
    if (command->numResultsOut < command->resultsCapacity) {
        ++command->numResultsOut;
        place = self->nextFreeResult++;
    } else {
        place = FarthestHit(self->result, command->numResultsOut);
        farthestFraction = place->hitFraction;
        if (hit.hitFraction >= farthestFraction) return result;
    }
    if (!place) return result;

    Vec(hit.normal) = Rotate(transform.rotation, Vec(hit.normal));
    *place = hit;
    place->rootCollidable = const_cast<hkpCollidable*>(collidable);
    if (command->resultsCapacity == 1)
        self->hitFraction = command->stopAfterFirstHit ? 0.0f : hit.hitFraction;
    else
        self->hitFraction = farthestFraction;
    self->hit = true;
    SetEarlyOut(self, self->hitFraction);
    return result;
}
