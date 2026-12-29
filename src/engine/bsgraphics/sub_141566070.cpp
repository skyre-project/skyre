// name: ImageSpaceEffectRadialBlur::GetBoundParams  // src: LE_MAP (?GetBoundParams@ImageSpaceEffectRadialBlur@@SAXABVNiBound@@AAVNiPoint2@@AAM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141566070: project a sphere {x, y, z, radius} with the current camera (DAT_143698b58: world-to-clip rows +0x110 / +0x120 /
// +0x140, port +0x174) to normalised screen coordinates (-> a2, clamped to 0..1) and a screen radius (-> a3, max 0.5; 0.3 when
// off screen and behind). Returns "behind the camera" (retail setc al). Draft fk05 checked against Hex-Rays line by line.
#include "types/NiCamera.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* DAT_143698b58;

namespace {
struct Point2 {
    float x;
    float y;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141566070(const float* sphere /* src: GUESS (high) */,
                              Point2* screenPos /* src: GUESS (high) */,
                              float* screenRadius /* src: GUESS (high) */) {
    float x = sphere[0];  // src: GUESS (medium)
    float y = sphere[1];  // src: GUESS (medium)
    float z = sphere[2];  // src: GUESS (medium)

    NiCamera* cam = (NiCamera*)g_pNiCamera_4;  // src: GUESS (medium)
    __m128 row3 = _mm_loadu_ps((const float*)&cam->worldToCam[3][0]);  // src: GUESS (medium)
    __m128 row0 = _mm_loadu_ps((const float*)&cam->worldToCam[0][0]);  // src: GUESS (medium)
    __m128 row1 = _mm_loadu_ps((const float*)&cam->worldToCam[1][0]);  // src: GUESS (medium)
    __m128 port = _mm_loadu_ps((const float*)&cam->port[0]);  // src: GUESS (medium)

    float r3x = _mm_cvtss_f32(row3);  // src: GUESS (low)
    float r3y = _mm_cvtss_f32(_mm_shuffle_ps(row3, row3, 0x55));  // src: GUESS (low)
    float r3z = _mm_cvtss_f32(_mm_shuffle_ps(row3, row3, 0xAA));  // src: GUESS (low)
    float r3w = _mm_cvtss_f32(_mm_shuffle_ps(row3, row3, 0xFF));  // src: GUESS (low)

    float w_xy = (y * r3y) + (x * r3x);  // src: GUESS (medium)
    float w = (z * r3z) + w_xy + r3w;  // src: GUESS (medium)
    bool behind = !(w >= 0.0f);  // src: GUESS (medium)
    float invW = 1.0f / fabsf(w);  // src: GUESS (medium)

    float r0x = _mm_cvtss_f32(row0);  // src: GUESS (low)
    float r0y = _mm_cvtss_f32(_mm_shuffle_ps(row0, row0, 0x55));  // src: GUESS (low)
    float r0z = _mm_cvtss_f32(_mm_shuffle_ps(row0, row0, 0xAA));  // src: GUESS (low)
    float r0w = _mm_cvtss_f32(_mm_shuffle_ps(row0, row0, 0xFF));  // src: GUESS (low)

    float r1x = _mm_cvtss_f32(row1);  // src: GUESS (low)
    float r1y = _mm_cvtss_f32(_mm_shuffle_ps(row1, row1, 0x55));  // src: GUESS (low)
    float r1z = _mm_cvtss_f32(_mm_shuffle_ps(row1, row1, 0xAA));  // src: GUESS (low)
    float r1w = _mm_cvtss_f32(_mm_shuffle_ps(row1, row1, 0xFF));  // src: GUESS (low)

    float x_xy = (y * r0y) + (x * r0x);  // src: GUESS (low)
    float y_xy = (y * r1y) + (x * r1x);  // src: GUESS (low)

    float ndcX = ((z * r0z) + x_xy + r0w) * invW;  // src: GUESS (medium)
    float ndcY = ((z * r1z) + y_xy + r1w) * invW;  // src: GUESS (medium)

    if ((ndcX < -1.0f || ndcX > 1.0f || ndcY < -1.0f || ndcY > 1.0f) && behind) {
        *screenRadius = 0.30000001f;
    } else {
        float farZ = z + sphere[3];  // src: GUESS (medium)
        float invW2 = 1.0f / ((farZ * r3z) + w_xy + r3w);  // src: GUESS (medium)
        float ndcY2 = ((farZ * r1z) + y_xy + r1w) * invW2;  // src: GUESS (medium)
        float ndcX2 = ((farZ * r0z) + x_xy + r0w) * invW2;  // src: GUESS (medium)
        float dy = (1.0f - ndcY) - (1.0f - ndcY2);  // src: GUESS (medium)
        float dx = ndcX - ndcX2;  // src: GUESS (medium)
        float distSq = (dy * dy) + (dx * dx);  // src: GUESS (medium)
        float rad = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq))) * 0.5f;  // src: GUESS (medium)
        *screenRadius = rad;
        if (rad > 0.5f)
            *screenRadius = 0.5f;
    }

    float portvals[4];  // src: GUESS (medium)
    _mm_storeu_ps(portvals, port);

    Point2 out;  // src: GUESS (medium)
    float sx = (((portvals[1] - portvals[0]) * 0.5f) * ndcX) + ((portvals[0] + portvals[1]) * 0.5f);  // src: GUESS (medium)
    out.x = sx;
    float sy = 1.0f - ((((portvals[2] - portvals[3]) * 0.5f) * ndcY) + ((portvals[3] + portvals[2]) * 0.5f));  // src: GUESS (medium)
    out.y = sy;

    if (sx > 1.0f) {
        out.x = 1.0f;
        sx = 1.0f;
    } else if (sx < 0.0f) {
        sx = 0.0f;
        out.x = 0.0f;
    }

    if (sy > 1.0f) {
        out.y = 1.0f;
    } else if (sy < 0.0f) {
        out.y = 0.0f;
    }

    if (behind) {
        out.x = 0.0f;
        if (sx > 0.0f)
            out.x = 1.0f;
    }

    *screenPos = out;
    return behind;
}
