// MovementUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementUtils.h
#include "types/MovementUtils.h"
#include <math.h>
#include <intrin.h>
#include <math.h>
#include <windows.h>
#include <stdint.h>
#include <xmmintrin.h>
#include <float.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names
extern "C" float crt_fmodf(float x, float y);
extern "C" long long BuildRotationMatrixFromAngles(void* a1, void* buf, float);
namespace {
struct M3 {
    float m[9];
};
}
extern "C" float* NiMatrix3_times(const void* A, void* out, const void* B);
extern "C" void NiMatrix3_FromEulerAnglesZXY(void* out, float ax2, float ax3, float ax4);
extern "C" __m128 sincosf_a8050(float x, float y, float z);
extern "C" float atan2f_a996c(float y, float x);
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_141b5be64;
extern "C" float DAT_141814590;
static __forceinline float fsqrt_(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
extern "C" float DAT_141b5bdb0;
extern "C" char DAT_1420ced70[];
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
extern "C" char DAT_1417eab80[];
namespace {
__forceinline bool eqz(float v) { return !(v < 0.0f || v > 0.0f); }
}
namespace {
// Struct_14120f240_outMatrix: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120f240_outMatrix {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
};
static_assert(sizeof(Struct_14120f240_outMatrix) == 0x24, "Struct_14120f240_outMatrix layout");
}
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_14331c458[3];
// default point (x,y,z)
namespace {

struct AngleLen {
    float x, y, z;  // euler angles
    float len;
};
static_assert(sizeof(AngleLen) == 0x10, "AngleLen");
static_assert(offsetof(AngleLen, len) == 0xc, "AngleLen::len");

struct Mat3 {
    float m[3][3];
};
static_assert(sizeof(Mat3) == 0x24, "Mat3");

}
extern "C" long long VelocityObstacle_Utilities_RaySphereIntersection(float* a1, float* a2, float* a3, float a4, float* a5, float* a6);
extern "C" bool BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(void* a1, void* a2, void* a3, void* a4, void* a5);
namespace {
inline float fabs_s(float x) {
    unsigned u = *(unsigned*)&x & 0x7FFFFFFFu;
    return *(float*)&u;
}
inline float sqrt_s(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
inline float min_s(float a, float b) { return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b))); }
}
static __forceinline float SquareRoot(float value) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(value))); }
// If one of the two is not a number, the result is the second one.
static __forceinline float Smaller(float a, float b) { return a < b ? a : b; }
static __forceinline float Larger(float a, float b) { return a > b ? a : b; }

// the angle difference wrapped into [-pi, pi] by modulo 2*pi
static __forceinline float NormalizeAngle_14120e1e0(float angle) {
    if (angle > 3.1415927f)
        return crt_fmodf(angle - -3.1415927f, 6.2831855f) - 3.1415927f;
    if (angle < -3.1415927f)
        return crt_fmodf(angle - -3.1415927f, 6.2831855f) + 3.1415927f;
    return angle;
}

// sub_14120e1e0  name: MovementUtils::ComputeRotationFromDelta  // src: FO4_PDB (MovementUtils::ComputeRotationFromDelta, callgraph sim 0.94)
// sub_14120e1e0: angle-difference wrap to [-pi,pi] then divide by a3 (returns 0 if a3 <= 0)
// static
// body: MUDCRAB (unmapped/support/FreeFunction_120e1e0.cpp)
float MovementUtils::ComputeRotationFromDelta(float fromAngle /* src: GUESS (medium) */, float toAngle /* src: GUESS (medium) */, float divisor /* src: GUESS (medium) */) {
    SKD_FN(14120e1e0);
    if (divisor > 0.0f)
        return NormalizeAngle_14120e1e0(toAngle - fromAngle) / divisor;
    return 0.0f;
}

// sub_14120e310  name: MovementUtils::ComputeDirectionFromEulerAngles  // src: FO4_PDB (order: between 14120e280 and 14120e4f0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 71, here 57)
// sub_14120e310: call sub_141210500(a1, buf); copy buf[1], buf[4], buf[7] into a2[0], a2[1], a2[2]; return result.
// static
long long MovementUtils::ComputeDirectionFromEulerAngles(long long self /* src: GUESS (low) */, float* out /* src: GUESS (medium) */, float scale /* src: GUESS (low) */) {
    SKD_FN(14120e310);
    float buf[9];  // 3x3 matrix: sub_141210500 writes up to +0x24  // src: GUESS (high)
    long long callResult = BuildRotationMatrixFromAngles((void*)self, buf, scale);  // src: GUESS (medium)
    float center = buf[4];  // src: GUESS (medium)
    out[0] = buf[1];
    out[2] = buf[7];
    out[1] = center;
    return callResult;  // src: GUESS (low)
}

// sub_14120e350  name: MovementUtils::ComputeRotationFromEulerAngles  // src: LE_MAP (?ComputeRotationFromEulerAngles@MovementUtils@@YAXMMMAAVNiMatrix3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14120e350 - build a NiMatrix3 rotation from up to three Euler angles
// static
void MovementUtils::ComputeRotationFromEulerAngles(float firstAngle /* src: GUESS (high) */, float secondAngle /* src: GUESS (high) */, float thirdAngle /* src: GUESS (high) */, void* param_4__p) {
    SKD_FN(14120e350);
    M3* rotationOut = (M3*)param_4__p;
    if (thirdAngle == 0.0f) {
        __m128 r = sincosf_a8050(firstAngle, secondAngle, firstAngle);
        float lo = _mm_cvtss_f32(r);
        float hi = _mm_cvtss_f32(_mm_shuffle_ps(r, r, 1));
        if (secondAngle == 0.0f) {
            rotationOut->m[0] = hi;
            rotationOut->m[1] = lo;
            rotationOut->m[2] = 0.0f;
            rotationOut->m[3] = -lo;
            rotationOut->m[4] = hi;
            rotationOut->m[5] = 0.0f;
            rotationOut->m[6] = 0.0f;
            rotationOut->m[7] = 0.0f;
            rotationOut->m[8] = 1.0f;
        } else {
            M3 A, B;
            A.m[0] = hi;
            A.m[1] = lo;
            A.m[2] = 0.0f;
            A.m[3] = -lo;
            A.m[4] = hi;
            A.m[5] = 0.0f;
            A.m[6] = 0.0f;
            A.m[7] = 0.0f;
            A.m[8] = 1.0f;

            r = sincosf_a8050(secondAngle, secondAngle, thirdAngle);
            float secondCos = _mm_cvtss_f32(r);
            float secondSin = _mm_cvtss_f32(_mm_shuffle_ps(r, r, 1));
            B.m[0] = 1.0f;
            B.m[1] = 0.0f;
            B.m[2] = 0.0f;
            B.m[3] = 0.0f;
            B.m[4] = secondSin;
            B.m[5] = secondCos;
            B.m[6] = 0.0f;
            B.m[7] = -secondCos;
            B.m[8] = secondSin;

            M3 scratch;
            M3* res = (M3*)NiMatrix3_times(A.m, scratch.m, B.m);
            *rotationOut = *res;
        }
    } else {
        NiMatrix3_FromEulerAnglesZXY(rotationOut, firstAngle, secondAngle, thirdAngle);
    }
}

