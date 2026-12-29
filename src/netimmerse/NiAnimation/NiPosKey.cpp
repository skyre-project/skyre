// NiPosKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPosKey.h
#include "types/NiPosKey.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/Struct_140f60230.h"
#include <float.h>
#include <math.h>
#include "skd_ints.h"
#include <windows.h>
#include "global_names.h"  // global names
#include <stdint.h>
extern "C" void NiAnimationKey_LoadBinary(char* self, NiStream* a2);
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);
struct NiStream;
extern "C" int NiAnimationKey_SaveBinary(void* a, void* b);
extern "C" void NiPoint3_SaveBinary(void* dst, NiStream* ctx);
extern "C" bool FloatEqualsByPtr(float* left, float* right);
typedef void (*InterpFn)(float t, char* k0, char* k1, float* out);
extern "C" InterpFn DAT_14331e070[];
extern "C" char DAT_14331e190[];
extern "C" char DAT_14331e2b0[];
namespace {
typedef void (*SampleFn)(float t, long long a2, long long a3, float* out);
}
extern "C" float* NiPosKey_GenInterp(void* out, float t, void* arr, int a4, unsigned int count, void* pc, unsigned char stride);
extern "C" float DAT_14331ed28;
extern "C" float DAT_14331ed2c;
extern "C" float DAT_14331ed30;
namespace {
struct Vec3 {
    float x, y, z;
};
struct KeyContainer {
    Vec3* keys;
    uint64_t unk08;
};
}

// sub_140f6fcc0  name: NiPosKey::LoadBinary  // src: FO4_PDB (NiPosKey::LoadBinary, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// sub_140f6fcc0: calls sub_140f601e0(a1,a2), then tail-calls sub_140edbfb0(a1+4,a2)
void NiPosKey::LoadBinary(BSStream* stream /* name src: FO4_PDB */) {
    SKD_FN(140f6fcc0);
    char* self /* src: GUESS (low) */ = (char*)this;
    NiAnimationKey_LoadBinary(self, stream);
    // second callee gets the sub-object at offset +4
    ReadNiPoint3(self + 4, stream);
}

// sub_140f6fd10  name: NiPosKey::SaveBinary  // src: FO4_PDB (NiPosKey::SaveBinary, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// sub_140f6fd10: calls sub_140f60230(a1,a2), then tail-calls sub_140edc070(a2+4, a1)
// static
void NiPosKey::SaveBinary(Struct_140f60230* stream /* name src: FO4_PDB */, char* pkKey /* name src: FO4_PDB */) {
    SKD_FN(140f6fd10);
    NiAnimationKey_SaveBinary(stream, pkKey);
    return NiPoint3_SaveBinary(pkKey + 4, (NiStream*)stream);
}

// sub_140f6fd50  name: NiPosKey::Equal  // src: FO4_PDB (order: between 140f6fd10 and 140f6fdb0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 98, here 84)
// sub_140f6fd50: returns sub_140f602b0(a1,a2) && a1/a2 floats at +4,+8,+0xc are equal
// static
bool NiPosKey::Equal(float* lhs /* src: GUESS (low) */, float* rhs /* src: GUESS (low) */) {
    SKD_FN(140f6fd50);
    return FloatEqualsByPtr(lhs, rhs) && rhs[1] == lhs[1] && rhs[2] == lhs[2] && rhs[3] == lhs[3];
}

