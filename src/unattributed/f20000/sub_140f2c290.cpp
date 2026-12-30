// name: NavMeshTriangle::GetClosestPointOnTriangle  // src: GUESS (confidence: low) (projects a query point onto triangle, then edges, then vertex fallback; writes result to self+0x254)
// sub_140f2c290: computes projected point onto triangle/edge and stores result at a1 + 0x254
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f2c290_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f2c290_self {
    unsigned char _pad_0[0x18];
    void* normalOffset;                        // 18  src: GUESS (low)
    void* origin;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x10];
    void* fallback;  // 38  src: GUESS (low)
    unsigned char _pad_40[0xC];
    float directionX;                        // 4C  src: GUESS (medium)
    float directionY;                        // 50  src: GUESS (medium)
    float directionZ;                        // 54  src: GUESS (medium)
    unsigned char _pad_58[0xA0];
    float edgeDirX;                        // F8  src: GUESS (medium)
    float edgeDirY;                        // FC  src: GUESS (medium)
    float edgeDirZ;                       // 100  src: GUESS (medium)
    unsigned char _pad_104[0x28];
    float baseLength;                       // 12C  src: GUESS (low)
    float sideLength;                       // 130  src: GUESS (low)
    unsigned char _pad_134[0x48];
    float baseEdgeX;                       // 17C  src: GUESS (medium)
    float baseEdgeY;                       // 180  src: GUESS (medium)
    float baseEdgeZ;                       // 184  src: GUESS (medium)
    float sideEdgeX;                       // 188  src: GUESS (medium)
    float sideEdgeY;                       // 18C  src: GUESS (medium)
    float sideEdgeZ;                       // 190  src: GUESS (medium)
    float normalX;                       // 194  src: GUESS (medium)
    float normalY;                       // 198  src: GUESS (medium)
    float normalZ;                       // 19C  src: GUESS (medium)
    unsigned char _pad_1A0[0x24];
    float doubleArea;  // 1C4  src: GUESS (low)
    unsigned char _pad_1C8[0x88];
    float scale;  // 250  src: GUESS (low)
    unsigned char _pad_254[0x4];
};
static_assert(sizeof(Struct_140f2c290_self) == 0x258, "Struct_140f2c290_self layout");
}