// sub_14120e4c0  name: MovementUtils::ComputePitchFromVector  // src: FO4_PDB (order: between 14120e280 and 14120e4f0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 34, here 35)
// sub_14120e4c0 -- elevation (pitch) angle of a 3D vector: atan2f(v.z, sqrtss(v.x*v.x + v.y*v.y)) (tail-jumps to
// atan2f = sub_1415a996c). Retail: movss x/y, mulss, addss, sqrtss, jmp atan2f.
// static
float MovementUtils::ComputePitchFromVector(const float* v /* src: GUESS (high) */) {
    SKD_FN(14120e4c0);
    float xx = v[0] * v[0];  // src: GUESS (high)
    float yy = v[1] * v[1];  // src: GUESS (high)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(xx + yy)));  // src: GUESS (medium)
    return atan2f_a996c(v[2], len);
}

// sub_14120e4f0  name: MovementUtils::ComputeHeadingOffsetBetweenVectors  // src: FO4_PDB (order: between 14120e280 and 141210df0; same size, bytes alike, no other candidate close; FO4 size 97, here 97)
// static
float MovementUtils::ComputeHeadingOffsetBetweenVectors(float* baseVec /* src: GUESS (high) */, float* targetVec /* src: GUESS (high) */) {
    SKD_FN(14120e4f0);
    float targetAngle = atan2f_a996c(targetVec[0], targetVec[1]);  // src: GUESS (medium)
    float d = targetAngle - atan2f_a996c(baseVec[0], baseVec[1]);  // src: GUESS (medium)
    // Wrap the difference back into [-pi, pi].
    if (d < -3.1415927f)
        d = d + 6.2831855f;
    if (d > 3.1415927f)
        d = d + -6.2831855f;
    return d;
}

// sub_14120e560  name: MovementUtils::ComputePitchOffsetBetweenVectors  // src: FO4_PDB (order: between 14120e4f0 and 14120e620; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 166, here 171)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14120e560: wrapped difference of two atan2f elevation angles, result folded into [-pi, pi]
// static
// body: MUDCRAB (unmapped/support/FreeFunction_120e560.cpp)
float MovementUtils::ComputePitchOffsetBetweenVectors(float* vecA /* src: GUESS (medium) */, float* vecB /* src: GUESS (medium) */) {
    SKD_FN(14120e560);
    float firstY = vecA[1];  // src: GUESS (medium)
    float firstX = vecA[0];  // src: GUESS (medium)
    const float horizontalB = sqrtf(vecB[0] * vecB[0] + vecB[1] * vecB[1]);
    float angleB = atan2f_a996c(vecB[2], horizontalB);  // src: GUESS (medium)
    float angleDiff = angleB - atan2f_a996c(vecA[2], sqrtf(firstX * firstX + firstY * firstY));  // src: GUESS (medium)
    // wrap the difference into range using the two boundary constants
    if (angleDiff < kFloat_Neg3p141593)
        angleDiff = angleDiff + kFloat_6p283185;
    if (angleDiff > kFloat_3p141593)
        angleDiff = angleDiff + kFloat_Neg6p283185;
    return angleDiff;  // src: GUESS (low)
}

// sub_14120e620  name: MovementUtils::ComputeAngleBetweenVectors  // src: FO4_PDB (order: between 14120e280 and 141210df0; same size, bytes alike, no other candidate close; FO4 size 71, here 71)
// sub_14120e620: angle between two unit 3-vectors: acosf(dot) clamped (dot <= -1 -> pi, dot >= 1 -> 0).
// static
float MovementUtils::ComputeAngleBetweenVectors(float* lhs /* src: GUESS (medium) */, float* rhs /* src: GUESS (medium) */) {
    SKD_FN(14120e620);
    float dot = (float)((float)(lhs[1] * rhs[1]) + (float)(lhs[0] * rhs[0])) + (float)(lhs[2] * rhs[2]);  // src: GUESS (high)
    // The negated comparison also catches NaN and returns pi.
    if (!(dot > -1.0f))
        return 3.14159274101257f;
    if (dot < 1.0f)
        return acosf(dot);
    return 0.0f;
}

// sub_14120e670  name: MovementUtils::DenormalizeRotationSpeed  // src: LE_MAP (?DenormalizeRotationSpeed@MovementUtils@@YAMMABUMaxSpeeds@Movement@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.4, gap 11.8)
// Directional parameter interpolation by 3D vector length and XY components.
// static
// body: MUDCRAB (unmapped/support/FreeFunction_120e670.cpp)
// static
float MovementUtils::DenormalizeRotationSpeed(const float* dir /* src: GUESS (medium) */, const char* table /* src: GUESS (medium) */) {
    SKD_FN(14120e670);
    const float* speeds = (const float*)table;  // 0..3: left/right walk/run; 4..7: forward/backward walk/run
    const float len = sqrtf(dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]);
    if (len > 0.0f) {
        const float inv = 1.0f / len;
        const float x = dir[0] * inv;
        const float y = dir[1] * inv;
        // Blend weights: full weight to run for len >= 2, linear split in (1, 2).
        float walkWeight;
        float runWeight;
        if (len >= 2.0f) {
            walkWeight = 0.0f;
            runWeight = 1.0f;
        } else if (len <= 1.0f) {
            walkWeight = len;
            runWeight = 0.0f;
        } else {
            runWeight = len - 1.0f;
            walkWeight = 1.0f - runWeight;
        }
        const float absX = fabsf(x);
        const float absY = fabsf(y);
        const float ySpeed = runWeight * speeds[(y >= 0.0f) ? 5 : 7] + walkWeight * speeds[(y >= 0.0f) ? 4 : 6];
        const float xSpeed = runWeight * speeds[(x >= 0.0f) ? 3 : 1] + walkWeight * speeds[(x >= 0.0f) ? 2 : 0];
        return (ySpeed * absY + xSpeed * absX) / (absY + absX);
    }
    return 0.0f;
}

