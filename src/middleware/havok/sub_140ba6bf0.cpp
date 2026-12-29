// name: hkpFirstPersonGun::sweepSphere  // src: GUESS (confidence: medium) (static helper of the first person guns: hkpMountedBallGun::fireGun sub_140ba83a0 calls it, then the velocity-to-target helper sub_140ba6de0 on a hit)
// sub_140ba6bf0: sweeps a sphere of `radius` through the world from `start` to `end` (a temporary sphere shape in a
// collidable at `start`, hkpWorld::linearCast with a closest point collector). Hit: the contact point, the shape key
// and the entity owning what was hit go to `out`, returns 0. No hit: `out` gets the end point, the constant normal and
// key -1, returns 1.
#include "havok_simd.h"
#include "havok_thread_heap.h"
#include "global_names.h"  // global names

using namespace hksimd;

namespace {
struct Struct_140ba6bf0_transform {  // hkTransform
    __m128 rotation[3];                 // 00
    __m128 translation;                 // 30
};

struct Struct_140ba6bf0_handle {  // hkpTypedBroadPhaseHandle
    unsigned int id;                    // 00
    signed char type;                   // 04 1: an entity
    signed char ownerOffset;            // 05 from the handle to its collidable
    signed char objectQualityType;      // 06
    unsigned char _pad_7[0x1];
    unsigned int collisionFilterInfo;  // 08
};
static_assert(sizeof(Struct_140ba6bf0_handle) == 0xC, "Struct_140ba6bf0_handle layout");

struct Struct_140ba6bf0_collidable {  // hkpCollidable
    void* shape;                        // 00
    unsigned int shapeKey;              // 08
    unsigned char _pad_C[0x4];
    const Struct_140ba6bf0_transform* motion;  // 10
    void* parent;                              // 18
    signed char ownerOffset;                   // 20 from the collidable to its owner
    unsigned char forceCollideOntoPpu;         // 21
    unsigned short shapeSizeOnSpu;             // 22
    Struct_140ba6bf0_handle broadPhaseHandle;  // 24
    unsigned char boundingVolumeData[0x38];    // 30
    float allowedPenetrationDepth;             // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140ba6bf0_collidable) == 0x70, "Struct_140ba6bf0_collidable layout");

struct Struct_140ba6bf0_castInput {  // hkpLinearCastInput
    __m128 to;                          // 00
    float maxExtraPenetration;          // 10
    float startPointTolerance;          // 14
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_140ba6bf0_castInput) == 0x20, "Struct_140ba6bf0_castInput layout");

struct Struct_140ba6bf0_collector {  // hkpClosestCdPointCollector
    const void* vtbl;                   // 00
    float earlyOutDistance;             // 08
    unsigned char _pad_C[0x4];
    __m128 position;  // 10 hitPoint.contact
    union {
        __m128 separatingNormal;  // 20
        struct {
            float normal[3];
            float distance;  // 2C
        };
    };
    const Struct_140ba6bf0_collidable* rootCollidableA;  // 30
    unsigned int shapeKeyA;                              // 38
    unsigned char _pad_3C[0x4];
    const Struct_140ba6bf0_collidable* rootCollidableB;  // 40
    unsigned int shapeKeyB;                              // 48
    unsigned char _pad_4C[0x14];
    __m128 unweldedNormal;  // 60
};
static_assert(sizeof(Struct_140ba6bf0_collector) == 0x70, "Struct_140ba6bf0_collector layout");

struct Struct_140ba6bf0_out {  // hkpFirstPersonGun::SweepSphereOut
    __m128 position;                    // 00 contactPoint
    __m128 normal;                      // 10
    unsigned int shapeKey;              // 20
    unsigned char _pad_24[0x4];
    void* body;  // 28 the entity that was hit, if it is one
};
static_assert(sizeof(Struct_140ba6bf0_out) == 0x30, "Struct_140ba6bf0_out layout");

const int kSphereShapeBytes = 0x38;
const unsigned int kNoShapeKey = 0xFFFFFFFF;
const float kRealMax = 3.40282e+38f;  // HK_REAL_MAX  // src: HAVOK_SDK
const float kRealEpsilon = 1.1920929e-07f;  // HK_REAL_EPSILON  // src: HAVOK_SDK
const signed char kBroadPhaseEntity = 1;
}

