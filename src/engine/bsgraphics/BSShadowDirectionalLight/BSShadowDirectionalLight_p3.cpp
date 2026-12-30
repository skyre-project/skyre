// BSShadowDirectionalLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShadowDirectionalLight.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSShadowDirectionalLight.cpp.
#include "types/BSShadowDirectionalLight.h"
#include <windows.h>
#include <stdint.h>
#include <math.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct NiPoint3;

namespace {
// Struct_1415819c0_outVec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415819c0_outVec {
    unsigned char _pad_0[0x4];
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415819c0_outVec) == 0xC, "Struct_1415819c0_outVec layout");
}
extern "C" char DAT_141b5be28[];
extern "C" char DAT_141b5bdb0[];
extern "C" char DAT_1420d9500[];
extern "C" float DAT_1420d9528;
extern "C" char DAT_1420d94a0[];
extern "C" char DAT_1420d68dc[];
extern "C" void NiPoint3_Unitize(NiPoint3* vec);  // 1402b6540
namespace {
inline float& F(char* p /* src: GUESS (low) */, long long o /* src: GUESS (low) */) { return *(float*)(p + o); }
inline int& I(char* p /* src: GUESS (low) */, long long o /* src: GUESS (low) */) { return *(int*)(p + o); }
}
extern "C" float DAT_1420d94b8;
extern "C" void* NiPlane_ctor_f74f0(void* self, void* param_2, void* param_3, void* param_4);  // 140ef74f0
extern "C" void* NiPlane_ctor_f74a0(void* self, const NiPoint3* normal, const NiPoint3* point);  // 140ef74a0
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};

struct Plane4 {
    uint32_t x;
    uint32_t y;
    uint32_t z;
    uint32_t w;
};

struct PlaneSet {
    Plane4 planes[6];
    uint32_t mask;
};
}