// sub_14120e980  name: MovementUtils::ComputeCurrentSpeedForDirection  // src: FO4_PDB (?ComputeCurrentSpeedForDirection@MovementUtils@@YAMAEBVNiPoint3@@AEBUMaxSpeeds@Movement@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.3)
// Clamped directional minimum blend from a 3D vector.
// static
float MovementUtils::ComputeCurrentSpeedForDirection(const float* vec /* src: GUESS (medium) */, const char* extents /* src: GUESS (medium) */) {
    SKD_FN(14120e980);
    float x = vec[0];  // src: GUESS (high)
    float y = vec[1];  // src: GUESS (high)
    float z = vec[2];  // src: GUESS (high)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(y * y + x * x + z * z)));  // src: GUESS (medium)

    float nx, ny;  // src: GUESS (medium)
    if (len <= kFloat_1em6_copy2) {
        nx = 0.0f;
        ny = 0.0f;
        len = 0.0f;
    } else {
        float inv = 1.0f / len;  // src: GUESS (medium)
        ny = inv * y;
        nx = inv * x;
    }

    float ay = fabsf(ny);  // src: GUESS (medium)
    float ax = fabsf(nx);  // src: GUESS (medium)
    float sumA = ay + ax;  // src: GUESS (medium)
    if (sumA <= 0.0f)
        return 0.0f;

    float sx = ax * len;  // src: GUESS (medium)
    float sy = ay * len;  // src: GUESS (medium)

    // Pick the extent on the side the normal points to (+X/-X), then clamp to the span.
    uintptr_t offX = (nx >= 0.0f) ? 0x0C : 0x04;  // src: GUESS (medium)
    float px = *(const float*)(extents + offX);  // src: GUESS (medium)
    float mx = (px < sx) ? px : sx;  // src: GUESS (medium)

    // Same selection for the Y axis.
    uintptr_t offY = (ny >= 0.0f) ? 0x14 : 0x1C;  // src: GUESS (medium)
    float py = *(const float*)(extents + offY);  // src: GUESS (medium)
    float my = (py < sy) ? py : sy;  // src: GUESS (medium)

    return (mx + my) / sumA;
}

// sub_14120eb90  name: MovementUtils::CanReachGoalAtCurrentSpeed  // src: FO4_PDB (?CanReachGoalAtCurrentSpeed@MovementUtils@@YA_NAEBVNiPoint3@@0MMAEBUMaxSpeeds@Movement@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 5.4)
// sub_14120eb90: turn-radius reachability test: sincos(a3) gives a heading; checks whether the offset a2-a1 lies
// outside a circle whose radius derives from the clamped turn input a4 (limits at a5+0x20/+0x24).
// static
bool MovementUtils::CanReachGoalAtCurrentSpeed(float* origin /* src: GUESS (medium) */, float* target /* src: GUESS (medium) */, float heading /* src: GUESS (medium) */, float turnInput /* src: GUESS (medium) */, float* limits /* src: GUESS (medium) */) {
    SKD_FN(14120eb90);
    __m128 sincos = ((__m128(*)(float x))sincosf_a8050)(heading);  // src: GUESS (low)
    float fwdY = _mm_cvtss_f32(sincos);  // src: GUESS (low)
    float fwdX = _mm_cvtss_f32(_mm_shuffle_ps(sincos, sincos, 1));  // src: GUESS (low)
    float originY = origin[1];  // src: GUESS (medium)
    float targetY = target[1];  // src: GUESS (medium)
    float targetX = target[0];  // src: GUESS (medium)
    // cross product of heading with the offset; small values mean the target is straight ahead
    float cross = (float)((float)(targetX - origin[0]) * fwdX) - (float)((float)(targetY - originY) * fwdY);  // src: GUESS (medium)
    if (!(fabsf(cross) > 0.1f))
        return true;
    float sign = (turnInput >= 0.0f) ? 1.0f : -1.0f;  // src: GUESS (medium)
    float absInput = fabsf(turnInput);  // src: GUESS (medium)
    float radius;  // src: GUESS (medium)
    if (absInput > 1.0f) {
        float excess = absInput - 1.0f;  // src: GUESS (medium)
        if (absInput > 2.0f)
            radius = (float)(sign * limits[9]) * excess;
        else
            radius = (float)((float)((2.0f - absInput) * limits[8]) + (float)(excess * limits[9])) * sign;
    } else {
        radius = (float)(sign * limits[8]) * absInput;
    }
    // 0.017453292 rad is one degree; a smaller turn radius is treated as unreachable
    if (!(radius >= 0.017453292f))
        return false;
    float ratio = turnInput / radius;  // src: GUESS (medium)
    float signedRatio = (cross >= 0.0f) ? ratio : -ratio;  // src: GUESS (medium)
    float scale = *(float*)g_BSCubeMapCamera_SetFace_float_8;  // src: GUESS (low)
    float offX = (float)(fwdX * scale) * signedRatio;  // src: GUESS (medium)
    float offY = (float)(fwdY * scale) * signedRatio;  // src: GUESS (medium)
    float ex = targetX - (offX + origin[0]);  // src: GUESS (medium)
    float ey = targetY - (originY - offY);  // src: GUESS (medium)
    return (float)((float)(ey * ey) + (float)(ex * ex)) >= (float)(ratio * ratio);
}

