// name: hkpSampledHeightFieldShape::castRayInternal  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.412; declared void hkpSampledHeightFieldShape::castRayInternal(hkpShapeRayCastInput const &,hkpCdBody const &,hkBool,float,hkpRayHitCollector &)const)
// sub_140b47110: Havok hkpSampledHeightFieldShape::castRay (DDA grid traversal over the height samples).
// Reviewed against the retail asm (ntD3). Output struct at rbp-0x40 = hkpShapeRayCastOutput:
// normal +0, hitFraction +0x10, extraInfo +0x14, pad +0x18, shapeKeys[0] +0x20, shapeKeyIndex +0x40.
// a6 = collector (vtbl slot 0 = addRayHit(this, a3, &out)), a6+8 = earlyOutHitFraction.
#include "types/hkpCdBody.h"
#include "types/hkpRayHitCollector.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b47110_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b47110_cur {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b47110_cur) == 0x18, "Struct_140b47110_cur layout");
}

namespace {
// Struct_140b47110_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b47110_curEnd {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b47110_curEnd) == 0x18, "Struct_140b47110_curEnd layout");
}

namespace {
// Struct_140b47110_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b47110_tls {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b47110_tls) == 0x20, "Struct_140b47110_tls layout");
}

namespace {
// Struct_140b47110_tlsEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b47110_tlsEnd {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b47110_tlsEnd) == 0x20, "Struct_140b47110_tlsEnd layout");
}

extern "C" char DAT_14325a8e0[];  // hkMonitorStream TLS index
extern "C" char DAT_1419c09c0[];  // "Et" (timer end)
extern "C" char DAT_1417ed6c0[];  // abs mask
extern "C" char DAT_141b5c730[];  // sign mask
extern "C" char DAT_141867468[];  // +FLT_MAX
extern "C" char DAT_14186746c[];  // -FLT_MAX
extern "C" char DAT_141b5be28[];  // 1.0f
extern "C" char DAT_14183dd50[];  // vec 1.0
extern "C" char DAT_1417e2820[];  // -1.0f
extern "C" char DAT_141b5be60[];  // 3.0f
extern "C" char DAT_141b5be14[];  // 0.5f
extern "C" char DAT_141829440[];  // vec 1.0 (default normal)

#define F32(d) (*(const float*)(d))
#define V128(d) (*(const __m128*)(d))

namespace {

// retail .rdata values without an initdata symbol (DAT_1420c2f10, DAT_1419eb3a8)
const __m128 kGridMagic = {196608.0f, 196608.0f, 196608.0f, 196608.0f};  // 3*2^16: float -> 16.6 fixed
const float kMinDelta = 3.0517578125e-05f;  // 2^-15

struct alignas(16) RayCollectorOut {
    __m128 normal;  // +0
    uint32_t hitFraction;               // +0x10
    uint32_t extraInfo;                 // +0x14
    uint32_t pad0;                      // +0x18
    uint32_t pad1;                      // +0x1c
    uint32_t shapeKey;                  // +0x20 shapeKeys[0]
    uint32_t shapeKeys[7];              // +0x24
    uint32_t pad2;                      // +0x40 shapeKeyIndex
};

}  // namespace

