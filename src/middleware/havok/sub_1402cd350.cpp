// name: bhkWorld_SetToiPenetrationOverride  // src: GUESS (confidence: medium) (copies the world's hkpWorldCinfo, changes the allowed penetration of the forced TOI quality and hands the settings to the collision dispatcher; keeps the flag of its first argument in the bhkWorld)
// sub_1402cd350: works out the collision qualities of a bhkWorld again with 3, 3, 4 and either `penetrationTois` or 20 as the
// numbers of times of impact until penetration is allowed; everything else comes from the world's own hkpWorldCinfo.
#include <intrin.h>
#include "types/CollisionQualitySetup.h"
#include "types/bhkWorld.h"
#include "types/hkpCollisionFilter.h"
#include "types/hkpConvexListFilter.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorld.h"
#include "types/hkpWorldCinfo.h"
#include "types/hkWorldMemoryAvailableWatchDog.h"
#include "global_names.h"  // global names

extern "C" hkpWorldCinfo* hkpWorldCinfo_ctor_d0920(hkpWorldCinfo* self, const hkpWorldCinfo* other) throw(...);  // 1402d0920
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj) throw(...);  // 140aa2770
extern "C" __int64 hkpWorld_InitCollisionInputFromCinfo(hkpCollisionDispatcher* dispatcher, CollisionQualitySetup* setup) throw(...);  // 140b35320
extern "C" char DAT_141824020[];
extern "C" char DAT_141823fc8[];
extern "C" float DAT_141b5be68;
extern "C" float DAT_141b5be8c;
extern "C" float DAT_141824808;

namespace {
// A bhkWorldCinfo on the stack, copied from another one; it gives its three references back at the end.
struct WorldCinfoCopy {
    alignas(16) unsigned char storage[sizeof(hkpWorldCinfo)];

    __forceinline hkpWorldCinfo* get() { return (hkpWorldCinfo*)storage; }
    __forceinline WorldCinfoCopy(const void* other) {
        hkpWorldCinfo_ctor_d0920(get(), (const hkpWorldCinfo*)other);
        *(void**)storage = bhkWorldCinfo_vftable;
    }
    __forceinline ~WorldCinfoCopy() {
        *(void**)storage = hkpWorldCinfo_vftable;
        if (get()->memoryWatchDog) hkReferencedObject_RemoveReference(get()->memoryWatchDog);
        get()->memoryWatchDog = nullptr;
        if (get()->convexListFilter) hkReferencedObject_RemoveReference(get()->convexListFilter);
        get()->convexListFilter = nullptr;
        if (get()->collisionFilter) hkReferencedObject_RemoveReference(get()->collisionFilter);
        get()->collisionFilter = nullptr;
    }
};
}  // namespace

extern "C" void sub_1402cd350(bool enable /* src: GUESS (medium) */, bhkWorld* world /* src: GUESS (high) */, float penetrationTois /* src: GUESS (medium) */) {
    if (!world || !world->GetWorld1())
        return;
    hkpCollisionDispatcher* dispatcher = world->GetWorld1()->collisionDispatcher;
    if (!dispatcher)
        return;

    WorldCinfoCopy copy(world->worldCinfo);
    hkpWorldCinfo* cinfo = copy.get();
    cinfo->numToisTillAllowedPenetrationSimplifiedToi = 3.0f;
    cinfo->numToisTillAllowedPenetrationToi = 3.0f;
    cinfo->numToisTillAllowedPenetrationToiHigher = kFloat_4;
    if (enable)
        cinfo->numToisTillAllowedPenetrationToiForced = penetrationTois;
    else
        cinfo->numToisTillAllowedPenetrationToiForced = kFloat_20;

    CollisionQualitySetup setup;
    __m128 gravity = *(__m128*)&world->GetWorld1()->gravity;
    __m128 squared = _mm_mul_ps(gravity, gravity);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(squared, squared, 0xAA), _mm_add_ss(_mm_shuffle_ps(squared, squared, 0x55), squared));
    float gravityLength = _mm_cvtss_f32(_mm_sqrt_ss(_mm_shuffle_ps(sum, sum, 0)));
    if (gravityLength == 0.0f)
        setup.gravityLength = kFallbackGravity;
    else
        setup.gravityLength = gravityLength;
    setup.collisionTolerance = world->GetWorld1()->collisionInput->tolerance;
    setup.expectedMinPsiDeltaTime = cinfo->expectedMinPsiDeltaTime;
    setup.expectedMaxLinearVelocity = cinfo->expectedMaxLinearVelocity;
    setup.numToisTillAllowedPenetrationSimplifiedToi = cinfo->numToisTillAllowedPenetrationSimplifiedToi;
    setup.numToisTillAllowedPenetrationToi = cinfo->numToisTillAllowedPenetrationToi;
    setup.numToisTillAllowedPenetrationToiHigher = cinfo->numToisTillAllowedPenetrationToiHigher;
    setup.numToisTillAllowedPenetrationToiForced = cinfo->numToisTillAllowedPenetrationToiForced;
    setup.enableContinuous = cinfo->simulationType >= 2;
    setup.rejectManyContactPoints = cinfo->contactPointGeneration == 2;
    setup.rejectDubiousContactPoints = cinfo->contactPointGeneration >= 1;
    setup.priorityPsi = 1;
    setup.priorityToi = 3;
    setup.priorityToiHigher = 4;
    setup.priorityToiForced = 5;
    setup.enableToiWeldRejection = cinfo->enableToiWeldRejection;
    hkpWorld_InitCollisionInputFromCinfo(dispatcher, &setup);
    world->toiPenetrationOverridden = enable;
}