// sub_14120ed50  name: MovementUtils::ComputeDirectionVector  // src: FO4_PDB (?ComputeDirectionVector@MovementUtils@@YAXAEBVNiPoint3@@0AEAV2@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 11.3)
// sub_14120ed50: combine two rotation descriptors into a direction vector. a1/a2 = float[3] {x, y, angle}: when both
// have zero x and y (compared with UCOMISS, so NaN counts as zero) the result is just (sin, cos, 0) of the summed
// angles; otherwise each is expanded to a 3x3 basis (a1: for a4 != 0 a plain rotation about Z built inline, else
// sub_141210500; a2: sub_141210500), and the product rows weighted by the axis constants DAT_1420ced58/5c/60 give the
// output vector written to a3 {x, y, z}.
// static
void MovementUtils::ComputeDirectionVector(float* rotA /* src: GUESS (high) */, float* rotB /* src: GUESS (high) */, float* dirOut /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(14120ed50);
    float dirZ = 0.0f;  // src: GUESS (medium) z component of result
    float dirX;  // src: GUESS (medium) x component of result
    float dirY;  // src: GUESS (medium) y component of result
    if (eqz(rotA[0]) && eqz(rotA[1]) && eqz(rotB[0]) && eqz(rotB[1])) {
        // both rotations are pure yaw: direction is (sin, cos) of the summed angle
        __m128 yawSinCos = ((__m128(*)(float x))sincosf_a8050)(rotA[2] + rotB[2]);  // src: GUESS (medium) sincos result
        dirX = _mm_cvtss_f32(yawSinCos);  // src: GUESS (medium) sin part
        dirY = _mm_cvtss_f32(_mm_shuffle_ps(yawSinCos, yawSinCos, 1));  // src: GUESS (medium) cos part
    } else {
        float basisA[9];  // src: GUESS (medium) 3x3 basis of rotA
        float basisB[9];  // src: GUESS (medium) 3x3 basis of rotB
        if (flag) {
            // inline Z rotation for rotA; the trailing row comes from the shared constant table
            __m128 sinCos = ((__m128(*)(float x))sincosf_a8050)(rotA[2]);  // src: GUESS (medium) sincos of rotA yaw
            float s = _mm_cvtss_f32(sinCos);  // src: GUESS (medium) sin
            float c = _mm_cvtss_f32(_mm_shuffle_ps(sinCos, sinCos, 1));  // src: GUESS (medium) cos
            basisA[1] = s;
            basisA[3] = -s;
            const float* k = (const float*)kVec4_0_0_0_1;  // src: GUESS (low) shared constant row table
            basisA[5] = k[0];
            basisA[6] = k[1];
            basisA[7] = k[2];
            basisA[8] = k[3];
            basisA[2] = 0.0f;
            basisA[0] = c;
            basisA[4] = c;
        } else {
            ((void (*)(float* a1, char* a2))BuildRotationMatrixFromAngles)(rotA, (char*)basisA);
        }
        ((void (*)(float* a1, char* a2))BuildRotationMatrixFromAngles)(rotB, (char*)basisB);
        float wX = NiPoint3_UNIT_Y;  // src: GUESS (medium) axis weight
        float wY = g_BSCubeMapCamera_SetFace_float_4;  // src: GUESS (medium) axis weight
        float wZ = g_BSCubeMapCamera_SetFace_float_5;  // src: GUESS (medium) axis weight
        float M20 = basisB[0], M21 = basisB[1], M22 = basisB[2], M23 = basisB[3], M24 = basisB[4], M25 = basisB[5], M26 = basisB[6], M27 = basisB[7], M28 = basisB[8];  // src: GUESS (low) basisB elements
        dirZ = (((M24 * basisA[7] + M21 * basisA[6]) + M27 * basisA[8]) * wY + ((M23 * basisA[7] + M20 * basisA[6]) + M26 * basisA[8]) * wX) + ((M25 * basisA[7] + M22 * basisA[6]) + M28 * basisA[8]) * wZ;
        dirY = (((M24 * basisA[4] + M21 * basisA[3]) + M27 * basisA[5]) * wY + ((M23 * basisA[4] + M20 * basisA[3]) + M26 * basisA[5]) * wX) + ((M25 * basisA[4] + M22 * basisA[3]) + M28 * basisA[5]) * wZ;
        dirX = (((M24 * basisA[1] + M21 * basisA[0]) + M27 * basisA[2]) * wY + ((M23 * basisA[1] + M20 * basisA[0]) + M26 * basisA[2]) * wX) + ((M25 * basisA[1] + M22 * basisA[0]) + M28 * basisA[2]) * wZ;
    }
    dirOut[0] = dirX;
    dirOut[1] = dirY;
    dirOut[2] = dirZ;
}

// sub_14120f0d0  name: MovementUtils::EstimateTransitionDistance  // src: FO4_PDB (order: between 14120e620 and 14120f140; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 99, here 94)
// sub_14120f0d0: time/position to reach target a2 from a1 under accel a3 (a4 used when moving negative).
// Writes *a6 = |d| / accel, *a5 = (0.5*d + a1) * *a6; accel <= 0 -> both FLT_MAX.  Returns a5.
// static
// body: MUDCRAB (unmapped/support/FreeFunction_120f0d0.cpp)
void MovementUtils::EstimateTransitionDistance(float start /* src: GUESS (medium) */, float target /* src: GUESS (medium) */, float accel /* src: GUESS (medium) */, float decelAccel /* src: GUESS (medium) */, float* outPos /* src: GUESS (medium) */, float* outTime /* src: GUESS (medium) */) {
    SKD_FN(14120f0d0);
    const float delta = target - start;  // src: GUESS (high)
    if (delta < 0.0f)
        accel = decelAccel;
    if (accel > 0.0f) {
        *outTime = fabsf(delta) / accel;
        const float time = *outTime;
        *outPos = (delta * 0.5f + start) * time;
    } else {
        *outTime = FLT_MAX;
        *outPos = FLT_MAX;
    }
}