// sub_141581730  name: BSShadowDirectionalLight_BlendSunDirection  // src: GUESS (confidence: medium) (smooths the light direction passed by sub_14157f080 between the stored previous (+0x56c) and current (+0x560) directions with the blend factor at +0x5b0)
// When no blend runs (+0x5b0 >= 1) it decides whether the new direction starts one: mode 1 (+0x5b4) always
// takes it; otherwise the dot against the current direction is compared with the snap threshold DAT_1420d9528
// (small change: keep current; medium: start a blend; large: jump). While blending it advances the factor by
// DAT_1420d68dc / max(DAT_1420d94a0, 1e-6), writes the lerped, normalised direction back to `dir`.
void BSShadowDirectionalLight::BSShadowDirectionalLight_BlendSunDirection(float* dir /* src: GUESS (high) */, int oldMoving /* src: GUESS (medium) */) {
    SKD_FN(141581730);
    const float one = *(float*)kFloat_1_copy10;  // src: GUESS (medium)
    if (!(one > F((char*)this, 0x5b0))) {
        if (I((char*)this, 0x5b4) == 1) {
            I((char*)this, 0x56c) = I((char*)this, 0x560);
            I((char*)this, 0x570) = I((char*)this, 0x564);
            I((char*)this, 0x574) = I((char*)this, 0x568);
            I((char*)this, 0x560) = ((int*)dir)[0];
            I((char*)this, 0x564) = ((int*)dir)[1];
            I((char*)this, 0x568) = ((int*)dir)[2];
            if (oldMoving == 0) I((char*)this, 0x5b0) = oldMoving;
        } else if (*(char*)bDisableShadowJumps_Display != 0) {
            ((int*)dir)[0] = I((char*)this, 0x560);
            ((int*)dir)[1] = I((char*)this, 0x564);
            ((int*)dir)[2] = I((char*)this, 0x568);
        } else {
            float cx = F((char*)this, 0x560);  // src: GUESS (medium)
            float nx = dir[0];  // src: GUESS (medium)
            float dot = (F((char*)this, 0x564) * dir[1] + cx * nx) + F((char*)this, 0x568) * dir[2];  // src: GUESS (medium)
            float thr = g_BSShadowDirectionalLight_ctor_float;  // src: GUESS (medium)
            if (dot >= thr) {
                dir[0] = cx;
                ((int*)dir)[1] = I((char*)this, 0x564);
                ((int*)dir)[2] = I((char*)this, 0x568);
            } else {
                float t = one - thr;  // src: GUESS (low)
                t = t + t;
                if (dot >= one - t) {
                    F((char*)this, 0x56c) = cx;
                    I((char*)this, 0x570) = I((char*)this, 0x564);
                    I((char*)this, 0x574) = I((char*)this, 0x568);
                    I((char*)this, 0x560) = ((int*)dir)[0];
                    I((char*)this, 0x564) = ((int*)dir)[1];
                    I((char*)this, 0x568) = ((int*)dir)[2];
                    F((char*)this, 0x5b0) = 0.0f;
                } else {
                    F((char*)this, 0x560) = nx;
                    I((char*)this, 0x564) = ((int*)dir)[1];
                    I((char*)this, 0x568) = ((int*)dir)[2];
                    F((char*)this, 0x56c) = nx;
                    I((char*)this, 0x570) = I((char*)this, 0x564);
                    I((char*)this, 0x574) = I((char*)this, 0x568);
                    F((char*)this, 0x5b0) = one;
                }
            }
        }
    }

    float blend = F((char*)this, 0x5b0);  // src: GUESS (high)
    if (blend >= one) return;

    bool mode1 = I((char*)this, 0x5b4) == 1;  // src: GUESS (medium)
    float* src = dir;  // src: GUESS (medium)
    float rate = *(float*)fSunShadowUpdateTime_Display;  // src: GUESS (medium)
    rate = rate > *(float*)kFloat_1em6_copy2 ? rate : *(float*)kFloat_1em6_copy2;  // maxss
    float f = *(float*)g_BSShadowDirectionalLight_float / rate + blend;  // src: GUESS (medium)
    f = f < one ? f : one;  // minss
    F((char*)this, 0x5b0) = f;
    if (!mode1) src = (float*)&this->sunVector;
    float px = F((char*)this, 0x56c);  // src: GUESS (medium)
    float py = F((char*)this, 0x570);  // src: GUESS (medium)
    float pz = F((char*)this, 0x574);  // src: GUESS (medium)
    float sx = src[0];  // src: GUESS (medium)
    float sy = src[1];  // src: GUESS (medium)
    float sz = src[2];  // src: GUESS (medium)
    float ox = (sx - px) * f + px;  // src: GUESS (medium)
    float oy = (sy - py) * f + py;  // src: GUESS (medium)
    dir[0] = ox;
    dir[1] = oy;
    dir[2] = (sz - pz) * f + pz;
    NiPoint3_Unitize((NiPoint3*)dir);
    if (!(one > F((char*)this, 0x5b0))) {
        I((char*)this, 0x56c) = I((char*)this, 0x560);
        I((char*)this, 0x570) = I((char*)this, 0x564);
        I((char*)this, 0x574) = I((char*)this, 0x568);
    }
}

// sub_1415819c0  name: BSShadowDirectionalLight::UpdateSunDirection  // src: GUESS (confidence: medium) (timer at +0x5b0 gates recomputing a cached vec3 at +0x560 via sub_1402b6540; otherwise returns cache)
// sub_1415819c0: accumulate timer at +0x5b0 and copy/reset vec3 at +0x560 (or out-copy when threshold hit)
unsigned int BSShadowDirectionalLight::UpdateSunDirection(char* outVec /* src: GUESS (medium) */) {
    SKD_FN(1415819c0);
    float timer = this->sunUpdate;  // src: GUESS (medium)
    if (timer > (*(float*)&kFloat_1_copy10) || this->sunUpdateMode == 1) {
        NiPoint3_Unitize((NiPoint3*)outVec);
        *(unsigned int*)&this->sunVector.x = *(unsigned int*)outVec;
        *(unsigned int*)&this->sunVector.y = ((Struct_1415819c0_outVec*)outVec)->y;
        unsigned int packed = ((Struct_1415819c0_outVec*)outVec)->z;  // src: GUESS (medium)
        *(unsigned int*)&this->sunVector.z = packed;
        *(unsigned int*)&this->sunUpdate = 0;
        return packed;  // src: GUESS (low)
    } else {
        float lhs = fSunStaticTimeUpdateScale_Display;  // src: GUESS (low)
        float rhs = (*(float*)&kFloat_1em6_copy2);  // src: GUESS (low)
        float threshold = lhs > rhs ? lhs : rhs;  // src: GUESS (low)
        this->sunUpdate = (*(float*)&g_BSShadowDirectionalLight_float) / threshold + timer;
        *(unsigned int*)outVec = *(unsigned int*)&this->sunVector.x;
        ((Struct_1415819c0_outVec*)outVec)->y = *(unsigned int*)&this->sunVector.y;
        unsigned int packed = *(unsigned int*)&this->sunVector.z;  // src: GUESS (medium)
        ((Struct_1415819c0_outVec*)outVec)->z = packed;
        return packed;  // src: GUESS (low)
    }
}

