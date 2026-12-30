// name: hkpMoppLongRayVirtualMachine::queryRayOnTree  // src: HAVOK_SDK (declared in hkpMoppLongRayVirtualMachine.h; runs the MOPP byte code for a ray)
// sub_140b91270: Havok MOPP long-ray virtual machine (recursive query of the MOPP byte code; ops 0x00-0x70,
// jump-table verified against retail). Comparisons keep retail's comiss/jcc NaN semantics (written as
// !(a >= b) where retail branches on CF). Property ops 0x61-0x6b index past the 0x20-byte state block in
// retail (into dead temporaries); moreProps[] keeps those writes inside our own local.
#include "types/hkMemoryRouter.h"
#include "types/Struct_140b91060.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b91270_col_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b91270_col_h {
    unsigned char _pad_0[0x20];
    unsigned char shapeKeys[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140b91270_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b91270_buf {
    unsigned char _pad_0[0x200];
    unsigned char end[0x8];  // 200  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b91270_buf) == 0x208, "Struct_140b91270_buf layout");
}

namespace {
// Struct_140b91270_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b91270_unk18 {
    unsigned char _pad_0[0x20];
    void* moppCode;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b91270_unk18) == 0x28, "Struct_140b91270_unk18 layout");
}

namespace {
// Struct_140b91270_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b91270_a1 {
    unsigned char _pad_0[0x30];
    unsigned char rayStart[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rayEnd[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b91270_a1) == 0x48, "Struct_140b91270_a1 layout");
}

namespace {
// Struct_140b91270_unk18_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b91270_unk18_2 {
    unsigned char _pad_0[0x10];
    unsigned char offset[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b91270_unk18_2) == 0x18, "Struct_140b91270_unk18_2 layout");
}

namespace {
// Struct_140b91270_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b91270_unk68 {
    unsigned char _pad_0[0x40];
    int shapeKeyDepth;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b91270_unk68) == 0x44, "Struct_140b91270_unk68 layout");
}

namespace {
// Struct_140b91270_unk70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b91270_unk70 {
    unsigned char _pad_0[0x8];
    int hitFraction;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b91270_unk70) == 0xC, "Struct_140b91270_unk70 layout");
}

namespace {
// Struct_140b91270_col: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b91270_col {
    unsigned char _pad_0[0x10];
    int hitFraction;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x2C];
    int shapeKeyDepth;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b91270_col) == 0x44, "Struct_140b91270_col layout");
}

namespace {
// Struct_140b91270_collector: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b91270_collector {
    unsigned char _pad_0[0x40];
    int shapeKeyDepth;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b91270_collector) == 0x44, "Struct_140b91270_collector layout");
}

namespace {
// Struct_140b91270_unk78: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b91270_unk78 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140b91270_unk78) == 0x18, "Struct_140b91270_unk78 layout");
}

namespace {
struct Lifo;
struct Arena;

struct StateBlock {
    __m128 offset;
    int32_t shift;
    float scale;
    int32_t baseKey;
    int32_t userData;
    int32_t moreProps[3];
};

struct RayPair {
    __m128 p0;
    __m128 p1;
};

struct TlsLifo {
    char pad0[0x10];
    int32_t stepSize;
    int32_t pad14;
    char* cur;
    char* end;
    char* base;
};
}  // namespace

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Arena* self, char* ptr, int size);  // 140aa3430
extern "C" int hkpProcessFlyingColors(bool* ok);  // 140c28270

extern "C" const __m128 DAT_14183dd50;
extern "C" const float DAT_141b5be28;
extern "C" const float DAT_141b5be44;
extern "C" const float DAT_141b5be60;
extern "C" const float DAT_141b5bf6c;
extern "C" unsigned int DAT_14325a844;
extern "C" bool DAT_1432654f0;