// sub_14120f140  name: MovementUtils::ComputeSpeedForSlowDownDistance  // src: FO4_PDB (order: between 14120e620 and 141210df0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 98, here 93)
// sub_14120f140: solve t for 0.5*a*t^2-style quadratic; only when a1 >= 5.0.
// disc = (a1+a1)*a2 + a3*a3; if disc >= 0: *a4 = (sqrt(disc)-a3)/a1, *a5 = *a4*a1 + a3.  Returns (disc >= 0) / (a1 >= 5).
// static
// body: MUDCRAB (unmapped/support/FreeFunction_120f140.cpp)
// static
bool MovementUtils::ComputeSpeedForSlowDownDistance(float accel /* src: GUESS (low) */, float term /* src: GUESS (low) */, float vel /* src: GUESS (low) */, float* outT /* src: GUESS (medium) */, float* outPos /* src: GUESS (medium) */) {
    SKD_FN(14120f140);
    bool solved = accel >= 5.0f;
    if (solved) {
        const float disc = (accel + accel) * term + vel * vel;  // src: GUESS (medium)
        solved = disc >= 0.0f;
        if (solved) {
            *outT = (sqrtf(disc) - vel) / accel;
            *outPos = *outT * accel + vel;
        }
    }
    return solved;
}

// sub_14120f1b0  name: MovementUtils::ComputeSpeedForDistanceAndTargetSpeed  // src: FO4_PDB (order: between 14120f140 and 14120f7d0; position, no other candidate close, 1 direct neighbour paired; FO4 size 122, here 129)
// sub_14120f1b0: quadratic root solve: a = (a3 > a4) ? -a2 : a1; needs |a| >= 5.0;
// disc = a4*a4 - (a+a)*a5; if disc >= 0: *a6 = (a4 - sqrt(disc))/a, *a7 = a4 - *a6*a.  Returns (disc >= 0).
// static
// body: MUDCRAB (unmapped/support/FreeFunction_120f1b0.cpp)
// static
bool MovementUtils::ComputeSpeedForDistanceAndTargetSpeed(float acceleration /* src: GUESS (low) */, float deceleration /* src: GUESS (low) */, float targetSpeed /* src: GUESS (low) */, float speed /* src: GUESS (medium) */, float distance /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */, float* finalSpeed /* src: GUESS (medium) */) {
    SKD_FN(14120f1b0);
    const float coef = targetSpeed > speed ? -deceleration : acceleration;  // src: GUESS (medium) leading coefficient selected by a3 vs a4
    bool solved = fabsf(coef) >= 5.0f;
    if (solved) {
        const float discriminant = speed * speed - (coef + coef) * distance;  // src: GUESS (medium) b^2 - 2*coef*c
        solved = discriminant >= 0.0f;
        if (solved) {
            *out = (speed - sqrtf(discriminant)) / coef;
            *finalSpeed = speed - *out * coef;
        }
    }
    return solved;
}

// sub_14120f240  name: MovementUtils::ComputeRotationBetweenDirectionVectors  // src: LE_MAP (?ComputeRotationBetweenDirectionVectors@MovementUtils@@YAXABVNiPoint3@@0AAVNiMatrix3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14120f240: builds two orthonormal frames (from axis a1 and a2, each against the reference vector at
// DAT_1420ced68) and combines them with sub_1401d6580 into a 3x3 matrix written to a3.
// static
unsigned MovementUtils::ComputeRotationBetweenDirectionVectors(float* axis1 /* src: GUESS (medium) */, float* axis2 /* src: GUESS (medium) */, float* outMatrix /* src: GUESS (medium) */) {
    SKD_FN(14120f240);
    float refX = g_BSCubeMapCamera_SetFace_float_6, refY = g_BSCubeMapCamera_SetFace_float_7, refZ = (*(float*)&g_BSCubeMapCamera_SetFace_float_8);  // src: GUESS (medium) reference vector components
    float primaryX = axis1[0], y1 = axis1[1], z1 = axis1[2];  // src: GUESS (medium) axis1 components

    float s1x = y1 * refZ - z1 * refY;  // src: GUESS (medium) cross(axis1, ref)
    float s1y = z1 * refX - primaryX * refZ;  // src: GUESS (medium) cross(axis1, ref)
    float s1z = primaryX * refY - y1 * refX;  // src: GUESS (medium) cross(axis1, ref)
    float primaryLength = sqrtf(s1y * s1y + s1x * s1x + s1z * s1z);  // src: GUESS (medium) length of s1
    if (primaryLength > 0.000001f) {
        float inv = 1.0f / primaryLength;  // src: GUESS (high) inverse length for normalising
        s1x *= inv;
        s1y *= inv;
        s1z *= inv;
    } else {
        s1x = 0.0f;
        s1y = 0.0f;
        s1z = 0.0f;
    }
    float u1x = z1 * s1y - y1 * s1z;  // src: GUESS (medium) second frame axis, cross(axis1, s1)
    float u1y = primaryX * s1z - z1 * s1x;  // src: GUESS (medium) second frame axis, cross(axis1, s1)
    float u1z = y1 * s1x - primaryX * s1y;  // src: GUESS (medium) second frame axis, cross(axis1, s1)

    float secondaryX = axis2[0], y2 = axis2[1], z2 = axis2[2];  // src: GUESS (medium) axis2 components
    float s2x = y2 * refZ - z2 * refY;  // src: GUESS (medium) cross(axis2, ref)
    float s2y = z2 * refX - secondaryX * refZ;  // src: GUESS (medium) cross(axis2, ref)
    float s2z = secondaryX * refY - y2 * refX;  // src: GUESS (medium) cross(axis2, ref)
    float secondaryLength = sqrtf(s2x * s2x + s2y * s2y + s2z * s2z);  // src: GUESS (medium) length of s2
    if (secondaryLength > 0.000001f) {
        float inv = 1.0f / secondaryLength;  // src: GUESS (high) inverse length for normalising
        s2x *= inv;
        s2y *= inv;
        s2z *= inv;
    } else {
        s2x = 0.0f;
        s2y = 0.0f;
        s2z = 0.0f;
    }
    float u2x = z2 * s2y - y2 * s2z;  // src: GUESS (medium) second frame axis, cross(axis2, s2)
    float u2y = secondaryX * s2z - z2 * s2x;  // src: GUESS (medium) second frame axis, cross(axis2, s2)
    float u2z = y2 * s2x - secondaryX * s2y;  // src: GUESS (medium) second frame axis, cross(axis2, s2)

    float A[9] = {s2x, secondaryX, u2x, s2y, y2, u2y, s2z, z2, u2z};  // src: GUESS (medium) frame from axis2
    float B[9] = {s1x, s1y, s1z, primaryX, y1, z1, u1x, u1y, u1z};  // src: GUESS (medium) frame from axis1
    float out[9];  // src: GUESS (medium) scratch output for the combine call
    float* combined = NiMatrix3_times(A, out, B);  // src: GUESS (medium) combined 3x3 result
    outMatrix[0] = combined[0];
    outMatrix[1] = combined[1];
    outMatrix[2] = combined[2];
    outMatrix[3] = combined[3];
    outMatrix[4] = combined[4];
    outMatrix[5] = combined[5];
    outMatrix[6] = combined[6];
    outMatrix[7] = combined[7];
    ((Struct_14120f240_outMatrix*)outMatrix)->unk20 = ((Struct_14120f240_outMatrix*)combined)->unk20;
    return ((Struct_14120f240_outMatrix*)combined)->unk20;
}