extern "C" char vtbl_1419568f0[];  // hkpClosestCdPointCollector
extern "C" __m128 DAT_1419ba670;  // the normal reported when nothing was hit
extern "C" void* hkpSphereShape_ctor(void* self, float radius);  // 140b3a8f0: hkpSphereShape::hkpSphereShape
extern "C" void* hkpCollidable_BoundingVolumeData_ctor(void* boundingVolumeData);  // 140b3b520: hkpCollidable::BoundingVolumeData::BoundingVolumeData
extern "C" void hkpWorld_LinearCast(void* world, const Struct_140ba6bf0_collidable* collidable, const Struct_140ba6bf0_castInput* input,
                                    Struct_140ba6bf0_collector* castCollector, void* startCollector);  // hkpWorld::linearCast
extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770: hkReferencedObject::removeReference

extern "C" int sub_140ba6bf0(void* world /* src: GUESS (high) */, const __m128* start /* src: GUESS (high) */, float radius /* src: GUESS (high) */,
                             const __m128* end /* src: GUESS (high) */, Struct_140ba6bf0_out* out /* src: GUESS (high) */) {
    void* sphere = hkpSphereShape_ctor(havok::AllocateObject<kSphereShapeBytes>(), radius);

    Struct_140ba6bf0_transform transform;
    transform.rotation[0] = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);
    transform.rotation[1] = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f);
    transform.rotation[2] = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);
    transform.translation = *start;

    Struct_140ba6bf0_collidable collidable;
    collidable.shape = sphere;
    collidable.shapeKey = kNoShapeKey;
    collidable.motion = &transform;
    collidable.parent = nullptr;
    collidable.ownerOffset = 0;
    collidable.forceCollideOntoPpu = 8;
    collidable.shapeSizeOnSpu = 0;
    collidable.broadPhaseHandle.id = 0;
    collidable.broadPhaseHandle.type = 0;
    collidable.broadPhaseHandle.objectQualityType = 0xFF;
    collidable.broadPhaseHandle.collisionFilterInfo = 0;
    hkpCollidable_BoundingVolumeData_ctor(collidable.boundingVolumeData);
    collidable.allowedPenetrationDepth = -1.0f;
    collidable.broadPhaseHandle.ownerOffset = (char*)&collidable - (char*)&collidable.broadPhaseHandle;

    Struct_140ba6bf0_castInput input;
    input.to = *end;
    input.maxExtraPenetration = kRealEpsilon;
    input.startPointTolerance = kRealEpsilon;

    Struct_140ba6bf0_collector collector;
    collector.vtbl = vtbl_1419568f0;
    collector.earlyOutDistance = kRealMax;
    collector.rootCollidableA = nullptr;
    collector.distance = kRealMax;

    hkpWorld_LinearCast(world, &collidable, &input, &collector, nullptr);
    hkReferencedObject_RemoveReference(sphere);

    if (!collector.rootCollidableA) {
        out->body = nullptr;
        out->position = *end;
        out->normal = WithW(kVec4_Zero_copy2, out->normal);
        out->shapeKey = kNoShapeKey;
        return 1;
    }
    out->position = collector.position;
    out->normal = collector.separatingNormal;
    const Struct_140ba6bf0_collidable* hit = collector.rootCollidableB;
    if (hit->broadPhaseHandle.type == kBroadPhaseEntity)
        out->body = (char*)hit + hit->ownerOffset;
    else
        out->body = nullptr;
    out->shapeKey = collector.shapeKeyB;
    return 0;
}
