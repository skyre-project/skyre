// name: hkpCharacterProxy::getStartPointCollectorResults  // src: GUESS (confidence: low) (resets the collector and asks the shape phantom for all closest points within the keep distance)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b9dbf0: executes collision query with an inline hkpAllCdPointCollector
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
#include "types/hkpProcessCollisionInput.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorld.h"
#include "types/hkpShapePhantom.h"
#include "types/hkpCharacterProxy.h"
#include "types/bhkCharacterPointCollector.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* vtbl_141867190[];
extern "C" float DAT_141867468;
extern "C" void* DAT_1420bce08[];

namespace {
struct CollisionInputCopy {
    uint64_t f0;
    uint32_t f8;
    uint32_t fC;
    float f10;
    uint64_t f18;
    uint64_t f20;
    uint32_t f28;
    __m128 f30;
    __m128 f40;
    __m128 f50;
};

struct alignas(16) AllCdPointCollector {
    void** vftable;
    float earlyOutDistance;
    char* hitsData;
    int hitsSize;
    int hitsCapacityAndFlags;
    alignas(16) char inplaceStorage[0x200];
};
}

extern "C" __int64 sub_140b9dbf0(hkpCharacterProxy* self, bhkCharacterPointCollector* characterPointCollector) {
    characterPointCollector->reset();

    hkpShapePhantom* shapePhantom = self->shapePhantom;
    hkpProcessCollisionInput* collisionInput = shapePhantom->world->collisionInput;

    CollisionInputCopy input;
    input.f0 = (unsigned long long)collisionInput->dispatcher;
    input.f8 = collisionInput->weldClosestPoints;
    input.fC = collisionInput->forceAcceptContactPoints;
    input.f10 = collisionInput->tolerance;
    input.f18 = (unsigned long long)collisionInput->filter;
    input.f20 = (unsigned long long)collisionInput->convexListFilter;
    input.f28 = collisionInput->createPredictiveAgents;
    input.f30 = *(__m128*)&collisionInput->aabb32Info;
    input.f40 = *(__m128*)&collisionInput->aabb32Info.bitOffsetHigh;
    __m128 tolerance = *(__m128*)&collisionInput->aabb32Info.bitScale;
    float tolerancePlus = self->keepContactTolerance + self->keepDistance;
    input.f50 = tolerance;
    input.f10 = input.f10 + tolerancePlus;

    shapePhantom->getClosestPoints(characterPointCollector, &input);

    AllCdPointCollector collector;
    uint64_t proxyVtable = *(uint64_t*)self;
    collector.hitsData = collector.inplaceStorage;
    collector.earlyOutDistance = kFloat_3p40282e38;
    collector.vftable = vtbl_141867190;
    collector.hitsCapacityAndFlags = 0x80000008;
    collector.hitsSize = 0;

    __int64 result = ((__int64 (*)(hkpCharacterProxy*, void*, void*, char*, char*, char*, char))(*(const hkpCharacterProxy_vtbl**)self)->UpdateManifold)(self, characterPointCollector, &collector, (char*)&self->manifold, (char*)&self->bodies, (char*)&self->phantoms, 0);

    collector.vftable = vtbl_141867190;
    collector.hitsSize = 0;
    if (collector.hitsCapacityAndFlags >= 0) {
        uint32_t allocSize = (uint32_t)(collector.hitsCapacityAndFlags & 0x3FFFFFFF) << 6;
        result = ((__int64 (*)(hkMemoryAllocator*, char*, uint32_t))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, collector.hitsData, allocSize);
    }
    return result;
}