// sub_14120f7e0  name: MovementUtils::DampenMovementVector  // src: LE_MAP (?DampenMovementVector@MovementUtils@@YAXABVMovementVector@@0MMMAAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14120f7e0: steps an {euler x,y,z; length} offset `from` toward `to` by at most
// (rate * scale) along the straight line between their Cartesian forward vectors, writing
// the result back as {pitch, 0, yaw, length}. When the step covers the gap `to` is copied.
//   rate = (dot(fromVec, toVec) > 0 && to.len > from.len) ? rateOut : rateIn
// static
void MovementUtils::DampenMovementVector(void* from__p, void* to__p, float rateOut, float rateIn, float scale, void* out__p) {
    SKD_FN(14120f7e0);
    AngleLen* from = (AngleLen*)from__p;
    AngleLen* to = (AngleLen*)to__p;
    AngleLen* out = (AngleLen*)out__p;
    Mat3 rotMat;  // src: GUESS (medium)
    float fx, fy, fz;
    float tx, ty, tz;

    if (!(0.0f >= from->len)) {
        ((void (*)(float* angles, char* outMatrix))BuildRotationMatrixFromAngles)(&from->x, (char*)&rotMat);
        float l = from->len;
        fx = rotMat.m[0][1] * l;
        fy = rotMat.m[1][1] * l;
        fz = rotMat.m[2][1] * l;
    } else {
        fx = NiPoint3_ZERO[0];
        fy = NiPoint3_ZERO[1];
        fz = NiPoint3_ZERO[2];
    }
    tx = NiPoint3_ZERO[0];
    ty = NiPoint3_ZERO[1];
    tz = NiPoint3_ZERO[2];

    float toLen = to->len;  // src: GUESS (medium)
    if (toLen > 0.0f) {
        ((void (*)(float* angles, char* outMatrix))BuildRotationMatrixFromAngles)(&to->x, (char*)&rotMat);
        toLen = to->len;
        tx = rotMat.m[0][1] * toLen;
        ty = rotMat.m[1][1] * toLen;
        tz = rotMat.m[2][1] * toLen;
    }

    float dy = ty - fy;
    float dz = tz - fz;
    float dx = tx - fx;

    float rate = rateIn;
    if ((fx * tx + ty * fy) + tz * fz > 0.0f && toLen > from->len)
        rate = rateOut;
    float maxStep = rate * scale;  // src: GUESS (medium)

    float gapLen = sqrtf((dy * dy + dx * dx) + dz * dz);  // src: GUESS (medium)
    if (gapLen > maxStep) {
        float invGap = 1.0f / gapLen;  // src: GUESS (medium)
        float ny = dy * invGap * maxStep + fy;
        float nx = invGap * dx * maxStep + fx;
        float nz = dz * invGap * maxStep + fz;
        float xySq = nx * nx + ny * ny;  // src: GUESS (medium)
        out->x = -atan2f_a996c(nz, sqrtf(xySq));
        out->y = 0.0f;
        out->z = atan2f_a996c(nx, ny);
        out->len = sqrtf(nz * nz + xySq);
    } else {
        out->x = to->x;
        out->y = to->y;
        out->z = to->z;
        out->len = to->len;
    }
}

