// name: hkpAllCdPointCollector::CastPhantom_1403ff900  // src: GUESS (confidence: low) (resets itself, moves the phantom at +220 along a line through the world and collects what it meets)
// Moves a phantom from a point in a direction and collects everything that it would hit, the nearest first. Returns whether it hits anything.
#include <stddef.h>
#include "havok_b_world_lock.h"
#include "types/NiPoint3.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1421a3e00;  // the game's bhkCollisionFilter
extern "C" float DAT_1417fde5c;  // units of Havok for one unit of the game

namespace {
struct Phantom {  // bhkShapePhantom
    char unk00[0x10];                   // 00
    char* havokPhantom;                 // 10
};
struct Collector {  // hkpAllCdPointCollector, and the phantom
    void** vtbl;                        // 000
    char unk008[0x10];                  // 008
    int numHits;                        // 018
    char unk01C[0x204];                 // 01C
    Phantom* phantom;                   // 220

    __forceinline void Reset() { ((void (*)(Collector*))vtbl[0x02])(this); }
};
static_assert(offsetof(Collector, numHits) == 0x18 && offsetof(Collector, phantom) == 0x220, "layout");
struct LinearCastInput {  // hkpLinearCastInput
    alignas(16) float to[4];            // 00
    float maxExtraPenetration;          // 10
    float startPointTolerance;          // 14
};
}  // namespace

extern "C" void bhkCollisionFilter_SetLayerCollisionMask(void* filter, int layer, unsigned long long mask);  // 14107cb70: bhkCollisionFilter::SetLayerCollisionMask
extern "C" void bhkRefObject_SetPosition(Phantom* phantom, const float* position);  // 141087480: SetPosition
extern "C" void hkpWorld_LinearCast(hkpWorld* self, const void* collidable, const LinearCastInput* input, Collector* castCollector,
                                    Collector* startCollector);  // hkpWorld::linearCast
extern "C" void SortRecordArray(Collector* self);  // 140b3a110: sorts the hits

static __forceinline void ToHavok(const clib::NiPoint3& point, float* result) {
    result[0] = point.x * kFloat_0p0142875;
    result[1] = point.y * kFloat_0p0142875;
    result[2] = point.z * kFloat_0p0142875;
    result[3] = 0.0f;
}

extern "C" bool sub_1403ff900(Collector* self, bhkWorld* world, const clib::NiPoint3* from, const clib::NiPoint3* direction, float length) {
    constexpr int kLayer = 0x2B;
    constexpr unsigned long long kLayersToHit = 0x34016777E;
    constexpr float kTolerance = 0.01f;
    constexpr size_t kCollidable = 0x20;  // in an hkpWorldObject

    clib::NiPoint3 to;
    to.x = length * direction->x + from->x;
    to.y = length * direction->y + from->y;
    to.z = length * direction->z + from->z;
    bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter_pInstance, kLayer, kLayersToHit);
    if (!self->phantom || !world) {
        self->Reset();
        return false;
    }

    LinearCastInput input;
    input.startPointTolerance = kTolerance;
    input.maxExtraPenetration = kTolerance;
    ToHavok(to, input.to);
    self->Reset();
    alignas(16) float position[4];
    ToHavok(*from, position);
    bhkRefObject_SetPosition(self->phantom, position);
    {
        const havok::WorldReadLock lock(world->GetWorld2());
        const char* phantom = self->phantom->havokPhantom;
        hkpWorld_LinearCast(world->GetWorld1(), phantom ? phantom + kCollidable : nullptr, &input, self, self);
    }
    if (self->numHits <= 0)
        return false;
    SortRecordArray(self);
    return true;
}