extern "C" void* sub_140b47110(
    __m128* a1,
    __m128* a2,
    hkpCdBody* a3,
    char a4,
    float a5,
    hkpRayHitCollector* a6) {
    Struct_140b47110_tls* tls = (Struct_140b47110_tls*)TlsGetValue(*(DWORD*)hkMonitorStream_m_instance);
    Struct_140b47110_cur* cur = (Struct_140b47110_cur*)tls->timerCursor;
    if ((uint64_t)cur < tls->timerEnd) {
        cur->label = "TtrcHeightFild";
        uint64_t tsc = __rdtsc();
        cur->tsc = tsc;
        tls->timerCursor = (uint64_t)&cur->unk10;
    }

    __m128 scale = a1[4];
    __m128 p1 = _mm_mul_ps(a2[1], scale);
    __m128 p0_off = _mm_mul_ps(_mm_add_ps(a1[5], a2[0]), scale);
    __m128 v185 = _mm_mul_ps(scale, a2[0]);
    __m128 v186 = p1;

    __m128i gridInit = _mm_castps_si128(_mm_add_ps(p0_off, kGridMagic));
    int x = (int16_t)((uint32_t)_mm_cvtsi128_si32(gridInit) >> 6);
    int idx[3];
    idx[0] = x;
    int z = (int16_t)((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(gridInit, 8)) >> 6);
    idx[2] = z;

    char diagFlag;
    (*(void(__fastcall**)(__m128*, char*))(*(uint64_t*)a1 + 0x70))(a1, &diagFlag);

    float p0x = v185.m128_f32[0];
    float p1x = v186.m128_f32[0];
    float p0z = v185.m128_f32[2];
    float p1z = v186.m128_f32[2];

    float p0y = _mm_cvtss_f32(_mm_shuffle_ps(v185, v185, 0x55));
    float p1y = _mm_cvtss_f32(_mm_shuffle_ps(v186, v186, 0x55));
    v185.m128_f32[3] = p0y;
    v186.m128_f32[3] = p1y;

    float d0, d1;
    if (diagFlag) {
        d0 = p0x - p0z;
        d1 = p1x - p1z;
    } else {
        d0 = p0x + p0z;
        d1 = p1x + p1z;
    }
    v186.m128_f32[1] = d1;
    v185.m128_f32[1] = d0;

    float dx = p1x - p0x;
    int step[3];
    float tMax[3];
    float tDelta[4];
    __m128 v187 = _mm_setzero_ps();

    float abs_dx = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(dx), V128(kMask_AllA)));
    float inv_dx;
    int stepX;
    float tDeltaX;
    float tMaxX;
    if (abs_dx >= kMinDelta) {
        inv_dx = F32(kFloat_1_copy10) / dx;
        tDeltaX = inv_dx;
        if (dx >= 0.0f) {
            ++x;
            step[0] = 1;
            idx[0] = x;
            stepX = 1;
        } else {
            stepX = -1;
            tDeltaX = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(inv_dx), V128(kMask_AllS_copy3)));
            step[0] = -1;
        }
        tMaxX = ((float)x - p0x) * inv_dx;
    } else {
        stepX = -1;
        inv_dx = v187.m128_f32[0];
        tDeltaX = 0.0f;
        step[0] = -1;
        tMaxX = F32(kFloat_3p40282e38);
    }
    tDelta[0] = tDeltaX;
    tMax[0] = tMaxX;

    float dd = d1 - d0;
    float abs_dd = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(dd), V128(kMask_AllA)));
    int stepD;
    float tDeltaD;
    if (abs_dd >= kMinDelta) {
        int curD = idx[1];
        float inv_dd = F32(kFloat_1_copy10) / dd;
        tDeltaD = inv_dd;
        if (dd >= 0.0f) {
            stepD = 1;
            step[1] = 1;
            curD = curD + 1;
        } else {
            stepD = -1;
            tDeltaD = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(inv_dd), V128(kMask_AllS_copy3)));
            step[1] = -1;
        }
        tMax[1] = ((float)curD - d0) * inv_dd;
    } else {
        stepD = -1;
        tMax[1] = F32(kFloat_3p40282e38);
        step[1] = -1;
        tDeltaD = 0.0f;
    }
    tDelta[1] = tDeltaD;

    float dz = p1z - p0z;
    float abs_dz = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(dz), V128(kMask_AllA)));
    float inv_dz;
    int stepZ;
    float tDeltaZ;
    float tMaxZ = F32(kFloat_3p40282e38);
    if (abs_dz >= kMinDelta) {
        inv_dz = F32(kFloat_1_copy10) / dz;
        tDeltaZ = inv_dz;
        if (dz >= 0.0f) {
            ++z;
            step[2] = 1;
            idx[2] = z;
            stepZ = 1;
        } else {
            stepZ = -1;
            tDeltaZ = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(inv_dz), V128(kMask_AllS_copy3)));
            step[2] = -1;
        }
        tMaxZ = ((float)z - p0z) * inv_dz;
    } else {
        stepZ = -1;
        inv_dz = v187.m128_f32[2];
        tDeltaZ = 0.0f;
        step[2] = -1;
    }
    tDelta[2] = tDeltaZ;
    tMax[2] = tMaxZ;

    RayCollectorOut out;

    if ((tDeltaX + tDeltaZ) == 0.0f || (tDeltaD + tDeltaX) == 0.0f || (tDeltaD + tDeltaZ) == 0.0f) {
        if ((uint32_t)x >= (uint32_t)(a1[2].m128_i32[0] - 1) || (uint32_t)z >= (uint32_t)(a1[2].m128_i32[1] - 1))
            goto DONE;

        out.hitFraction = 0x3F800000;
        out.extraInfo = 0xFFFFFFFF;
        out.pad0 = 0xFFFFFFFF;
        out.pad2 = 0;
        out.shapeKey = 0xFFFFFFFF;
        float fz = p0z - (float)z;
        out.normal = V128(kVec4_1);
        float fx = p0x - (float)x;

        char subDiag;
        (*(void(__fastcall**)(__m128*, char*))(*(uint64_t*)a1 + 0x70))(a1, &subDiag);

        int triBit = 1;
        float hInterp;
        float(__fastcall * getH)(__m128*, uint32_t, uint32_t) =
            *(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68);

        if (subDiag) {
            float h00 = getH(a1, x, z);
            float h11 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, x + 1, z + 1);
            if (fx <= fz) {
                float h01 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, x, z + 1);
                float dX = h11 - h01;
                triBit = 0;
                float dZ = h01 - h00;
                out.normal.m128_f32[0] = -dX;
                out.normal.m128_f32[2] = -dZ;
                hInterp = ((dZ * fz) + h00) + (dX * fx);
            } else {
                float h10 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, x + 1, z);
                float dZ = h11 - h10;
                float dX = h10 - h00;
                out.normal.m128_f32[2] = -dZ;
                out.normal.m128_f32[0] = -dX;
                hInterp = ((dZ * fz) + h00) + (dX * fx);
            }
        } else {
            float h10 = getH(a1, x + 1, z);
            float h01 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, x, z + 1);
            if ((fx + fz) > F32(kFloat_1_copy10)) {
                float h11 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, x + 1, z + 1);
                float dZ = h11 - h10;
                float dX = h11 - h01;
                out.normal.m128_f32[0] = -dX;
                out.normal.m128_f32[2] = -dZ;
                hInterp = ((dZ * fz) + h10) + ((fx - F32(kFloat_1_copy10)) * dX);
            } else {
                float h00 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, x, z);
                float dZ = h01 - h00;
                triBit = 0;
                out.normal.m128_f32[2] = -dZ;
                float dX = h10 - h00;
                out.normal.m128_f32[0] = -dX;
                hInterp = ((dZ * fz) + h00) + (dX * fx);
            }
        }

        float dy0 = p0y - hInterp;
        float dy1 = p1y - hInterp;
        if (dy1 > dy0)
            goto DONE;

        float hitT;
        if (a4) {
            if (dy0 < 0.0f) {
                if (dy1 > (dy0 - a5))
                    goto DONE;
                hitT = 0.0f;
                goto DO_VERT_HIT;
            }
        } else if (dy0 < 0.0f) {
            goto DONE;
        }
        if (dy1 >= 0.0f)
            goto DONE;
        hitT = dy0 / (dy0 - dy1);

    DO_VERT_HIT:
        if (hitT < a6->earlyOutHitFraction) {
            __m128 nScaled = _mm_mul_ps(out.normal, a1[4]);
            *(float*)&out.hitFraction = hitT;
            __m128 nSq = _mm_mul_ps(nScaled, nScaled);
            out.extraInfo = triBit + 2 * (x + (z << 15));
            void(__fastcall * *vtable)(int64_t, int64_t, RayCollectorOut*) =
                *(void(__fastcall***)(int64_t, int64_t, RayCollectorOut*))a6;
            float sumXY = _mm_cvtss_f32(_mm_shuffle_ps(nSq, nSq, 0x55)) + _mm_cvtss_f32(nSq);
            __m128 sumXYZ = _mm_add_ss(_mm_shuffle_ps(nSq, nSq, 0xAA), _mm_set_ss(sumXY));
            __m128 lenSq = _mm_shuffle_ps(sumXYZ, sumXYZ, 0);
            __m128 rsqrt = _mm_rsqrt_ss(lenSq);
            __m128 zeroMask = _mm_cmpeq_ss(lenSq, _mm_setzero_ps());
            __m128 halfR = _mm_mul_ss(_mm_set_ss(F32(kFloat_0p5_copy3)), rsqrt);
            __m128 threeMinus = _mm_sub_ss(_mm_set_ss(F32(kFloat_3_copy2)), _mm_mul_ss(_mm_mul_ss(lenSq, rsqrt), rsqrt));
            __m128 invLen = _mm_andnot_ps(zeroMask, _mm_mul_ss(halfR, threeMinus));
            out.normal = _mm_mul_ps(nScaled, _mm_shuffle_ps(invLen, invLen, 0));
            (*vtable)((int64_t)a6, (int64_t)a3, &out);
        }
        goto DONE;
    }

    {
        __m128 curP0 = v185;
        int origX = x;
        __m128 ones = V128(kVec4_1_copy2);
        v187 = v185;
        float tClipX;

        if (stepX <= 0) {
            int maxX = a1[2].m128_i32[0];
            if (x <= maxX - 2)
                goto CHECK_Z_CLIP;
            float limX = maxX - 1;
            if (p1x > limX)
                goto DONE;
            idx[0] = maxX - 2;
            x = maxX - 2;
            tClipX = (p0x - limX) * tDeltaX;
        } else {
            if (x > 0)
                goto CHECK_Z_CLIP;
            if (p1x < 0.0f)
                goto DONE;
            idx[0] = 1;
            x = 1;
            tClipX = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(tDeltaX * p0x), V128(kMask_AllS_copy3)));
        }
        {
            tMaxX = tDeltaX + tClipX;
            __m128 tVec = _mm_shuffle_ps(_mm_set_ss(tClipX), _mm_set_ss(tClipX), 0);
            tMax[0] = tMaxX;
            int zEst = stepZ * (int)(tClipX * abs_dz) + z - 2;
            v187 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(ones, tVec), v185), _mm_mul_ps(v186, tVec));
            for (float zPos = _mm_cvtss_f32(_mm_shuffle_ps(v187, v187, 0xAA)); zPos >= (float)zEst; ++zEst);
            curP0 = v185;
            z = zEst + (stepZ >> 1);
            idx[2] = z;
            if (tDeltaZ != 0.0f) {
                tMaxZ = ((float)z - p0z) * inv_dz;
                tMax[2] = tMaxZ;
            }
        }

    CHECK_Z_CLIP:
        float tClipZ;
        if (stepZ <= 0) {
            int maxZ = a1[2].m128_i32[1];
            if (z <= maxZ - 2)
                goto AFTER_CLIPS;
            float limZ = maxZ - 1;
            if (v186.m128_f32[2] > limZ)
                goto DONE;
            idx[2] = maxZ - 2;
            z = maxZ - 2;
            tClipZ = (p0z - limZ) * tDeltaZ;
        } else {
            if (z > 0)
                goto AFTER_CLIPS;
            if (v186.m128_f32[2] < 0.0f)
                goto DONE;
            idx[2] = 1;
            z = 1;
            tClipZ = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(tDeltaZ * p0z), V128(kMask_AllS_copy3)));
        }
        {
            __m128 tVec = _mm_shuffle_ps(_mm_set_ss(tClipZ), _mm_set_ss(tClipZ), 0);
            tMaxZ = tDeltaZ + tClipZ;
            tMax[2] = tMaxZ;
            __m128 posClip = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(ones, tVec), curP0), _mm_mul_ps(v186, tVec));
            v187 = posClip;
            int xEst = stepX * (int)(abs_dx * tClipZ) + origX - 2;
            for (; _mm_cvtss_f32(posClip) >= (float)xEst; ++xEst);
            x = xEst + (stepX >> 1);
            idx[0] = x;
            if (tDeltaX != 0.0f) {
                tMaxX = ((float)x - p0x) * inv_dx;
                tMax[0] = tMaxX;
            }
        }

    AFTER_CLIPS:
        uint32_t dimX = a1[2].m128_u32[0];
        if ((uint32_t)x >= dimX || (uint32_t)(x - stepX) >= dimX)
            goto DONE;

        char sameSign = (diagFlag != 0) ^ ((stepX ^ stepZ) >= 0);
        if (tDeltaD == 0.0f)
            sameSign = 0;

        int state = 2;
        int curD = diagFlag ? (x - z) : (x + z);
        idx[1] = curD;
        float dDiff = v187.m128_f32[1] - (float)curD;
        if (sameSign) {
            if (_mm_cvtss_f32(_mm_and_ps(_mm_set_ss(dDiff), V128(kMask_AllA))) <= F32(kFloat_1_copy10)) {
                state = 0;
                goto COMPUTE_INIT_STEP;
            }
            curD -= stepD;
        } else {
            if (((float)stepD * dDiff) <= 0.0f)
                goto COMPUTE_INIT_STEP;
            state = 0;
            curD += stepD;
        }
        idx[1] = curD;

    COMPUTE_INIT_STEP:
        float prevH = F32(kFloat_3p40282e38);
        float tMaxD;
        if (tDeltaD == 0.0f)
            tMaxD = F32(kFloat_3p40282e38);
        else
            tMaxD = (((float)curD - d0) * tDeltaD) * (float)stepD;
        tMax[1] = tMaxD;

        float prevTX = (tDeltaX == 0.0f) ? F32(kFloat_Neg3p40282e38) : (tMaxX - tDeltaX);
        float prevTD = (tDeltaD == 0.0f) ? F32(kFloat_Neg3p40282e38) : (tMaxD - tDeltaD);
        float prevTZ = (tDeltaZ == 0.0f) ? F32(kFloat_Neg3p40282e38) : (tMaxZ - tDeltaZ);

        int axis;
        if (sameSign) {
            if (state) {
                axis = (prevTX > prevTZ) ? 0 : 2;
            } else {
                axis = 1;
            }
        } else if (abs_dx >= abs_dz) {
            axis = 0;
            if (!state) {
                axis = !(prevTD > prevTZ) ? 2 : 1;
            }
        } else if (state) {
            axis = 2;
        } else {
            axis = !(prevTX > prevTD) ? 1 : 0;
        }

        float prevT = F32(kFloat_Neg1);
        float prevRayY = 0.0f;
        tMax[axis] -= tDelta[axis];
        idx[axis] -= step[axis];

        uint32_t curX = idx[0];
        if (curX < dimX) {
            while (1) {
                uint32_t curZ = idx[2];
                if (curZ >= (uint32_t)a1[2].m128_i32[1] || prevT > a6->earlyOutHitFraction)
                    break;

                uint32_t prevX = curX - stepX;
                float curT = tMax[axis];
                __m128 tVec = _mm_shuffle_ps(_mm_set_ss(curT), _mm_set_ss(curT), 0);
                v187 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(ones, tVec), v185), _mm_mul_ps(v186, tVec));

                float h0, hDiff, frac;
                if (axis == 0) {
                    float hA = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, curX, curZ - stepZ);
                    h0 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, curX, curZ);
                    hDiff = hA - h0;
                    frac = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(v187.m128_f32[2] - (float)(int)curZ), V128(kMask_AllA)));
                } else if (axis == 2) {
                    float hA = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, prevX, curZ);
                    h0 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, curX, curZ);
                    hDiff = hA - h0;
                    frac = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(v187.m128_f32[0] - (float)(int)curX), V128(kMask_AllA)));
                } else {
                    uint32_t zB = curZ;
                    uint32_t zA = curZ;
                    hDiff = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(v187.m128_f32[0] - (float)(int)curX), V128(kMask_AllA)));
                    if (sameSign)
                        zB = curZ - stepZ;
                    else
                        zA = curZ - stepZ;
                    float hA = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, prevX, zA);
                    h0 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, curX, zB);
                    stepX = step[0];
                    frac = hA - h0;
                }

                float curH = (frac * hDiff) + h0;
                float curRayY = v187.m128_f32[3];
                float hitT;

                if (a4) {
                    if (curRayY >= curH || (curRayY - curH) >= ((prevRayY - prevH) - ((curT - prevT) * a5)))
                        goto ADVANCE_STEP;
                    if ((prevRayY - prevH) <= 0.0f) {
                        hitT = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(prevT), _mm_setzero_ps()));
                        goto PROCESS_HIT;
                    }
                } else {
                    if (curRayY >= curH || prevRayY < prevH)
                        goto ADVANCE_STEP;
                }

                {
                    float curDiff = curRayY - curH;
                    if (prevT < 0.0f) {
                        float ratio = curT / (curT - prevT);
                        float y0Diff = p0y - (((F32(kFloat_1_copy10) - ratio) * curH) + (ratio * prevH));
                        if (y0Diff < 0.0f) {
                            if (!a4)
                                goto ADVANCE_STEP;
                            y0Diff = 0.0f;
                        }
                        hitT = (y0Diff / (y0Diff - curDiff)) * curT;
                    } else {
                        float prevDiff = prevRayY - prevH;
                        hitT = ((prevDiff / (prevDiff - curDiff)) * (curT - prevT)) + prevT;
                    }
                }

            PROCESS_HIT:
                prevH = curH;
                prevRayY = curRayY;
                prevT = curT;
                if (hitT > a6->earlyOutHitFraction)
                    break;

                {
                    uint32_t prevZ = curZ - step[2];
                    out.hitFraction = 0x3F800000;
                    out.extraInfo = 0xFFFFFFFF;
                    out.pad0 = 0xFFFFFFFF;
                    out.pad2 = 0;
                    out.shapeKey = 0xFFFFFFFF;
                    out.normal.m128_i32[3] = 0;
                    out.normal.m128_i32[1] = 0x3F800000;

                    float nX, nZ;
                    int zCmp;
                    if (sameSign) {
                        float h1 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, curX, prevZ);
                        float h2 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, prevX, curZ);
                        if (axis == 1) {
                            float h3 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, prevX, prevZ);
                            nX = h3 - h1;
                            nZ = h3 - h2;
                            zCmp = ((int)prevZ > (int)curZ) ? 1 : 0;
                        } else {
                            float h3 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, curX, curZ);
                            nX = h2 - h3;
                            nZ = h1 - h3;
                            zCmp = ((int)curZ > (int)prevZ) ? 1 : 0;
                        }
                    } else {
                        float h1 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, prevX, prevZ);
                        float h2 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, curX, curZ);
                        if (axis != 0 && (axis != 1 || abs_dx >= abs_dz)) {
                            float h3 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, prevX, curZ);
                            nZ = h1 - h3;
                            nX = h3 - h2;
                            zCmp = ((int)curZ > (int)prevZ) ? 1 : 0;
                        } else {
                            float h3 = (*(float(__fastcall**)(__m128*, uint32_t, uint32_t))(*(uint64_t*)a1 + 0x68))(a1, curX, prevZ);
                            nZ = h3 - h2;
                            nX = h1 - h3;
                            zCmp = ((int)prevZ > (int)curZ) ? 1 : 0;
                        }
                    }

                    stepX = step[0];
                    *(float*)&out.hitFraction = hitT;
                    out.normal.m128_f32[0] = nX * (float)stepX;
                    out.normal.m128_f32[2] = nZ * (float)step[2];
                    __m128 nScaled = _mm_mul_ps(out.normal, a1[4]);
                    out.extraInfo = ((diagFlag != 0) ^ zCmp) - 0x10002 +
                                    2 * ((((int)curZ - (step[2] >> 1)) << 15) - (stepX >> 1) + (int)curX);

                    void(__fastcall * *vtable)(int64_t, int64_t, RayCollectorOut*) =
                        *(void(__fastcall***)(int64_t, int64_t, RayCollectorOut*))a6;
                    __m128 nSq = _mm_mul_ps(nScaled, nScaled);
                    float sumXY = _mm_cvtss_f32(_mm_shuffle_ps(nSq, nSq, 0x55)) + _mm_cvtss_f32(nSq);
                    __m128 sumXYZ = _mm_add_ss(_mm_shuffle_ps(nSq, nSq, 0xAA), _mm_set_ss(sumXY));
                    __m128 lenSq = _mm_shuffle_ps(sumXYZ, sumXYZ, 0);
                    __m128 rsqrt = _mm_rsqrt_ss(lenSq);
                    __m128 zeroMask = _mm_cmpeq_ss(lenSq, _mm_setzero_ps());
                    __m128 halfR = _mm_mul_ss(_mm_set_ss(F32(kFloat_0p5_copy3)), rsqrt);
                    __m128 threeMinus = _mm_sub_ss(_mm_set_ss(F32(kFloat_3_copy2)), _mm_mul_ss(_mm_mul_ss(lenSq, rsqrt), rsqrt));
                    __m128 invLen = _mm_andnot_ps(zeroMask, _mm_mul_ss(halfR, threeMinus));
                    out.normal = _mm_mul_ps(nScaled, _mm_shuffle_ps(invLen, invLen, 0));
                    (*vtable)((int64_t)a6, (int64_t)a3, &out);

                    if (a4)
                        a4 = 0;
                    goto STEP_NEXT;
                }

            ADVANCE_STEP:
                prevH = curH;
                prevRayY = curRayY;
                prevT = curT;

            STEP_NEXT:
                state ^= 2;
                tMax[axis] = curT + tDelta[axis];
                idx[axis] += step[axis];

                if (sameSign) {
                    if (state) {
                        axis = (tMax[2] > tMax[0]) ? 0 : 2;
                    } else {
                        axis = 1;
                    }
                } else if (abs_dx >= abs_dz) {
                    axis = 0;
                    if (!state) {
                        axis = !(tMax[2] > tMax[1]) ? 2 : 1;
                    }
                } else if (state) {
                    axis = 2;
                } else {
                    axis = !(tMax[1] > tMax[0]) ? 1 : 0;
                }

                curX = idx[0];
                if (curX >= (uint32_t)a1[2].m128_i32[0])
                    break;
                ones = V128(kVec4_1_copy2);
                stepZ = step[2];
            }
        }
    }

DONE:
    Struct_140b47110_tlsEnd* tlsEnd = (Struct_140b47110_tlsEnd*)TlsGetValue(*(DWORD*)hkMonitorStream_m_instance);
    Struct_140b47110_curEnd* curEnd = (Struct_140b47110_curEnd*)tlsEnd->timerCursor;
    if ((uint64_t)curEnd < tlsEnd->timerEnd) {
        uint64_t tsc = __rdtsc();
        curEnd->tsc = tsc;
        curEnd->label = str_Et;
        tlsEnd->timerCursor = (uint64_t)&curEnd->unk10;
        return &curEnd->unk10;
    }
    return tlsEnd;
}