// sub_14120fa60  name: MovementUtils::DampenMovementVector  // src: LE_MAP (?DampenMovementVector@MovementUtils@@YAXABVMovementVector@@0MMMMAAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14120fa60: steering clamp.  a1/a2 = {x, y, yaw, speed} pose-velocity records (current / target).  Builds the world
// velocity vectors of both (rotation basis from sub_141210500, scaled by speed; zero speed -> the default vector in
// DAT_14331c458), then finds the largest fraction t in [0,1] of the move that stays inside the allowed envelope
// (accel a3/a4 limits, turn rate a5, dt a6) via segment intersections (sub_141248550 / sub_1411fb290), clamps t to 0 if the
// heading change exceeds the turn budget, and writes {pitch, 0, yaw, length} of the resulting vector into *a7
// (or copies a2's first three floats when the vector is shorter than 0.1).
// static
void MovementUtils::DampenMovementVector_14120fa60(float* cur /* src: GUESS (medium) */, float* tgt /* src: GUESS (medium) */, float accel /* src: GUESS (medium) */, float decel /* src: GUESS (medium) */, float turnRate /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */, float* outVec /* src: GUESS (medium) */) {
    SKD_FN(14120fa60);
    const float* defVel = (const float*)((char*)NiPoint3_ZERO);  // src: GUESS (medium)
    float basis[9];  // src: GUESS (medium)
    float curVel[3];  // rsp+0x30  src: GUESS (medium)
    float tgtVel[3];  // rsp+0x40  src: GUESS (medium)
    float leftLim[3];  // rsp+0x50  src: GUESS (low)
    float rightLim[3];  // rsp+0x60  src: GUESS (low)
    float out1, out2;  // src: GUESS (low)

    float speed = cur[3];  // src: GUESS (medium)
    float ax, ay, az;  // src: GUESS (low)
    float velX, velY, velZ;  // src: GUESS (low)
    if (speed > 0.0f) {
        ((void (*)(float* a1, char* a2))BuildRotationMatrixFromAngles)(cur, (char*)basis);
        speed = cur[3];
        velX = defVel[0];
        velY = defVel[1];
        velZ = defVel[2];
        ax = basis[1] * speed;
        ay = basis[4] * speed;
        az = basis[7] * speed;
    } else {
        velX = defVel[0];
        velY = defVel[1];
        velZ = defVel[2];
        ax = velX;
        ay = velY;
        az = velZ;
    }
    tgtVel[0] = 0.0f;
    tgtVel[1] = 0.0f;
    tgtVel[2] = 0.0f;
    curVel[2] = az;
    curVel[1] = ay;
    curVel[0] = ax;
    if (tgt[3] > 0.0f) {
        ((void (*)(float* a1, char* a2))BuildRotationMatrixFromAngles)(tgt, (char*)basis);
        float tgtSpeed = tgt[3];  // src: GUESS (medium)
        speed = cur[3];
        az = curVel[2];
        ay = curVel[1];
        ax = curVel[0];
        velX = basis[1] * tgtSpeed;
        velY = basis[4] * tgtSpeed;
        velZ = basis[7] * tgtSpeed;
    }
    float turnBudget = turnRate * dt;  // src: GUESS (medium)
    float maxMove = accel * dt + speed;  // src: GUESS (medium)
    float minMoveRaw = speed - decel * dt;  // src: GUESS (low)
    float minMove = (minMoveRaw > 0.0f) ? minMoveRaw : 0.0f;  // src: GUESS (medium)
    float headingRad = 1.5707964f - cur[2];  // src: GUESS (medium)
    tgtVel[0] = velX;
    tgtVel[2] = velZ;
    tgtVel[1] = velY;
    float dX = velX - ax;  // src: GUESS (medium)
    float dY = velY - ay;  // src: GUESS (medium)
    float dZ = velZ - az;  // src: GUESS (medium)
    __m128 lim0 = ((__m128(*)(float x))sincosf_a8050)(headingRad - turnBudget);  // src: GUESS (low)
    __m128 lim1 = ((__m128(*)(float x))sincosf_a8050)(turnBudget + headingRad);  // src: GUESS (low)
    leftLim[2] = 0.0f;
    rightLim[2] = 0.0f;
    out1 = 1.0f;
    out2 = 1.0f;
    leftLim[0] = _mm_cvtss_f32(_mm_shuffle_ps(lim0, lim0, 1)) * maxMove;
    leftLim[1] = _mm_cvtss_f32(lim0) * maxMove;
    rightLim[0] = _mm_cvtss_f32(_mm_shuffle_ps(lim1, lim1, 1)) * maxMove;
    rightLim[1] = _mm_cvtss_f32(lim1) * maxMove;
    float tFrac = 1.0f;  // src: GUESS (high)
    if (minMove != 0.0f) {
        VelocityObstacle_Utilities_RaySphereIntersection(curVel, tgtVel, (float*)((char*)NiPoint3_ZERO), minMove, &out1, &out2);
        if (out1 >= 0.0f)
            tFrac = (out1 < tFrac) ? out1 : tFrac;
        if (out2 >= 0.0f)
            tFrac = (out2 < tFrac) ? out2 : tFrac;
    }
    VelocityObstacle_Utilities_RaySphereIntersection(curVel, tgtVel, (float*)((char*)NiPoint3_ZERO), maxMove, &out1, &out2);
    if (out1 >= 0.0f)
        tFrac = (out1 < tFrac) ? out1 : tFrac;
    if (out2 >= 0.0f)
        tFrac = (out2 < tFrac) ? out2 : tFrac;
    if (speed == 0.0f) {
        float headingDelta = tgt[2] - cur[2];  // src: GUESS (medium)
        if (headingDelta > 3.1415927f)
            headingDelta = crt_fmodf(headingDelta - -3.1415927f, 6.2831855f) - 3.1415927f;
        else if (headingDelta < -3.1415927f)
            headingDelta = crt_fmodf(headingDelta - -3.1415927f, 6.2831855f) + 3.1415927f;
        // heading change beyond the turn budget -> no movement allowed
        if (fabsf(headingDelta) > turnBudget)
            tFrac = 0.0f;
    } else {
        BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(curVel, tgtVel, ((char*)NiPoint3_ZERO), leftLim, &out1);
        if (out1 >= 0.0f)
            tFrac = (out1 < tFrac) ? out1 : tFrac;
        BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(curVel, tgtVel, ((char*)NiPoint3_ZERO), rightLim, &out1);
        if (out1 >= 0.0f)
            tFrac = (out1 < tFrac) ? out1 : tFrac;
    }
    float hitX = dX * tFrac + curVel[0];  // src: GUESS (medium)
    float hitY = dY * tFrac + curVel[1];  // src: GUESS (medium)
    float hitZ = dZ * tFrac + curVel[2];  // src: GUESS (medium)
    float horizSq = hitY * hitY + hitX * hitX;  // src: GUESS (medium)
    float length = sqrtf(hitZ * hitZ + horizSq);  // src: GUESS (medium)
    if (length >= 0.1f) {
        outVec[0] = -atan2f_a996c(hitZ, sqrtf(horizSq));
        *(unsigned*)&outVec[1] = 0;
        outVec[2] = atan2f_a996c(hitX, hitY);
    } else {
        // vector too short to be meaningful: pass the target's heading through
        outVec[0] = tgt[0];
        outVec[1] = tgt[1];
        *(unsigned*)&outVec[2] = *(unsigned*)&tgt[2];
    }
    outVec[3] = length;
}

// sub_14120ff20  name: MovementUtils::ComputeTimeAndDistanceToStop  // src: FO4_PDB (?ComputeTimeAndDistanceToStop@MovementUtils@@YA_NMMAEAM0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 8.3)
// sub_14120ff20: like sub_14120f0d0 with d = -a1 and a single accel a2 (a2 <= 0 -> FLT_MAX in both outputs).
// static
// body: MUDCRAB (unmapped/support/FreeFunction_120ff20.cpp)
// static
void MovementUtils::ComputeTimeAndDistanceToStop(float offset /* src: GUESS (low) */, float accel /* src: GUESS (medium) */, float* outTime /* src: GUESS (medium) */, float* outDist /* src: GUESS (low) */) {
    SKD_FN(14120ff20);
    const float change = -offset;
    if (accel > 0.0f) {
        const float time = fabsf(change) / accel;
        *outTime = time;
        *outDist = (change * 0.5f + offset) * time;
    } else {
        // No acceleration: both outputs saturate to FLT_MAX.
        *outTime = FLT_MAX;
        *outDist = FLT_MAX;
    }
}

