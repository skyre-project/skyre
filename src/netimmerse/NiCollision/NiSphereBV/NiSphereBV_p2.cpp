// NiSphereBV: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSphereBV.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiSphereBV.cpp.
#include "types/NiSphereBV.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" void NiPoint3_Unitize(float* v);
extern "C" const float DAT_141829400;
extern "C" const float DAT_141829404;
extern "C" const float DAT_141b5be14;
extern "C" float DAT_1420ced48[3];
static inline float Sqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }

// sub_140f3c5d0  name: NiSphereBV::SphereSphereFindIntersect  // src: FO4_PDB (order: between 140f3c440 and 140f3d240; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 1412, here 1450)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f3c5d0: NiSphereBV vs NiSphereBV swept test. a2/a4 are sphere records (center at +8, radius at +0x14),
// a3/a5 the sweep velocities, a1 the time limit. Writes the time of first contact (a6), the contact point (a7) and,
// when a8 is set, the contact normals (a9 on sphere a2, a10 = -a9); returns whether the spheres touch.
// static
unsigned int NiSphereBV::SphereSphereFindIntersect(float timeLimit /* src: GUESS (medium) */, float* sphereA /* src: GUESS (medium) */, float* velA /* src: GUESS (medium) */, float* sphereB /* src: GUESS (medium) */, float* velB /* src: GUESS (medium) */, float* outTime /* src: GUESS (medium) */, float* outContact /* src: GUESS (medium) */, char wantNormals /* src: GUESS (medium) */, float* normalA /* src: GUESS (medium) */, float* normalB /* src: GUESS (medium) */) {
    SKD_FN(140f3c5d0);
    float zero = 0.0f;
    float hitT = zero;  // src: GUESS (medium) clamped time of first contact
    float relativeVelX = velB[0] - velA[0];
    float relativeVelY = velB[1] - velA[1];
    float relativeVelZ = velB[2] - velA[2];
    float relativePosX = sphereB[2] - sphereA[2];
    float relativePosY = sphereB[3] - sphereA[3];
    float relativePosZ = sphereB[4] - sphereA[4];
    float velSquared = (relativeVelY * relativeVelY + relativeVelX * relativeVelX) + relativeVelZ * relativeVelZ;
    float radiusSum = sphereA[5] + sphereB[5];
    float radiusSquared = radiusSum * radiusSum;
    float distanceSquared = (relativePosY * relativePosY + relativePosX * relativePosX) + relativePosZ * relativePosZ;
    float velDotPos;
    if (velSquared <= 0.0f || (velDotPos = (relativePosY * relativeVelY + relativePosX * relativeVelX) + relativePosZ * relativeVelZ, velDotPos > 0.0f)) {
        if (distanceSquared > radiusSquared)
            return (unsigned int)(unsigned char)(0);
        *outTime = 0.0f;
        float* src;
        float* other;
        if ((velB[0] * velB[0] + velB[1] * velB[1]) + velB[2] * velB[2] <= (velA[0] * velA[0] + velA[1] * velA[1]) + velA[2] * velA[2]) {
            float x = sphereA[3] - sphereB[3];
            float y = sphereA[4] - sphereB[4];
            src = normalB;
            normalB[0] = sphereA[2] - sphereB[2];
            normalB[1] = x;
            normalB[2] = y;
            NiPoint3_Unitize(normalB);
            float py = (sphereB[5] * normalB[1]) + sphereB[3];
            float pz = (sphereB[5] * normalB[2]) + sphereB[4];
            outContact[0] = (sphereB[5] * normalB[0]) + sphereB[2];
            outContact[1] = py;
            outContact[2] = pz;
            other = normalA;
        } else {
            float x = sphereB[3] - sphereA[3];
            float y = sphereB[4] - sphereA[4];
            src = normalA;
            normalA[0] = sphereB[2] - sphereA[2];
            normalA[1] = x;
            normalA[2] = y;
            NiPoint3_Unitize(normalA);
            float py = (sphereA[5] * normalA[1]) + sphereA[3];
            float pz = (sphereA[5] * normalA[2]) + sphereA[4];
            outContact[0] = (sphereA[5] * normalA[0]) + sphereA[2];
            outContact[1] = py;
            outContact[2] = pz;
            other = normalB;
        }
        float z = src[2];
        float nx = -src[0];
        other[1] = -src[1];
        other[0] = nx;
        other[2] = -z;
        return (unsigned int)(unsigned char)(1);
    }
    if (-(velSquared * timeLimit) > velDotPos && (((velDotPos + velDotPos) + (velSquared * timeLimit)) * timeLimit) + distanceSquared > radiusSquared + kFloat_1em5)
        return (unsigned int)(unsigned char)(0);
    float discriminant = (velDotPos * velDotPos) - ((distanceSquared - radiusSquared) * velSquared);
    if (discriminant < 0.0f)
        return (unsigned int)(unsigned char)(0);
    if (distanceSquared - radiusSquared > 0.0f) {
        float contactTime = -((Sqrt(discriminant) + velDotPos) / velSquared);
        *outTime = contactTime;
        if (contactTime >= 0.0f) {
            hitT = contactTime;
            if (contactTime > timeLimit) {
                *outTime = timeLimit;
                hitT = timeLimit;
            }
        } else {
            *outTime = 0.0f;
        }
        float contactScale = sphereA[5] / radiusSum;
        float contactBaseX = (hitT * velA[0]) + sphereA[2];
        float contactBaseY = (hitT * velA[1]) + sphereA[3];
        float relPosHitX = (relativeVelX * hitT) + relativePosX;
        float relPosHitY = (relativeVelY * hitT) + relativePosY;
        float relPosHitZ = (relativeVelZ * hitT) + relativePosZ;
        float contactBaseZ = (hitT * velA[2]) + sphereA[4];
        outContact[0] = contactBaseX + (contactScale * relPosHitX);
        outContact[1] = contactBaseY + (contactScale * relPosHitY);
        outContact[2] = contactBaseZ + (contactScale * relPosHitZ);
        if (wantNormals) {
            normalA[0] = relPosHitX;
            normalA[1] = relPosHitY;
            normalA[2] = relPosHitZ;
            NiPoint3_Unitize(normalA);
            float z = normalA[2];
            float ny = -normalA[1];
            normalB[0] = -normalA[0];
            normalB[1] = ny;
            normalB[2] = -z;
            return (unsigned int)(unsigned char)(1);
        }
        return (unsigned int)(unsigned char)(1);
    }
    *outTime = 0.0f;
    float midY = (sphereA[3] + sphereB[3]) * kFloat_0p5_copy3;
    float midZ = (sphereA[4] + sphereB[4]) * kFloat_0p5_copy3;
    outContact[0] = (sphereA[2] + sphereB[2]) * kFloat_0p5_copy3;
    outContact[1] = midY;
    outContact[2] = midZ;
    if (!wantNormals)
        return (unsigned int)(unsigned char)(1);
    if (distanceSquared <= kFloat_1p192093em7) {
        normalA[0] = g_BSCubeMapCamera_SetFace_float[0];
        normalA[1] = g_BSCubeMapCamera_SetFace_float[1];
        normalA[2] = g_BSCubeMapCamera_SetFace_float[2];
    } else {
        normalA[0] = relativePosX;
        normalA[1] = relativePosY;
        normalA[2] = relativePosZ;
        NiPoint3_Unitize(normalA);
    }
    float z = normalA[2];
    float ny = -normalA[1];
    normalB[0] = -normalA[0];
    normalB[1] = ny;
    normalB[2] = -z;
    return (unsigned int)(unsigned char)(1);
}
