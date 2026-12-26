// name: NiHalfSpaceBV::HalfSpaceTriFindIntersect  // src: FO4_PDB (order: between 140f3b460 and 140f3bb80; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 931, here 969)
// sub_140f3b7b0: swept triangle vs plane intersection test
#include <stdint.h>
#include "types/NiHalfSpaceBV.h"

namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
}

extern "C" bool sub_140f3b7b0(
    float scale /* src: GUESS (low) */,
    const NiHalfSpaceBV* plane /* src: GUESS (medium) */,
    const Vec3* start /* src: GUESS (medium) */,
    const Vec3* v0 /* src: GUESS (medium) */,
    const Vec3* v1 /* src: GUESS (medium) */,
    const Vec3* v2 /* src: GUESS (medium) */,
    const Vec3* end /* src: GUESS (medium) */,
    float* outT /* src: GUESS (medium) */,
    Vec3* outPoint /* src: GUESS (medium) */,
    bool wantNormal /* src: GUESS (medium) */,
    Vec3* outNormal /* src: GUESS (medium) */,
    Vec3* normal /* src: GUESS (medium) */) {
    // plane data sits at 08..14 of the half-space record
    float nx = plane->planeNormal.x;
    float ny = plane->planeNormal.y;
    float nz = plane->planeNormal.z;
    float d = plane->planeConstant;

    float d0 = (nx * v0->x + ny * v0->y + nz * v0->z) - d;
    if (d0 >= 0.0f) {
        *outT = 0.0f;
        *outPoint = *v0;
        if (wantNormal) {
            normal->x = plane->planeNormal.x;
            normal->y = plane->planeNormal.y;
            normal->z = plane->planeNormal.z;
            outNormal->x = normal->x;
            outNormal->y = normal->y;
            outNormal->z = normal->z;
            outNormal->x = -outNormal->x;
            outNormal->y = -outNormal->y;
            outNormal->z = -outNormal->z;
        }
        return true;
    }

    float d1 = (nx * v1->x + ny * v1->y + nz * v1->z) - d;
    if (d1 >= 0.0f) {
        *outT = 0.0f;
        *outPoint = *v1;
        if (wantNormal) {
            normal->x = plane->planeNormal.x;
            normal->y = plane->planeNormal.y;
            normal->z = plane->planeNormal.z;
            outNormal->x = normal->x;
            outNormal->y = normal->y;
            outNormal->z = normal->z;
            outNormal->x = -outNormal->x;
            outNormal->y = -outNormal->y;
            outNormal->z = -outNormal->z;
        }
        return true;
    }

    float d2 = (nx * v2->x + ny * v2->y + nz * v2->z) - d;
    if (d2 >= 0.0f) {
        *outT = 0.0f;
        *outPoint = *v2;
        if (wantNormal) {
            normal->x = plane->planeNormal.x;
            normal->y = plane->planeNormal.y;
            normal->z = plane->planeNormal.z;
            outNormal->x = normal->x;
            outNormal->y = normal->y;
            outNormal->z = normal->z;
            outNormal->x = -outNormal->x;
            outNormal->y = -outNormal->y;
            outNormal->z = -outNormal->z;
        }
        return true;
    }

    float rel = (end->x - start->x) * nx + (end->y - start->y) * ny + (end->z - start->z) * nz;
    if (rel <= 0.0f) {
        return false;
    }

    float limit = -(rel * scale);
    if (d0 < limit && d1 < limit && d2 < limit) {
        return false;
    }

    float invRel = 1.0f / rel;
    if (d0 >= d1) {
        if (d0 >= d2) {
            *outT = -(invRel * d0);
            outPoint->x = end->x;
            outPoint->y = end->y;
            outPoint->z = end->z;
            outPoint->x *= scale;
            outPoint->y *= scale;
            outPoint->z *= scale;
            outPoint->x += v0->x;
            outPoint->y += v0->y;
            outPoint->z += v0->z;
        } else {
            *outT = -(invRel * d2);
            outPoint->x = end->x;
            outPoint->y = end->y;
            outPoint->z = end->z;
            outPoint->x *= scale;
            outPoint->y *= scale;
            outPoint->z *= scale;
            outPoint->x += v2->x;
            outPoint->y += v2->y;
            outPoint->z += v2->z;
        }
    } else {
        if (d1 >= d2) {
            *outT = -(invRel * d1);
            outPoint->x = end->x;
            outPoint->y = end->y;
            outPoint->z = end->z;
            outPoint->x *= scale;
            outPoint->y *= scale;
            outPoint->z *= scale;
            outPoint->x += v1->x;
            outPoint->y += v1->y;
            outPoint->z += v1->z;
        } else {
            *outT = -(invRel * d2);
            outPoint->x = end->x;
            outPoint->y = end->y;
            outPoint->z = end->z;
            outPoint->x *= scale;
            outPoint->y *= scale;
            outPoint->z *= scale;
            outPoint->x += v2->x;
            outPoint->y += v2->y;
            outPoint->z += v2->z;
        }
    }

    if (wantNormal) {
        normal->x = plane->planeNormal.x;
        normal->y = plane->planeNormal.y;
        normal->z = plane->planeNormal.z;
        outNormal->x = normal->x;
        outNormal->y = normal->y;
        outNormal->z = normal->z;
        outNormal->x = -outNormal->x;
        outNormal->y = -outNormal->y;
        outNormal->z = -outNormal->z;
    }
    return true;
}