// sub_1412100d0  name: MovementUtils::ComputeSpeedToReachMaxSpeedOnCurveAtDistance  // src: LE_MAP (?ComputeSpeedToReachMaxSpeedOnCurveAtDistance@MovementUtils@@YAMMMMMMMABVNiPoint3@@0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 4.7 above the next one)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1412100d0: float-pair solver step (sqrt/min/clamp) returning a float in xmm0
// static
float MovementUtils::ComputeSpeedToReachMaxSpeedOnCurveAtDistance(float maxDist /* src: GUESS (low) */, float baseVal /* src: GUESS (low) */, float scale /* src: GUESS (low) */, float radius /* src: GUESS (low) */, float coeff /* src: GUESS (low) */, float k /* src: GUESS (low) */, float* p /* src: GUESS (medium) */, float* q /* src: GUESS (medium) */) {
    SKD_FN(1412100d0);
    unsigned fmaxb = 0x7F7FFFFFu;  // FLT_MAX bit pattern
    float fmax = *(float*)&fmaxb;  // src: GUESS (high)
    float pointY = p[1];  // src: GUESS (medium)
    float lenSq = (p[0] * p[0]) + (pointY * pointY);  // src: GUESS (medium)
    float cross = (pointY * q[0]) - (p[0] * q[1]);  // src: GUESS (medium)
    if (fabs_s(cross) > 0.1f) {
        float t = (sqrt_s(lenSq) * lenSq) / cross;  // src: GUESS (low)
        float reach = fabs_s(t) * radius;  // src: GUESS (low)
        if (reach < maxDist) {
            float dq = 0.0f;  // src: GUESS (low)
            float bq = coeff;  // src: GUESS (low)
            float res = 0.0f;  // src: GUESS (low)
            if (reach < fmax)
                bq = -coeff;
            if (fabs_s(bq) >= 5.0f) {
                float disc = (reach * reach) - ((bq + bq) * k);  // src: GUESS (low)
                if (disc >= 0.0f) {
                    res = reach;
                    dq = (reach - sqrt_s(disc)) / bq;
                    res = reach - (bq * dq);
                }
            }
            if (t <= 0.0f)
                radius = -radius;
            float ratio = fabs_s(radius - baseVal) / scale;  // src: GUESS (low)
            float result = maxDist;  // src: GUESS (low)
            if (dq < ratio)
                result = min_s((ratio * coeff) + reach, maxDist);
            return min_s(res, result);
        }
    }
    return maxDist;  // src: GUESS (low)
}

// sub_141210280  name: MovementUtils::QuadraticSmoothing  // src: LE_MAP (?QuadraticSmoothing@MovementUtils@@YAMMMMMMMMMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// One time step of moving a value towards a moving target with limited acceleration and speed, such that it arrives with the
// target's speed. Returns the new value. The order of the float operations is retail's.
// static
float MovementUtils::QuadraticSmoothing(float position, float speed, float targetPosition, float targetSpeed, float timeStep, float acceleration, float maxSpeed, float positionTolerance, float speedTolerance) {
    SKD_FN(141210280);
    const float distance = targetPosition - position;
    const float speedDifference = targetSpeed - speed;
    float newSpeed = targetSpeed;

    if (fabsf(distance) >= positionTolerance || fabsf(speedDifference) >= speedTolerance) {
        // Accelerate first and brake at the end, or the other way round if the target would be passed otherwise.
        const float brakingTerm = speedDifference * speedDifference * 0.5f;
        float distanceTerm = distance * acceleration;
        float signedAcceleration = acceleration;
        if (distanceTerm < -brakingTerm) {
            signedAcceleration = -acceleration;
            distanceTerm = -distanceTerm;
        }
        const float radicand = brakingTerm + distanceTerm;
        if (radicand > speedTolerance * speedTolerance * speedTolerance) {
            const float brakingTime = SquareRoot(radicand) * (1.0f / acceleration);
            const float acceleratingTime = speedDifference / signedAcceleration + brakingTime;
            const float totalTime = acceleratingTime + brakingTime;
            const float stepsPerTime = 1.0f / timeStep;

            float speedChange;
            if (timeStep > totalTime) {
                speedChange = stepsPerTime * distance + speedDifference;  // arrives within this step
            } else if (timeStep > acceleratingTime) {
                speedChange = (acceleratingTime + acceleratingTime - acceleratingTime * acceleratingTime * stepsPerTime - timeStep * 0.5f) *
                              signedAcceleration;
            } else {
                // Accelerates for the whole step, but not further than to the point where braking starts or to the target.
                const float fullSpeed = signedAcceleration * timeStep + speed;
                const float stepDistance = fullSpeed * timeStep;
                float part = 1.0f;
                if (fabsf(stepsPerTime * stepDistance) > speedTolerance) {
                    const float perStepDistance = 1.0f / stepDistance;
                    const float toBraking =
                        (acceleratingTime * signedAcceleration * acceleratingTime * 0.5f + acceleratingTime * speed) * perStepDistance;
                    if (toBraking >= 0.0f)
                        part = Smaller(toBraking, part);
                    const float toTarget = perStepDistance * (totalTime * targetSpeed + distance);
                    if (toTarget >= 0.0f)
                        part = Smaller(toTarget, part);
                }
                speedChange = fullSpeed * part - speed;
            }

            const float maxSpeedChange = timeStep * acceleration;
            newSpeed = (speedChange > maxSpeedChange ? maxSpeedChange : Larger(-maxSpeedChange, speedChange)) + speed;
        }
    }
    const float limitedSpeed = newSpeed > maxSpeed ? maxSpeed : Larger(-maxSpeed, newSpeed);
    return limitedSpeed * timeStep + position;
}
