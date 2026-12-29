// NiBillboardNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBillboardNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBillboardNode.cpp.
#include "types/NiCamera.h"
#include "types/NiBillboardNode.h"
#include <xmmintrin.h>
#include <math.h>
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float acosf_a98fa(float);  // 1415a98fa

// sub_140f03cf0  name: NiBillboardNode::RotateToCenter  // src: LE_MAP (?RotateToCenter@NiBillboardNode@@IAE_NPBVNiCamera@@ABVNiPoint3@@AAV3@22@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f03cf0: NiBillboardNode helper -- build a rotation that turns the billboard's facing axis towards the
// camera direction. cam (a2) holds its basis at +0x7c.. and its world position at +0xa0; p (a3) is the billboard
// position. Writes the negated first basis column into out4 (a4), the next two columns into out5/out6, and, when
// the facing vector differs from out4, rotates out5/out6 by the shortest-arc (Rodrigues) rotation that maps
// out4 onto the direction to the camera. Returns 0 when the camera is nearly on top of the billboard, else 1.
unsigned char NiBillboardNode::RotateToCenter(NiCamera* camera /* src: GUESS (medium) */, float* billboardPos /* src: GUESS (medium) */, float* facingOut /* src: GUESS (low) */, float* sideOut /* src: GUESS (low) */, float* upOut /* src: GUESS (low) */) {
    SKD_FN(140f03cf0);
    float dx = camera->world.translate.x - billboardPos[0];
    float dy = camera->world.translate.y - billboardPos[1];
    float dz = camera->world.translate.z - billboardPos[2];
    float distSquared = (dy * dy + dx * dx) + dz * dz;
    if (!(distSquared >= 0.001f))
        return 0;
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSquared)));
    float nx, ny, nz;
    if (len > 1e-6f) {
        float inv = 1.0f / len;
        nx = inv * dx;
        ny = inv * dy;
        nz = inv * dz;
    } else {
        nx = ny = nz = 0.0f;
    }
    facingOut[1] = -camera->world.rotate.entry[1][0];
    facingOut[0] = -camera->world.rotate.entry[0][0];
    facingOut[2] = -camera->world.rotate.entry[2][0];
    sideOut[2] = camera->world.rotate.entry[2][1];
    sideOut[0] = camera->world.rotate.entry[0][1];
    sideOut[1] = camera->world.rotate.entry[1][1];
    upOut[2] = camera->world.rotate.entry[2][2];
    upOut[0] = camera->world.rotate.entry[0][2];
    upOut[1] = camera->world.rotate.entry[1][2];

    float ay = facingOut[1], ax = facingOut[0], az = facingOut[2];
    float dot = (ax * nx + ay * ny) + az * nz;
    if (!(dot >= 0.999999f)) {
        float ang;
        if (!(dot > -1.0f))
            ang = 3.1415927f;
        else if (dot >= 1.0f)
            ang = 0.0f;
        else
            ang = acosf_a98fa(dot);
        float cx = az * ny - ay * nz;
        float cy = ax * nz - az * nx;
        float cz = ay * nx - ax * ny;
        float cl = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((cy * cy + cx * cx) + cz * cz)));
        float kx, ky, kz;
        if (cl > 1e-6f) {
            float ci = 1.0f / cl;
            kx = ci * cx;
            ky = ci * cy;
            kz = ci * cz;
        } else {
            kx = ky = kz = 0.0f;
        }
        __m128 sc = sincosf_a8050(ang);
        float s = _mm_cvtss_f32(sc);
        float c = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
        facingOut[2] = nz;
        facingOut[0] = nx;
        float t = 1.0f - c;
        float kykx = (ky * kx) * t;
        float kzkx = (kz * kx) * t;
        float R10 = kz * s + kykx;
        float R13 = kykx - kz * s;
        float rotZxMinus = kzkx - ky * s;
        float rotZxPlus = ky * s + kzkx;
        float kzky = (kz * ky) * t;
        float rotYy = (ky * ky) * t + c;
        float rotYzPlus = kx * s + kzky;
        float rotYzMinus = kzky - kx * s;
        float rotXx = (kx * kx) * t + c;
        float rotZz = (kz * kz) * t + c;
        facingOut[1] = ny;
        {
            float x = sideOut[0], y = sideOut[1], z = sideOut[2];
            sideOut[0] = (y * R10 + x * rotXx) + z * rotZxMinus;
            sideOut[2] = (y * rotYzMinus + x * rotZxPlus) + z * rotZz;
            sideOut[1] = (x * R13 + y * rotYy) + z * rotYzPlus;
        }
        {
            float x = upOut[0], y = upOut[1], z = upOut[2];
            upOut[0] = (y * R10 + x * rotXx) + z * rotZxMinus;
            upOut[1] = (x * R13 + y * rotYy) + z * rotYzPlus;
            upOut[2] = (y * rotYzMinus + x * rotZxPlus) + z * rotZz;
        }
    }
    return 1;
}
