// name: NiCollision::SweepTestObjects  // src: GUESS (confidence: medium) (dispatches swept test by shape/bounding-sphere presence; wrapper over sphere-sphere and shape helper)
// Dispatches swept collision check between two objects (shape vs shape, shape vs bounding sphere, or sphere vs sphere).
#include "types/NiCollisionData.h"
#include "types/Struct_140f225a0.h"
#include <stdint.h>
struct NiBound;
struct NiBoundingVolume;
struct NiPoint3;

namespace {
// Struct_140f248b0_objA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f248b0_objA {
    unsigned char _pad_0[0x40];
    char* collisionData;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f248b0_objA) == 0x48, "Struct_140f248b0_objA layout");
}

namespace {
// Struct_140f248b0_shapeB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f248b0_shapeB {
    unsigned char _pad_0[0x24];
    unsigned char worldVelocity[0x4];  // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f248b0_shapeB) == 0x28, "Struct_140f248b0_shapeB layout");
}

namespace {
// Struct_140f248b0_shapeA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f248b0_shapeA {
    unsigned char _pad_0[0x38];
    long long unk38;                    // 38
    long long unk40;                    // 40
};
static_assert(sizeof(Struct_140f248b0_shapeA) == 0x48, "Struct_140f248b0_shapeA layout");
}

namespace {
struct Vec3 {
    float x, y, z;
};
}

extern "C" bool NiBound_FindIntersect(float dt, const NiBound* sphereA, const NiPoint3* velA, const NiBound* sphereB, const NiPoint3* velB, void* outTime, void* outPoint, bool calcNormals, void* outNormalA, void* outNormalB);
extern "C" long long NiBoundingVolume_FindIntersect(float a1, const NiBoundingVolume* a2, const NiPoint3* a3, const NiBoundingVolume* a4, const NiPoint3* a5, void* a6, NiPoint3* a7, char a8, NiPoint3* a9, NiPoint3* a10);
extern "C" void* sub_140f25ea0(char* a);

extern "C" char sub_140f248b0(
    float dt /* src: GUESS (medium) */,
    char* objA /* src: GUESS (medium) */,
    char* objB /* src: GUESS (medium) */,
    float* outTime /* src: GUESS (medium) */,
    Vec3* outPoint /* src: GUESS (medium) */,
    char calcNormalsFlag /* src: GUESS (medium) */,
    Vec3* outNormalA /* src: GUESS (medium) */,
    Vec3* outNormalB /* src: GUESS (medium) */) {
    // Both objects need a shape pointer (+0x40) before any test can run.
    NiCollisionData* shapeA = (NiCollisionData*)((Struct_140f248b0_objA*)objA)->collisionData;  // src: GUESS (medium)
    Struct_140f225a0* shapeB = (Struct_140f225a0*)((Struct_140f248b0_objA*)objB)->collisionData;  // src: GUESS (medium)
    if (!shapeA || !shapeB)
        return 0;

    __int64 boundB = shapeB->unk38;  // src: GUESS (low)
    __int64 velA = (__int64)&shapeA->worldVelocity.x;  // src: GUESS (low)
    __int64 velB = (__int64)((Struct_140f248b0_shapeB*)shapeB)->worldVelocity;  // src: GUESS (low)

    if (shapeA->modelABV) {
        if (boundB) {
            return NiBoundingVolume_FindIntersect(
                dt,
                (const NiBoundingVolume*)shapeA->worldABV,
                (const NiPoint3*)velA,
                (const NiBoundingVolume*)shapeB->unk40,
                (const NiPoint3*)velB,
                outTime,
                (NiPoint3*)outPoint,
                calcNormalsFlag,
                (NiPoint3*)outNormalA,
                (NiPoint3*)outNormalB);
        }
        // B has no bound: use its bounding sphere (objB + 0xE4) in place of its shape.
        __int64 shapeAPtr = (long long)shapeA->worldABV;  // src: GUESS (low)
        __int64 sphereBPtr = (__int64)sub_140f25ea0(objB + 0xE4);  // src: GUESS (low)
        return NiBoundingVolume_FindIntersect(
            dt,
            (const NiBoundingVolume*)shapeAPtr,
            (const NiPoint3*)velA,
            (const NiBoundingVolume*)sphereBPtr,
            (const NiPoint3*)velB,
            outTime,
            (NiPoint3*)outPoint,
            calcNormalsFlag,
            (NiPoint3*)outNormalA,
            (NiPoint3*)outNormalB);
    } else {
        char* sphereA = objA + 0xE4;  // src: GUESS (medium)
        if (!boundB) {
            return NiBound_FindIntersect(
                dt,
                (const NiBound*)sphereA,
                (const NiPoint3*)velA,
                (const NiBound*)(objB + 0xE4),
                (const NiPoint3*)velB,
                outTime,
                outPoint,
                calcNormalsFlag != 0,
                outNormalA,
                outNormalB);
        }
        // A has no shape: sweep its bounding sphere against B's shape.
        __int64 shapeBPtr = shapeB->unk40;  // src: GUESS (low)
        __int64 sphereAPtr = (__int64)sub_140f25ea0(sphereA);  // src: GUESS (low)
        return NiBoundingVolume_FindIntersect(
            dt,
            (const NiBoundingVolume*)sphereAPtr,
            (const NiPoint3*)velA,
            (const NiBoundingVolume*)shapeBPtr,
            (const NiPoint3*)velB,
            outTime,
            (NiPoint3*)outPoint,
            calcNormalsFlag,
            (NiPoint3*)outNormalA,
            (NiPoint3*)outNormalB);
    }
}
