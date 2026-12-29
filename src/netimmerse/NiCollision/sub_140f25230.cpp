// name: NiCollision::RayTriangleIntersect  // src: GUESS (confidence: medium) (Moller-Trumbore ray-triangle test with cull flag, returns hit point, t, u, v)
// sub_140f25230: ray-triangle intersection (Moller-Trumbore)
#include <stdint.h>

namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};
}  // namespace

extern "C" bool sub_140f25230(
    const NiPoint3* origin,
    const NiPoint3* dir,
    const NiPoint3* vertexZero /* src: GUESS (high) */,
    const NiPoint3* vertexOne /* src: GUESS (high) */,
    const NiPoint3* vertexTwo /* src: GUESS (high) */,
    bool cull,
    NiPoint3* hitPos,
    float* outT,
    float* outU,
    float* outV) {
    NiPoint3 edge1;
    edge1.x = vertexOne->x - vertexZero->x;
    edge1.y = vertexOne->y - vertexZero->y;
    edge1.z = vertexOne->z - vertexZero->z;

    NiPoint3 edge2;
    edge2.x = vertexTwo->x - vertexZero->x;
    edge2.y = vertexTwo->y - vertexZero->y;
    edge2.z = vertexTwo->z - vertexZero->z;

    NiPoint3 pvec;
    pvec.x = dir->y * edge2.z - dir->z * edge2.y;
    pvec.y = dir->z * edge2.x - dir->x * edge2.z;
    pvec.z = dir->x * edge2.y - dir->y * edge2.x;

    float det = edge1.x * pvec.x + edge1.y * pvec.y + edge1.z * pvec.z;

    // Front-facing triangle (det > 0): test against the positive range.
    if (det >= 0.00001f) {
        NiPoint3 tvec;
        tvec.x = origin->x - vertexZero->x;
        tvec.y = origin->y - vertexZero->y;
        tvec.z = origin->z - vertexZero->z;

        *outU = tvec.x * pvec.x + tvec.y * pvec.y + tvec.z * pvec.z;
        if (*outU < 0.0f || *outU > det)
            return false;

        NiPoint3 qvec;
        qvec.x = tvec.y * edge1.z - tvec.z * edge1.y;
        qvec.y = tvec.z * edge1.x - tvec.x * edge1.z;
        qvec.z = tvec.x * edge1.y - tvec.y * edge1.x;

        *outV = dir->x * qvec.x + dir->y * qvec.y + dir->z * qvec.z;
        if (*outV < 0.0f || *outU + *outV > det)
            return false;

        *outT = edge2.x * qvec.x + edge2.y * qvec.y + edge2.z * qvec.z;
        if (*outT < 0.0f)
            return false;
    } else {
        // Back-facing triangle (det < 0): rejected when culling is enabled.
        if (det > -0.00001f)
            return false;
        if (cull)
            return false;

        NiPoint3 tvec;
        tvec.x = origin->x - vertexZero->x;
        tvec.y = origin->y - vertexZero->y;
        tvec.z = origin->z - vertexZero->z;

        *outU = tvec.x * pvec.x + tvec.y * pvec.y + tvec.z * pvec.z;
        if (*outU > 0.0f || *outU < det)
            return false;

        NiPoint3 qvec;
        qvec.x = tvec.y * edge1.z - tvec.z * edge1.y;
        qvec.y = tvec.z * edge1.x - tvec.x * edge1.z;
        qvec.z = tvec.x * edge1.y - tvec.y * edge1.x;

        *outV = dir->x * qvec.x + dir->y * qvec.y + dir->z * qvec.z;
        if (*outV > 0.0f || *outU + *outV < det)
            return false;

        *outT = edge2.x * qvec.x + edge2.y * qvec.y + edge2.z * qvec.z;
        if (*outT > 0.0f)
            return false;
    }

    float invDet = 1.0f / det;
    *outU *= invDet;
    *outV *= invDet;
    *outT *= invDet;

    *hitPos = *dir;
    float t = *outT;
    hitPos->x *= t;
    hitPos->y *= t;
    hitPos->z *= t;
    hitPos->x += origin->x;
    hitPos->y += origin->y;
    hitPos->z += origin->z;

    return true;
}
