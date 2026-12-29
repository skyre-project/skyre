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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140f3b7b0(
    float scale /* src: GUESS (low) */,
    const NiHalfSpaceBV* plane /* src: GUESS (medium) */,
    const Vec3* start /* src: GUESS (medium) */,
    const Vec3* vertexFirst /* src: GUESS (medium) */,
    const Vec3* vertexSecond /* src: GUESS (medium) */,
    const Vec3* vertexThird /* src: GUESS (medium) */,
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

    float distFirst = (nx * vertexFirst->x + ny * vertexFirst->y + nz * vertexFirst->z) - d;
    if (distFirst >= 0.0f) {
        *outT = 0.0f;
        *outPoint = *vertexFirst;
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

    float distSecond = (nx * vertexSecond->x + ny * vertexSecond->y + nz * vertexSecond->z) - d;
    if (distSecond >= 0.0f) {
        *outT = 0.0f;
        *outPoint = *vertexSecond;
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

    float distThird = (nx * vertexThird->x + ny * vertexThird->y + nz * vertexThird->z) - d;
    if (distThird >= 0.0f) {
        *outT = 0.0f;
        *outPoint = *vertexThird;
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
    if (distFirst < limit && distSecond < limit && distThird < limit) {
        return false;
    }

    float invRel = 1.0f / rel;
    if (distFirst >= distSecond) {
        if (distFirst >= distThird) {
            *outT = -(invRel * distFirst);
            outPoint->x = end->x;
            outPoint->y = end->y;
            outPoint->z = end->z;
            outPoint->x *= scale;
            outPoint->y *= scale;
            outPoint->z *= scale;
            outPoint->x += vertexFirst->x;
            outPoint->y += vertexFirst->y;
            outPoint->z += vertexFirst->z;
        } else {
            *outT = -(invRel * distThird);
            outPoint->x = end->x;
            outPoint->y = end->y;
            outPoint->z = end->z;
            outPoint->x *= scale;
            outPoint->y *= scale;
            outPoint->z *= scale;
            outPoint->x += vertexThird->x;
            outPoint->y += vertexThird->y;
            outPoint->z += vertexThird->z;
        }
    } else {
        if (distSecond >= distThird) {
            *outT = -(invRel * distSecond);
            outPoint->x = end->x;
            outPoint->y = end->y;
            outPoint->z = end->z;
            outPoint->x *= scale;
            outPoint->y *= scale;
            outPoint->z *= scale;
            outPoint->x += vertexSecond->x;
            outPoint->y += vertexSecond->y;
            outPoint->z += vertexSecond->z;
        } else {
            *outT = -(invRel * distThird);
            outPoint->x = end->x;
            outPoint->y = end->y;
            outPoint->z = end->z;
            outPoint->x *= scale;
            outPoint->y *= scale;
            outPoint->z *= scale;
            outPoint->x += vertexThird->x;
            outPoint->y += vertexThird->y;
            outPoint->z += vertexThird->z;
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