// sub_140f6fdb0  name: NiPosKey::GenInterp  // src: FO4_PDB (NiPosKey::GenInterp, grow rv6 G1)
// sub_140f6fdb0: keyframe lookup + interpolation for float keys laid out with a byte stride (key time first,
// 3 value floats after it). Finds the key interval containing t starting from a cached index (*hint),
// updates the cache, then interpolates the two bracketing keys with the type-selected interpolator.
// A single key, or t == -FLT_MAX, returns the first key's value unchanged.
// static
float* NiPosKey::GenInterp(float* out /* src: GUESS (high) */, float time /* src: GUESS (medium) */, char* keyData /* src: GUESS (medium) */, int interpType /* src: GUESS (medium) */, unsigned keyCount /* src: GUESS (medium) */, int* cachedIndex /* src: GUESS (high) */, unsigned char keyStride /* src: GUESS (high) */) {
    SKD_FN(140f6fdb0);
    if (keyCount == 1 || time == -FLT_MAX) {
        float* k = (float*)keyData;  // src: GUESS (high)
        out[0] = k[1];
        out[1] = k[2];
        out[2] = k[3];
        return out;
    }
    float keyAtHint = *(float*)(keyData + (unsigned)(*cachedIndex * keyStride));  // src: GUESS (medium)
    unsigned startIdx = 0;  // src: GUESS (medium)
    if (!(keyAtHint > time)) startIdx = *cachedIndex;
    unsigned loIdx = startIdx;  // src: GUESS (medium)
    unsigned hiScan = startIdx + 1;  // src: GUESS (medium)
    if (hiScan < keyCount) {
        if (keyCount - hiScan < 4) {
            goto tail;
        } else {
            unsigned probeIdx = startIdx + 3;  // src: GUESS (low)
            while (time > *(float*)(keyData + hiScan * keyStride)) {
                if (time <= *(float*)(keyData + keyStride * (probeIdx - 1))) {
                    ++hiScan;
                    ++loIdx;
                    break;
                }
                if (time <= *(float*)(keyData + keyStride * probeIdx)) {
                    hiScan += 2;
                    loIdx += 2;
                    break;
                }
                if (time <= *(float*)(keyData + keyStride * (probeIdx + 1))) {
                    hiScan += 3;
                    loIdx += 3;
                    break;
                }
                loIdx += 4;
                hiScan += 4;
                probeIdx += 4;
                if (hiScan >= keyCount - 3) goto tail;
            }
        }
        goto done;
    tail:
        while (hiScan < keyCount) {
            if (time <= *(float*)(keyData + hiScan * keyStride)) break;
            ++loIdx;
            ++hiScan;
        }
    }
done:
    unsigned hiIdx = keyCount - 1;  // src: GUESS (medium)
    if (hiScan < keyCount) hiIdx = hiScan;
    InterpFn interp = g_NiPathInterpolator_Update_data[interpType];  // src: GUESS (medium)
    float result[3] = {0, 0, 0};  // src: GUESS (medium)
    float startTime = *(float*)(keyData + loIdx * keyStride);  // src: GUESS (medium)
    float endTime = *(float*)(keyData + keyStride * hiIdx);  // src: GUESS (medium)
    float frac = 1.0f;  // src: GUESS (medium)
    if (endTime != startTime) frac = (time - startTime) / (endTime - startTime);
    interp(frac, keyData + loIdx * keyStride, keyData + keyStride * hiIdx, result);
    *cachedIndex = loIdx;
    out[0] = result[0];
    out[2] = result[2];
    out[1] = result[1];
    return out;
}