extern "C" void sub_140b91270(Struct_140b91060* a1, StateBlock* a2, const uint8_t* a3, RayPair* a4, int a5) {
    StateBlock* state = a2;
    Struct_140b91060* ctx = a1;

    if (!HK_flyingcolors_mopp_longRay) {
        hkpProcessFlyingColors(&HK_flyingcolors_mopp_longRay);
        if (!HK_flyingcolors_mopp_longRay)
            return;
        state = a2;
        ctx = a1;
    }

    const float c2 = kFloat_2_copy2;
    const float c255 = kFloat_255;
    const float c3 = kFloat_3_copy2;
    const float c510 = 510.0f;  // retail .rdata 0x1419f6894 (not in initdata)

    uint8_t b3_local;
    int farOff;
    int axisIdx;
    StateBlock localState;
    RayPair subRay;

    for (;;) {
        uint8_t b2 = a3[2];
        const uint8_t* p2 = a3 + 2;
        uint32_t op = a3[0];
        uint8_t b1 = a3[1];
        const uint8_t* p3 = a3 + 3;
        b3_local = *p3;
        farOff = op;
        axisIdx = 999;

        float v0, v1, limMin, limMax;
        const uint8_t* nextCode;
        int nearOff;

        switch (op) {
        case 0:
            return;

        case 1:
        case 2:
        case 3:
        case 4: {
            __m128 x = _mm_cvtsi32_ss(_mm_setzero_ps(), b1);
            __m128 y = _mm_cvtsi32_ss(_mm_setzero_ps(), b2);
            __m128 z = _mm_cvtsi32_ss(_mm_setzero_ps(), b3_local);
            __m128 vZero = _mm_setzero_ps();
            __m128 vOff = _mm_unpacklo_ps(_mm_unpacklo_ps(x, z), _mm_unpacklo_ps(y, vZero));
            __m128 vScale = _mm_cvtsi32_ss(_mm_setzero_ps(), 1 << op);
            __m128 vScaleSplat = _mm_shuffle_ps(vScale, vScale, 0);

            a4->p0 = _mm_sub_ps(a4->p0, vOff);
            a4->p1 = _mm_sub_ps(a4->p1, vOff);
            a4->p0 = _mm_mul_ps(a4->p0, vScaleSplat);
            a4->p1 = _mm_mul_ps(vScaleSplat, a4->p1);

            localState.offset = _mm_mul_ps(_mm_add_ps(vOff, state->offset), vScaleSplat);
            localState.shift = state->shift + (int)op;
            a3 += 4;
            localState.scale = _mm_cvtss_f32(vScale) * state->scale;
            localState.userData = state->userData;
            int32_t bk = state->baseKey;
            state = &localState;
            a2 = &localState;
            localState.baseKey = bk;
            continue;
        }

        case 5:
            a3 += (uint32_t)b1 + 2;
            continue;

        case 6:
            a3 += ((int)b1 << 8) + (int)b2 + 3;
            continue;

        case 7:
            a3 += (uint32_t)(((int)b1 << 16) + ((int)b2 << 8) + (int)b3_local) + 4;
            continue;

        case 9:
            if (state != &localState) {
                localState.offset = state->offset;
                localState.shift = state->shift;
                localState.scale = state->scale;
                localState.baseKey = state->baseKey;
                int32_t ud = state->userData;
                state = &localState;
                a2 = &localState;
                localState.userData = ud;
            }
            localState.baseKey += b1;
            a3 = p2;
            continue;

        case 0xA: {
            int addKey = ((int)b1 << 8) + (int)b2;
            if (state != &localState) {
                localState.offset = state->offset;
                localState.shift = state->shift;
                localState.scale = state->scale;
                localState.baseKey = state->baseKey;
                int32_t ud = state->userData;
                state = &localState;
                a2 = &localState;
                localState.userData = ud;
            }
            localState.baseKey += addKey;
            a3 = p3;
            continue;
        }

        case 0xB: {
            int newKey = ((int)b1 << 24) + ((int)b2 << 16) + ((int)b3_local << 8) + (int)a3[4];
            if (state != &localState) {
                localState.offset = state->offset;
                localState.shift = state->shift;
                localState.scale = state->scale;
                localState.baseKey = state->baseKey;
                int32_t ud = state->userData;
                state = &localState;
                a2 = &localState;
                localState.userData = ud;
            }
            localState.baseKey = newKey;
            a3 += 5;
            continue;
        }

        case 0xC:
            a5 = (((int)b1 << 8) | (int)b2) << 9;
            a3 = (const uint8_t*)((Struct_140b91270_unk18*)ctx->moppCode)->moppCode + a5;
            continue;

        case 0xD:
            a3 += 5;
            continue;

        case 0x10:
        case 0x11:
        case 0x12: {
            int ax = (int)op - 0x10;
            axisIdx = ax;
            limMin = b1;
            limMax = b2;
            v0 = ((const float*)&a4->p0)[ax];
            v1 = ((const float*)&a4->p1)[ax];
            nearOff = b3_local;
            farOff = 0;
            nextCode = a3 + 4;
            goto split_node;
        }

        case 0x13:
            v0 = ((const float*)&a4->p0)[2] + ((const float*)&a4->p0)[1];
            v1 = ((const float*)&a4->p1)[2] + ((const float*)&a4->p1)[1];
            limMin = (float)b1 * c2;
            limMax = (float)b2 * c2;
            nearOff = b3_local;
            farOff = 0;
            nextCode = a3 + 4;
            goto split_node;

        case 0x14:
            v0 = ((const float*)&a4->p0)[1] - ((const float*)&a4->p0)[2];
            v1 = ((const float*)&a4->p1)[1] - ((const float*)&a4->p1)[2];
            limMin = (float)b1 * c2 - c255;
            limMax = (float)b2 * c2 - c255;
            nearOff = b3_local;
            farOff = 0;
            nextCode = a3 + 4;
            goto split_node;

        case 0x15:
            v0 = ((const float*)&a4->p0)[2] + ((const float*)&a4->p0)[0];
            v1 = ((const float*)&a4->p1)[2] + ((const float*)&a4->p1)[0];
            limMin = (float)b1 * c2;
            limMax = (float)b2 * c2;
            nearOff = b3_local;
            farOff = 0;
            nextCode = a3 + 4;
            goto split_node;

        case 0x16:
            v0 = ((const float*)&a4->p0)[0] - ((const float*)&a4->p0)[2];
            v1 = ((const float*)&a4->p1)[0] - ((const float*)&a4->p1)[2];
            limMin = (float)b1 * c2 - c255;
            limMax = (float)b2 * c2 - c255;
            nearOff = b3_local;
            farOff = 0;
            nextCode = a3 + 4;
            goto split_node;

        case 0x17:
            v0 = ((const float*)&a4->p0)[1] + ((const float*)&a4->p0)[0];
            v1 = ((const float*)&a4->p1)[1] + ((const float*)&a4->p1)[0];
            limMin = (float)b1 * c2;
            limMax = (float)b2 * c2;
            nearOff = b3_local;
            farOff = 0;
            nextCode = a3 + 4;
            goto split_node;

        case 0x18:
            v0 = ((const float*)&a4->p0)[0] - ((const float*)&a4->p0)[1];
            v1 = ((const float*)&a4->p1)[0] - ((const float*)&a4->p1)[1];
            limMin = (float)b1 * c2 - c255;
            limMax = (float)b2 * c2 - c255;
            nearOff = b3_local;
            farOff = 0;
            nextCode = a3 + 4;
            goto split_node;

        case 0x19:
            v0 = ((const float*)&a4->p0)[1] + ((const float*)&a4->p0)[0] + ((const float*)&a4->p0)[2];
            v1 = ((const float*)&a4->p1)[1] + ((const float*)&a4->p1)[0] + ((const float*)&a4->p1)[2];
            limMin = (float)b1 * c3;
            limMax = (float)b2 * c3;
            nearOff = b3_local;
            farOff = 0;
            nextCode = a3 + 4;
            goto split_node;

        case 0x1A:
            v0 = ((const float*)&a4->p0)[1] + ((const float*)&a4->p0)[0] - ((const float*)&a4->p0)[2];
            v1 = ((const float*)&a4->p1)[1] + ((const float*)&a4->p1)[0] - ((const float*)&a4->p1)[2];
            limMin = (float)b1 * c3 - c255;
            limMax = (float)b2 * c3 - c255;
            nearOff = b3_local;
            farOff = 0;
            nextCode = a3 + 4;
            goto split_node;

        case 0x1B:
            v0 = ((const float*)&a4->p0)[0] - ((const float*)&a4->p0)[1] + ((const float*)&a4->p0)[2];
            v1 = ((const float*)&a4->p1)[0] - ((const float*)&a4->p1)[1] + ((const float*)&a4->p1)[2];
            limMin = (float)b1 * c3 - c255;
            limMax = (float)b2 * c3 - c255;
            nearOff = b3_local;
            farOff = 0;
            nextCode = a3 + 4;
            goto split_node;

        case 0x1C:
            v0 = ((const float*)&a4->p0)[0] - ((const float*)&a4->p0)[1] - ((const float*)&a4->p0)[2];
            v1 = ((const float*)&a4->p1)[0] - ((const float*)&a4->p1)[1] - ((const float*)&a4->p1)[2];
            limMin = (float)b1 * c3 - c510;
            limMax = (float)b2 * c3 - c510;
            nearOff = b3_local;
            farOff = 0;
            nextCode = a3 + 4;
            goto split_node;

        case 0x20:
        case 0x21:
        case 0x22: {
            nextCode = p3;
            int ax = (int)op - 0x20;
            axisIdx = ax;
            nearOff = b2;
            farOff = 0;
            limMax = b1;
            v0 = ((const float*)&a4->p0)[ax];
            v1 = ((const float*)&a4->p1)[ax];
            limMin = limMax + kFloat_1_copy10;
            goto split_node;
        }

        case 0x23:
        case 0x24:
        case 0x25: {
            int ax = (int)op - 0x23;
            int b5 = a3[5];
            axisIdx = ax;
            limMin = b1;
            limMax = b2;
            v0 = ((const float*)&a4->p0)[ax];
            v1 = ((const float*)&a4->p1)[ax];
            farOff = ((int)b3_local << 8) + (int)a3[4];
            nearOff = (b5 << 8) + (int)a3[6];
            nextCode = a3 + 7;
        }
        split_node: {
            if (!(v1 >= limMax) && !(v0 >= limMax)) {
                a3 = nextCode + farOff;
                continue;
            }
            a3 = nextCode + nearOff;
            intptr_t savedNear = nearOff;
            if (v0 > limMin && v1 > limMin) {
                continue;
            }

            __m128 r0 = a4->p0;
            __m128 r1 = a4->p1;
            float d0_min = v0 - limMin;
            float d1_min = v1 - limMin;
            subRay.p0 = r0;
            subRay.p1 = r1;
            float d0_max = v0 - limMax;
            float d1_max = v1 - limMax;

            if (!(d0_min >= d1_min)) {
                if (!(d1_min * d0_min >= 0.0f)) {
                    float t = d0_min / (d0_min - d1_min);
                    __m128 vt = _mm_set_ps1(t);
                    subRay.p1 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, vt), r0), _mm_mul_ps(vt, r1));
                }
                sub_140b91270(ctx, state, a3 + (farOff - savedNear), &subRay, a5);
                if (!(d1_max * d0_max >= 0.0f)) {
                    float t = d0_max / (d0_max - d1_max);
                    __m128 vt = _mm_set_ps1(t);
                    a4->p0 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, vt), a4->p0), _mm_mul_ps(vt, a4->p1));
                }
                ctx = a1;
                state = a2;
                float hitFrac = a1->hitFraction;
                if (!(hitFrac >= kFloat_1_copy10)) {
                    __m128 vf = _mm_set_ps1(hitFrac);
                    __m128 hitPos = _mm_sub_ps(
                        _mm_add_ps(
                            _mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, vf), *(__m128*)((Struct_140b91270_a1*)a1)->rayStart),
                            _mm_mul_ps(*(__m128*)((Struct_140b91270_a1*)a1)->rayEnd, vf)),
                        *(__m128*)((Struct_140b91270_unk18_2*)a1->moppCode)->offset);
                    a4->p1 = hitPos;
                    __m128 scaled = _mm_mul_ps(_mm_set_ps1(state->scale), hitPos);
                    a4->p1 = scaled;
                    __m128 localEnd = _mm_sub_ps(scaled, state->offset);
                    a4->p1 = localEnd;
                    if (axisIdx < 3 && limMax > ((const float*)&a4->p1)[axisIdx])
                        return;
                }
            } else {
                if (!(d1_max * d0_max >= 0.0f)) {
                    float t = d0_max / (d0_max - d1_max);
                    __m128 vt = _mm_set_ps1(t);
                    subRay.p1 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, vt), r0), _mm_mul_ps(vt, r1));
                }
                sub_140b91270(ctx, state, a3, &subRay, a5);
                if (!(d1_min * d0_min >= 0.0f)) {
                    float t = d0_min / (d0_min - d1_min);
                    __m128 vt = _mm_set_ps1(t);
                    a4->p0 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, vt), a4->p0), _mm_mul_ps(vt, a4->p1));
                }
                ctx = a1;
                state = a2;
                float hitFrac = a1->hitFraction;
                if (!(hitFrac >= kFloat_1_copy10)) {
                    __m128 vf = _mm_set_ps1(hitFrac);
                    __m128 hitPos = _mm_sub_ps(
                        _mm_add_ps(
                            _mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, vf), *(__m128*)((Struct_140b91270_a1*)a1)->rayStart),
                            _mm_mul_ps(*(__m128*)((Struct_140b91270_a1*)a1)->rayEnd, vf)),
                        *(__m128*)((Struct_140b91270_unk18_2*)a1->moppCode)->offset);
                    a4->p1 = hitPos;
                    __m128 scaled = _mm_mul_ps(_mm_set_ps1(state->scale), hitPos);
                    a4->p1 = scaled;
                    __m128 localEnd = _mm_sub_ps(scaled, state->offset);
                    a4->p1 = localEnd;
                    if (axisIdx < 3 && !(limMin >= ((const float*)&a4->p1)[axisIdx]))
                        return;
                }
                a3 += farOff - savedNear;
            }
            continue;
        }

        case 0x26:
        case 0x27:
        case 0x28: {
            a3 = p3;
            int ax = (int)op - 0x26;
            float bMin = b1;
            float bMax = b2;
            goto box_clip;
            (void)ax;
            (void)bMin;
            (void)bMax;
        }

        case 0x29:
        case 0x2A:
        case 0x2B: {
            int ax = (int)op - 0x29;
            float offAx = ((const float*)&state->offset)[ax];
            int rawMin = (((int)b1 << 8) + (int)b2 << 8) + (int)b3_local;
            int rawMax = (((int)a3[4] << 8) + (int)a3[5] << 8) + (int)a3[6];
            a3 += 7;
            float bMin = ((float)rawMin * ctx->inverseScale) * state->scale - offAx;
            float bMax = ((float)rawMax * ctx->inverseScale) * state->scale - offAx;
            if (0) {
            box_clip:
                ax = (int)op - 0x26;
                bMin = b1;
                bMax = b2;
            }
            float p0_ax = ((const float*)&a4->p0)[ax];
            float p1_ax = ((const float*)&a4->p1)[ax];
            intptr_t dir;
            if (!(p0_ax >= p1_ax)) {
                if (!(p1_ax >= bMin) || p0_ax > bMax)
                    return;
                dir = 0;
            } else {
                if (!(p0_ax >= bMin) || p1_ax > bMax)
                    return;
                dir = 1;
            }
            __m128 r0 = a4->p0;
            __m128 r1 = a4->p1;
            float d1_max = p1_ax - bMax;
            float d0_max = p0_ax - bMax;
            if (!(d1_max * d0_max >= 0.0f)) {
                float t = d0_max / (d0_max - d1_max);
                __m128 vt = _mm_set_ps1(t);
                (&a4->p0)[1 - dir] = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, vt), r0), _mm_mul_ps(r1, vt));
            }
            float d1_min = p1_ax - bMin;
            float d0_min = p0_ax - bMin;
            if (!(d1_min * d0_min >= 0.0f)) {
                float t = d0_min / (d0_min - d1_min);
                __m128 vt = _mm_set_ps1(t);
                (&a4->p0)[dir] = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, vt), r0), _mm_mul_ps(r1, vt));
            }
            continue;
        }

        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3A:
        case 0x3B:
        case 0x3C:
        case 0x3D:
        case 0x3E:
        case 0x3F:
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4A:
        case 0x4B:
        case 0x4C:
        case 0x4D:
        case 0x4E:
        case 0x4F: {
            int keyOff = (int)op - 0x30;
            goto leaf_hit;
            (void)keyOff;
        }
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x53: {
            int keyOff;
            if (op == 0x50) {
                keyOff = b1;
            } else if (op == 0x51) {
                keyOff = ((int)b1 << 8) + (int)b2;
            } else if (op == 0x52) {
                keyOff = (((int)b1 << 8) + (int)b2 << 8) + (int)b3_local;
            } else {
                keyOff = ((((int)b1 << 8) + (int)b2 << 8) + (int)b3_local << 8) + (int)a3[4];
            }
            if (0) {
            leaf_hit:
                keyOff = (int)op - 0x30;
            }
            uint32_t shapeKey = (keyOff + state->baseKey) | (a1->chunkKeyMask & ((a5 >> 9) << 8));
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            Struct_140b91270_buf* buf = (Struct_140b91270_buf*)tls->stack.cur;
            char* nextCur = (char*)&buf->end;
            if (tls->stack.slabSize < 0x200 || nextCur > (char*)tls->stack.end) {
                buf = (Struct_140b91270_buf*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls, 0x200);
            } else {
                tls->stack.cur = nextCur;
            }

            void* childContainer = a1->shapeContainer;
            void* childShape = (*(void*(__fastcall**)(void*, uint32_t, char*))(*(char**)childContainer + 0x28))(
                childContainer, shapeKey, (char*)buf);

            void* filter = a1->rayFilter;
            bool allow = true;
            if (filter) {
                uint8_t* resPtr = (*(uint8_t*(__fastcall**)(void*, uint8_t*, char*, void*, void*, uint32_t))(*(char**)filter))(
                    filter, &b3_local, (char*)((Struct_140b91270_a1*)a1)->rayStart, childShape, a1->shapeContainer, shapeKey);
                allow = (*resPtr != 0);
            }
            if (allow) {
                Struct_140b91270_collector* collector = (Struct_140b91270_collector*)a1->rayOutput;
                if (collector) {
                    ++collector->shapeKeyDepth;
                    (*(void(__fastcall**)(void*, uint8_t*, char*, char*))(*(char**)childShape + 0x40))(
                        childShape, &b3_local, (char*)((Struct_140b91270_a1*)a1)->rayStart, (char*)a1->rayOutput);
                    --((Struct_140b91270_unk68*)a1->rayOutput)->shapeKeyDepth;
                    if (b3_local) {
                        Struct_140b91270_col* col = (Struct_140b91270_col*)a1->rayOutput;
                        a1->unk60 = b3_local;
                        *(int32_t*)&a1->hitFraction = col->hitFraction;
                        ((uint32_t*)((Struct_140b91270_col_h*)col)->shapeKeys)[col->shapeKeyDepth] = shapeKey;
                    }
                } else {
                    void* castCollector = a1->hitCollector;
                    Struct_140b91270_unk78* unk78 = (Struct_140b91270_unk78*)a1->unk78;
                    struct {
                        void* shape;
                        uint32_t key;
                        uint32_t pad;
                        void* p10;
                        void* p78;
                    }* rayCtx = (decltype(rayCtx))&subRay;
                    rayCtx->p78 = unk78;
                    rayCtx->p10 = unk78->unk10;
                    rayCtx->shape = childShape;
                    rayCtx->key = shapeKey;
                    (*(void(__fastcall**)(void*, char*, void*, void*))(*(char**)childShape + 0x48))(
                        childShape, (char*)((Struct_140b91270_a1*)a1)->rayStart, rayCtx, castCollector);
                    *(int32_t*)&a1->hitFraction = ((Struct_140b91270_unk70*)a1->hitCollector)->hitFraction;
                }
            }

            hkMemoryRouter* tlsEnd = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            if (tlsEnd->stack.slabSize < 0x200 || (char*)&buf->end != (char*)tlsEnd->stack.cur || (char*)tlsEnd->stack.firstNonLifoEnd == (char*)buf) {
                hkLifoAllocator_slowBlockFree((Arena*)tlsEnd, (char*)buf, 0x200);
            } else {
                tlsEnd->stack.cur = buf;
            }
            return;
        }

        case 0x60:
        case 0x61:
        case 0x62:
        case 0x63:
            a3 = p2;
            (&localState.userData)[op - 0x60] = b1;
            goto copy_state_60;

        case 0x64:
        case 0x65:
        case 0x66:
        case 0x67:
            a3 = p3;
            (&localState.userData)[(uint32_t)(farOff - 0x64)] = ((int)b1 << 8) + (int)b2;
            goto copy_state_60;

        case 0x68:
        case 0x69:
        case 0x6A:
        case 0x6B: {
            int val = ((int)b1 << 24) + ((int)b2 << 16) + ((int)b3_local << 8) + (int)a3[4];
            uint32_t idx = farOff - 0x68;
            a3 += 5;
            (&localState.userData)[idx] = val;
        copy_state_60:
            if (state != &localState) {
                localState.offset = state->offset;
                localState.shift = state->shift;
                localState.scale = state->scale;
                int32_t bk = state->baseKey;
                state = &localState;
                a2 = &localState;
                localState.baseKey = bk;
            }
            continue;
        }

        case 0x70:
            a5 = ((((int)b1 << 8) + (int)b2 << 8) + (int)b3_local << 8) + (int)a3[4];
            a3 = (const uint8_t*)((Struct_140b91270_unk18*)ctx->moppCode)->moppCode + a5;
            continue;

        default:
            __debugbreak();
            continue;
        }
    }
}