// sub_141581a80  name: BSShadowDirectionalLight::ComputeCullingPlanesFromHull  // src: LE_MAP (?ComputeCullingPlanesFromHull@BSShadowDirectionalLight@@IAEXAAVNiFrustumPlanes@@PAVNiPoint3@@PAIIAAV3@3I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_141581a80: builds up to 5 edge planes (longest edges) and a cap plane into a 6-plane set.
void BSShadowDirectionalLight::ComputeCullingPlanesFromHull(void* out__p, void* verts__p, const unsigned int* indices, unsigned int count, void* normal__p, void* offset__p, unsigned int refIdx) {
    SKD_FN(141581a80);
    PlaneSet* out = (PlaneSet*)out__p;
    const Vec3* verts = (const Vec3*)verts__p;
    const Vec3* normal = (const Vec3*)normal__p;
    const Vec3* offset = (const Vec3*)offset__p;
    (void)((void*)this);
    unsigned int minIdx = 0;
    unsigned int i = 0;
    out->mask = 0;

    float lengths[5];
    float tmpPlane[4];
    Vec3 ptA;
    Vec3 ptB;
    Vec3 ptC;

    if (count != 0) {
        do {
            unsigned int slot = i;
            unsigned int next = (i + 1) % count;
            unsigned int idx1 = indices[next];
            unsigned int idx0 = indices[i];

            float dx = verts[idx0].x - verts[idx1].x;
            float dy = verts[idx0].y - verts[idx1].y;
            float dz = verts[idx0].z - verts[idx1].z;
            float len = sqrtf(dy * dy + dx * dx + dz * dz);

            if (i > 4 && len > lengths[minIdx]) {
                slot = minIdx;
                lengths[minIdx] = len;
                minIdx = 0;
                for (unsigned int j = 1; j < i; ++j) {
                    if (j >= 5)
                        break;
                    if (!(lengths[j] >= lengths[minIdx]))
                        minIdx = j;
                }
            }

            if (slot < 5) {
                float cornerY = verts[idx0].y;
                float cornerZ = verts[idx0].z;
                lengths[slot] = len;
                if (!(len >= lengths[minIdx]))
                    minIdx = slot;

                float ox = offset->x;
                float oy = offset->y;
                float oz = offset->z;

                ptC.x = (ox + verts[idx0].x) - normal->x;
                ptC.y = (oy + cornerY) - normal->y;
                ptC.z = (oz + cornerZ) - normal->z;

                ptB.x = ox + verts[idx1].x;
                ptB.z = oz + verts[idx1].z;
                ptB.y = oy + verts[idx1].y;

                ptA.z = oz + verts[idx0].z;
                ptA.y = oy + verts[idx0].y;
                ptA.x = ox + verts[idx0].x;

                Plane4* res = (Plane4*)NiPlane_ctor_f74f0(tmpPlane, &ptA.x, &ptB.x, &ptC.x);
                out->planes[slot] = *res;
                out->mask |= (1u << slot);
            }

            ++i;
        } while (i < count);
    }

    unsigned int capSlot = 5;
    if (i < 5)
        capSlot = i;

    ptA.x = verts[refIdx].x + offset->x;
    ptA.y = verts[refIdx].y + offset->y;
    ptA.z = verts[refIdx].z + offset->z;

    ptB.x = -normal->x;
    ptB.y = -normal->y;
    ptB.z = -normal->z;

    Plane4* capRes = (Plane4*)NiPlane_ctor_f74a0(tmpPlane, (const NiPoint3*)&ptB.x, (const NiPoint3*)&ptA.x);
    out->planes[capSlot] = *capRes;
    out->mask |= (1u << capSlot);
}