extern "C" float DAT_1420cf200;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" float* sub_140f2c290(Struct_140f2c290_self* self /* src: GUESS (medium) */, const float* pointA /* src: GUESS (low) */, const float* pointB /* src: GUESS (low) */) {
    float scale = self->scale;  // src: GUESS (low)
    const float* origin = (const float*)self->origin;  // src: GUESS (low)

    float originX = scale * self->directionX + origin[0];  // src: GUESS (low)
    float originY = scale * self->directionY + origin[1];  // src: GUESS (low)
    float originZ = scale * self->directionZ + origin[2];  // src: GUESS (low)

    float e1z = self->sideEdgeZ;  // src: GUESS (low)
    float e1y = self->sideEdgeY;  // src: GUESS (low)
    float e1x = self->sideEdgeX;  // src: GUESS (low)
    float ny = self->normalY;  // src: GUESS (low)
    float nx = self->normalX;  // src: GUESS (low)

    float d1x = pointA[0] - originX;  // src: GUESS (medium)
    float d1y = pointA[1] - originY;  // src: GUESS (medium)
    float d1z = pointA[2] - originZ;  // src: GUESS (medium)

    float firstU = ((e1z * d1y - e1y * d1z) * nx + (e1x * d1z - e1z * d1x) * ny) + (e1y * d1x - e1x * d1y) * self->normalZ;  // src: GUESS (low)

    float rx, ry, rz;

    if (firstU >= 0.0f) {
        float e0z = self->baseEdgeZ;  // src: GUESS (low)
        float e0x = self->baseEdgeX;  // src: GUESS (low)
        float e0y = self->baseEdgeY;  // src: GUESS (low)
        float firstV = ((e0z * d1x - e0x * d1z) * ny + (e0y * d1z - e0z * d1y) * nx) + (e0x * d1y - e0y * d1x) * self->normalZ;  // src: GUESS (low)
        if (firstV >= 0.0f && (firstV + firstU) <= self->doubleArea) {
            const float* firstOffset = (const float*)self->normalOffset;  // src: GUESS (low)
            rz = scale * firstOffset[2] + pointA[2];
            ry = scale * firstOffset[1] + pointA[1];
            rx = scale * firstOffset[0] + pointA[0];
            float* out = (float*)((uintptr_t)self + 0x254);  // src: GUESS (medium)
            out[0] = rx;
            out[1] = ry;
            out[2] = rz;
            return out;
        }
    }

    float d2z = pointB[2] - originZ;  // src: GUESS (medium)
    float d2y = pointB[1] - originY;  // src: GUESS (medium)
    float d2x = pointB[0] - originX;  // src: GUESS (medium)

    float secondU = ((e1z * d2y - e1y * d2z) * self->normalX + (e1x * d2z - e1z * d2x) * self->normalY) + (e1y * d2x - e1x * d2y) * self->normalZ;  // src: GUESS (low)

    if (secondU >= 0.0f) {
        float e0z = self->baseEdgeZ;  // src: GUESS (low)
        float e0x = self->baseEdgeX;  // src: GUESS (low)
        float e0y = self->baseEdgeY;  // src: GUESS (low)
        float secondV = ((e0z * d2x - e0x * d2z) * self->normalY + (e0y * d2z - e0z * d2y) * self->normalX) + (e0x * d2y - e0y * d2x) * self->normalZ;  // src: GUESS (low)
        if (secondV >= 0.0f && (secondV + secondU) <= self->doubleArea) {
            const float* secondOffset = (const float*)self->normalOffset;  // src: GUESS (low)
            rz = scale * secondOffset[2] + pointB[2];
            ry = scale * secondOffset[1] + pointB[1];
            rx = scale * secondOffset[0] + pointB[0];
            float* out = (float*)((uintptr_t)self + 0x254);  // src: GUESS (medium)
            out[0] = rx;
            out[1] = ry;
            out[2] = rz;
            return out;
        }
    }

    float edgeLen1 = self->baseLength;  // src: GUESS (low)
    float eps = g_TriangleSweep_FindFaceContact_float;
    if (edgeLen1 > eps) {
        float proj1 = (d1y * self->edgeDirY + d1x * self->edgeDirX) + d1z * self->edgeDirZ;  // src: GUESS (low)
        if (proj1 >= 0.0f && proj1 <= edgeLen1) {
            const float* base1 = (const float*)self->fallback;  // src: GUESS (low)
            float t = proj1 / edgeLen1;  // src: GUESS (low)
            rz = (scale * base1[2] + origin[2]) + t * self->baseEdgeZ;
            ry = (scale * base1[1] + origin[1]) + t * self->baseEdgeY;
            rx = (scale * base1[0] + origin[0]) + t * self->baseEdgeX;
            float* out = (float*)((uintptr_t)self + 0x254);  // src: GUESS (medium)
            out[0] = rx;
            out[1] = ry;
            out[2] = rz;
            return out;
        }
    } else if (edgeLen1 < -eps) {
        float proj1 = (d1y * self->edgeDirY + d1x * self->edgeDirX) + d1z * self->edgeDirZ;  // src: GUESS (low)
        if (proj1 >= edgeLen1 && proj1 <= 0.0f) {
            const float* base1 = (const float*)self->fallback;  // src: GUESS (low)
            float t = proj1 / edgeLen1;  // src: GUESS (low)
            rz = (scale * base1[2] + origin[2]) + t * self->baseEdgeZ;
            ry = (scale * base1[1] + origin[1]) + t * self->baseEdgeY;
            rx = (scale * base1[0] + origin[0]) + t * self->baseEdgeX;
            float* out = (float*)((uintptr_t)self + 0x254);  // src: GUESS (medium)
            out[0] = rx;
            out[1] = ry;
            out[2] = rz;
            return out;
        }
    }

    float edgeLen2 = self->sideLength;  // src: GUESS (low)
    if (edgeLen2 > eps) {
        float proj2 = (d1y * self->edgeDirY + d1x * self->edgeDirX) + d1z * self->edgeDirZ;  // src: GUESS (low)
        if (proj2 >= 0.0f && proj2 <= edgeLen2) {
            const float* base2 = (const float*)self->fallback;  // src: GUESS (low)
            float t = proj2 / edgeLen2;  // src: GUESS (low)
            rz = (scale * base2[2] + origin[2]) + e1z * t;
            ry = (scale * base2[1] + origin[1]) + e1y * t;
            rx = (scale * base2[0] + origin[0]) + e1x * t;
            float* out = (float*)((uintptr_t)self + 0x254);  // src: GUESS (medium)
            out[0] = rx;
            out[1] = ry;
            out[2] = rz;
            return out;
        }
    } else if (edgeLen2 < -eps) {
        float proj2 = (d1y * self->edgeDirY + d1x * self->edgeDirX) + d1z * self->edgeDirZ;  // src: GUESS (low)
        if (proj2 >= edgeLen2 && proj2 <= 0.0f) {
            const float* base2 = (const float*)self->fallback;  // src: GUESS (low)
            float t = proj2 / edgeLen2;  // src: GUESS (low)
            rz = (scale * base2[2] + origin[2]) + e1z * t;
            ry = (scale * base2[1] + origin[1]) + e1y * t;
            rx = (scale * base2[0] + origin[0]) + e1x * t;
            float* out = (float*)((uintptr_t)self + 0x254);  // src: GUESS (medium)
            out[0] = rx;
            out[1] = ry;
            out[2] = rz;
            return out;
        }
    }

    const float* fallback = (const float*)self->fallback;  // src: GUESS (low)
    rz = scale * fallback[2] + origin[2];
    ry = scale * fallback[1] + origin[1];
    rx = scale * fallback[0] + origin[0];
    float* out = (float*)((uintptr_t)self + 0x254);  // src: GUESS (medium)
    out[0] = rx;
    out[1] = ry;
    out[2] = rz;
    return out;
}