// sub_140f6ffb0  name: NiPosKey::CoordinateFrame  // src: LE_MAP (?CoordinateFrame@NiPosKey@@SAXMPAV1@0W4KeyType@NiAnimationKey@@AAVNiPoint3@@22AAM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f6ffb0: NiPathInterpolator -- build a Frenet-style frame from two per-type vector samples.
// For path type a4 two table functions (DAT_14331e190[a4] and DAT_14331e2b0[a4]) each fill a vec3 from the key
// pointers a2/a3 (xmm0 = a1 is forwarded; rcx is not an argument). With A = first sample and B = second:
//   a5 = normalize(A)              (tangent)
//   a8 = |B x A| / |A|^2 (curvature, 0 if tiny -> a6 is built from a5 alone)
//   a6 = normalize(B*|A|^2 - A*(A.B))  (normal), or an axis-perpendicular fallback when curvature <= 1e-6
//   a7 = a5 x a6                   (binormal); returns a7.
// static
float* NiPosKey::CoordinateFrame(float t /* src: GUESS (medium) */, s64 keyA /* src: GUESS (medium) */, s64 keyB /* src: GUESS (medium) */, int pathType /* src: GUESS (medium) */, float* tangent /* src: GUESS (medium) */, float* normal /* src: GUESS (medium) */, float* binormal /* src: GUESS (medium) */, float* curvatureOut /* src: GUESS (medium) */) {
    SKD_FN(140f6ffb0);
    float sampleA[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    float sampleB[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    float nz = 0.0f;  // src: GUESS (low)
    SampleFn fnB = ((SampleFn*)g_NiPosKey_CoordinateFrame_pSampleFn)[pathType];
    ((SampleFn*)g_NiPathInterpolator_GetPercentLoc_pSampleFn)[pathType](t, keyA, keyB, sampleA);
    fnB(t, keyA, keyB, sampleB);

    float lenSqA = (sampleA[0] * sampleA[0] + sampleA[1] * sampleA[1]) + sampleA[2] * sampleA[2];  // src: GUESS (medium)
    float invLenA = 1.0f / sqrtf(lenSqA);  // src: GUESS (medium)
    tangent[0] = sampleA[0] * invLenA;
    tangent[1] = sampleA[1] * invLenA;
    tangent[2] = sampleA[2] * invLenA;

    float cross0 = sampleB[0] * sampleA[2] - sampleB[2] * sampleA[0];  // src: GUESS (medium)
    float cross1 = sampleB[2] * sampleA[1] - sampleB[1] * sampleA[2];  // src: GUESS (medium)
    float cross2 = sampleB[1] * sampleA[0] - sampleB[0] * sampleA[1];  // src: GUESS (medium)
    float curvature = sqrtf((cross0 * cross0 + cross1 * cross1) + cross2 * cross2) * invLenA * invLenA;  // src: GUESS (medium)
    *curvatureOut = curvature;

    float nx, ny;  // raw (unnormalized) normal components  // src: GUESS (medium)
    float rawZ;  // src: GUESS (low)
    if (!(curvature > 0.000001f)) {
        // Straight path: pick a fallback axis perpendicular to the tangent. Also when the point does not move at all:
        // the curvature is then not a number, hence no <=.
        *curvatureOut = 0.0f;
        if (fabsf(tangent[0]) > 0.000001f || (rawZ = tangent[1], fabsf(rawZ) > 0.000001f)) {
            nx = tangent[1];
            rawZ = 0.0f;
            normal[0] = nx;
            normal[2] = 0.0f;
            ny = -tangent[0];
        } else {
            normal[2] = rawZ;
            nx = 0.0f;
            ny = -tangent[2];
        }
    } else {
        float dotAB = (sampleB[0] * sampleA[0] + sampleB[1] * sampleA[1]) + sampleB[2] * sampleA[2];  // src: GUESS (medium)
        rawZ = sampleB[2] * lenSqA - sampleA[2] * dotAB;
        nx = sampleB[0] * lenSqA - sampleA[0] * dotAB;
        ny = sampleB[1] * lenSqA - sampleA[1] * dotAB;
        normal[2] = rawZ;
    }
    normal[1] = ny;

    float invN, nxN;  // src: GUESS (medium)
    float lenN = sqrtf((ny * ny + nx * nx) + rawZ * rawZ);  // src: GUESS (medium)
    if (!(lenN > 0.000001f)) {
        invN = 0.0f;
        nxN = 0.0f;
    } else {
        float invLenN = 1.0f / lenN;  // src: GUESS (medium)
        nz = invLenN * rawZ;
        invN = invLenN * ny;
        nxN = invLenN * nx;
    }
    normal[0] = nxN;
    normal[1] = invN;
    normal[2] = nz;

    float tx = tangent[0];  // src: GUESS (medium)
    float ty = tangent[1];  // src: GUESS (medium)
    float tz = tangent[2];  // src: GUESS (medium)
    binormal[0] = ty * nz - tz * invN;
    binormal[1] = tz * nxN - tx * nz;
    binormal[2] = tx * invN - ty * nxN;
    return binormal;  // src: GUESS (low)
}
namespace {
// the key at an index in an array of keys of `stride` bytes each
inline const void* KeyAt_f70340(const void* keys, unsigned index, unsigned char stride) {
    return (const char*)keys + index * stride;
}
}

// sub_140f70340  name: NiPosKey::GenInterpDefault  // src: LE_MAP (?GenInterpDefault@NiPosKey@@KA?AVNiPoint3@@MPAV1@W4KeyType@NiAnimationKey@@IE@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Keyframe lookup: writes the closest/interpolated float3 for time t into out (sub_140f70340).
// static
// body: MUDCRAB (unmapped/support/NiPosKey_f70340.cpp)
float* NiPosKey::GenInterpDefault(float* out /* src: GUESS (high) (float3 destination) */, float t /* src: GUESS (high) (lookup time) */, float* arr /* src: GUESS (high) (keyframe buffer) */, int extraArg /* src: GUESS (low) (passed through to helper) */, unsigned count /* src: GUESS (high) (key count) */, unsigned char stride /* src: GUESS (medium) (bytes per key) */) {
    SKD_FN(140f70340);
    unsigned* dst = (unsigned*)out;  // src: GUESS (high) (float3 written as raw dwords)
    const unsigned* keys = (const unsigned*)arr;  // src: GUESS (medium) (same buffer viewed as dwords)
    if (count) {
        if (t < arr[0]) {
            dst[0] = keys[1];
            dst[1] = keys[2];
            dst[2] = keys[3];
            return out;
        }
        if (t > *(const float*)KeyAt_f70340(arr, count - 1, stride)) {
            const unsigned* lastKey = (const unsigned*)KeyAt_f70340(arr, count - 1, stride);
            dst[0] = lastKey[1];
            dst[1] = lastKey[2];
            dst[2] = lastKey[3];
            return out;
        }
        unsigned keyCount = count;  // src: GUESS (low) (saved count before reuse as cursor)
        count = 0;
        NiPosKey_GenInterp(out, t, arr, extraArg, keyCount, &count, stride);
        return out;
    }
    out[0] = NiPosKey_ms_kDefault;
    out[1] = g_NiPosKey_GenInterpDefault_float;
    out[2] = g_NiPosKey_GenInterpDefault_float_2;
    return out;
}

// sub_140f81c20  name: NiPosKey::Equal  // src: GAMEBRYO_SRC (CoreLibs/NiAnimation/NiBezPosKey.cpp)
// locals: src: GUESS (confidence: medium) (named from their use)
// NiPosKey::Equal / array comparison helper
// static
bool NiPosKey::Equal_140f81c20(void* a1__p, void* a2__p, unsigned int count) {
    SKD_FN(140f81c20);
    const KeyContainer* firstContainer = (const KeyContainer*)a1__p;
    const KeyContainer* secondContainer = (const KeyContainer*)a2__p;
    unsigned int i = 0;
    if (count) {
        const Vec3* secondKeys = secondContainer->keys;
        const Vec3* firstKeys = firstContainer->keys;
        do {
            if (secondKeys[i].x != firstKeys[i].x || firstKeys[i].y != secondKeys[i].y || firstKeys[i].z != secondKeys[i].z)
                return false;
            ++i;
        } while (i < count);
    }
    return firstContainer->unk08 == secondContainer->unk08;
}
