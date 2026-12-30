// name: MovementTweenerArbiter::Update  // src: LE_MAP (?Update@MovementTweenerArbiter@@AAEXABUMovementHandlerOutputDataSmallDelta@@AAUMovementTweenerOutputData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141231980 -- MovementTweenerArbiter: blend the tweener channels into the requested movement.
// self: {+0x10 source, +0x28 / +0x5c two NiTransforms (rot[9], trans[3], scale), +0xc4..+0xd0 rates,
// +0x160 channel array (0x40-byte entries: NiTransform + channel object at +0x38), +0x170 channel count,
// +0x180 listener}.  in (rdx): {rot xyz at +0, speed +0xc, translation +0x10..+0x18, time +0x1c};
// out (r8): {pitch, 0, heading, speed, translation xyz}.
// Every channel reports a local transform; the summed translation offset and accumulated Euler offsets are
// applied to the stored transforms and folded into the output; all stack objects are one Frame laid out at
// retail's rsp offsets.
#include "types/IMovementTweenerAgent.h"
#include "types/IMovementAgentDataTracker.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "types/MovementTweenerArbiter.h"
#include "global_names.h"  // global names
#include "types/Struct_140f0a0c0.h"
#include "array_element.h"

namespace {
// Struct_141231980_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141231980_unk00 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_141231980_unk00) == 0x20, "Struct_141231980_unk00 layout");
}

namespace {
// Struct_141231980_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141231980_unk00_2 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_141231980_unk00_2) == 0x10, "Struct_141231980_unk00_2 layout");
}

namespace {
// Struct_141231980_ch: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141231980_ch {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141231980_ch) == 0x8, "Struct_141231980_ch layout");
}

namespace {
// Struct_141231980_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141231980_e {
    unsigned char _pad_0[0x4];
    float unk04;  // +04
    float unk08;  // +08
    float unk0C;  // +0C
    float unk10;  // +10
    float unk14;  // +14
    float unk18;  // +18
    float unk1C;  // +1C
    float unk20;  // +20
    unsigned char _pad_24[0x14];
    Struct_141231980_ch* unk38;  // 38
};
static_assert(sizeof(Struct_141231980_e) == 0x40, "Struct_141231980_e layout");
}

namespace {
// Struct_141231980_in: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141231980_in {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int yaw;                 // 08  src: GUESS (medium)
    unsigned int length;                 // 0C  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    float unk1C;  // +1C
};
static_assert(sizeof(Struct_141231980_in) == 0x20, "Struct_141231980_in layout");
}

namespace {
// Struct_141231980_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141231980_out {
    float unk00;                        // 00
    unsigned int unk04;                 // 04
    float yaw;                        // 08  src: GUESS (low)
    float length;                        // 0C  src: GUESS (low)
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141231980_out) == 0x20, "Struct_141231980_out layout");
}

extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_1420ced98[];  // NiMatrix3 identity (9 floats)

extern "C" void IMovementState_GetTransform(char* self, float* a2);  // 1411d66f0
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" void MovementUtils_ComputeRotationFromEulerAngles(float p1, float p2, float p3, float* out);  // 14120e350
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" float crt_fmodf(float x, float y);  // 1415a988e: fmodf
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf

namespace {

struct Frame {
    float X[12];                        // +0x20 channel transform {trans[3], rot[9]} / scratch matrix
    float A50, A54, A58;                // +0x50 accumulated Euler offsets
    float S2;                           // +0x5c
    float f60, f64;                     // +0x60
    float o68, o6c, o70;                // +0x68 Euler out
    float pad74;
    float Rm[9];  // +0x78 blended rotation
    float pad9c;
    float H[3];  // +0xa0 heading vector
    float padAc;
    float spill[4];                     // +0xb0
    float Y[13];                        // +0xc0 NiTransform
    float padF4;
    float M[12];  // +0xf8 source rotation + zeroed tail
    float pad128[2];
    float Z[13];  // +0x130 NiTransform
    float pad164;
    float tmp[13];  // +0x168 NiTransform out
};

inline float gf(char* d) { return *(float*)d; }
inline float F(char* p, int off) { return *(float*)(p + off); }
inline float fabsm(float x) { return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff)))); }
// ucomiss + jnz: differs only when ordered and not equal
inline bool ne(float a, float b) { return a < b || a > b; }

inline bool rotDiffers(const float* r) {
    const float* id = (const float*)NiMatrix3_IDENTITY;
    return ne(r[0], id[0]) || ne(r[1], id[1]) || ne(r[2], id[2]) || ne(r[3], id[3]) || ne(r[4], id[4]) ||
           ne(r[5], id[5]) || ne(r[6], id[6]) || ne(r[7], id[7]) || ne(r[8], id[8]);
}

inline void copyXf(char* dst, const float* src) {
    _mm_storeu_ps((float*)dst, _mm_loadu_ps(src));
    _mm_storeu_ps((float*)&((Struct_140f0a0c0*)dst)->unk10, _mm_loadu_ps(src + 4));
    unsigned* d = (unsigned*)dst;
    const unsigned* s = (const unsigned*)src;
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
    d[11] = s[11];
    d[12] = s[12];
}

inline void rot9(float* dst, const float* src) {
    _mm_storeu_ps(dst, _mm_loadu_ps(src));
    _mm_storeu_ps(dst + 4, _mm_loadu_ps(src + 4));
    ((unsigned*)dst)[8] = ((const unsigned*)src)[8];
}

inline float wrapPi(float a) {
    const float pi = 3.1415927410125732f;
    const float npi = -3.1415927410125732f;
    const float tau = 6.2831854820251465f;
    if (a > pi) return crt_fmodf(a - npi, tau) - pi;
    if (!(a >= npi)) return crt_fmodf(a - npi, tau) + pi;
    return a;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141231980(MovementTweenerArbiter* self, Struct_141231980_in* in, Struct_141231980_out* out) {
    float S1 = gf(g_HighProcessData_ctor_float);
    float S2init = gf(g_HighProcessData_ctor_float_2);
    float S0 = gf(NiPoint3_ZERO);
    if (self->agentsA.size != 0) {
        Frame f;
        f.S2 = S2init;
        f.M[9] = 0.0f;
        f.M[10] = 0.0f;
        f.M[11] = 0.0f;
        IMovementState_GetTransform((char*)self->movementState, f.M);

        const float tiny = 9.999999747378752e-05f;
        f.A58 = S0;
        f.A50 = S1;
        f.A54 = S2init;
        for (unsigned i = 0; i < self->agentsA.size; ++i) {
            Struct_141231980_e* e = ARRAY_ELEMENT(Struct_141231980_e, (*(void**)&self->agentsA), (unsigned long long)i);
            Struct_141231980_ch* ch = e->unk38;
            if (!ch) continue;
            f.X[3] = 1.0f;
            f.X[4] = 0.0f;
            f.X[5] = 0.0f;
            f.X[6] = 0.0f;
            f.X[11] = 1.0f;
            f.X[7] = 1.0f;
            f.X[8] = 0.0f;
            f.X[9] = 0.0f;
            f.X[10] = 0.0f;
            f.X[0] = gf(NiPoint3_ZERO);
            f.X[1] = gf(g_HighProcessData_ctor_float);
            f.X[2] = gf(g_HighProcessData_ctor_float_2);
            ((void (*)(char*, char*, float*))(*(const IMovementTweenerAgent_vtbl**)ch)->Update)((char*)ch, (char*)in, f.X);
            Struct_141231980_ch* lis = (Struct_141231980_ch*)self->dataTracker;
            ((void (*)(char*, char*, float*))(*(const IMovementAgentDataTracker_vtbl**)lis)->TrackAgentData)((char*)lis, (char*)ch, f.X);

            float R0 = *(float*)&self->accumulatedInputTransform[0], R1 = *(float*)&self->accumulatedInputTransform[4], R2 = *(float*)&self->accumulatedInputTransform[8];
            float R3 = *(float*)&self->accumulatedInputTransform[12], R4 = *(float*)&self->accumulatedInputTransform[16], R5 = *(float*)&self->accumulatedInputTransform[20];
            float R6 = *(float*)&self->accumulatedInputTransform[24], R7 = *(float*)&self->accumulatedInputTransform[28], R8 = *(float*)&self->accumulatedInputTransform[32];
            float E0 = F((char*)e, 0), E1 = *(float*)&e->unk04, E2 = *(float*)&e->unk08, E3 = *(float*)&e->unk0C, E4 = *(float*)&e->unk10, E5 = *(float*)&e->unk14;
            float E6 = *(float*)&e->unk18, E7 = *(float*)&e->unk1C, E8 = *(float*)&e->unk20;
            float P0 = (R0 * E0 + R3 * E1) + R6 * E2;
            float P1 = (R0 * E3 + R3 * E4) + R6 * E5;
            float P2 = (R3 * E7 + R0 * E6) + R6 * E8;
            float Q0 = (R1 * E0 + R4 * E1) + R7 * E2;
            float Q1 = (R1 * E3 + R4 * E4) + R7 * E5;
            float Q2 = (R1 * E6 + R4 * E7) + R7 * E8;
            float T0 = (R2 * E0 + R5 * E1) + R8 * E2;
            float T1 = (R2 * E3 + R5 * E4) + R8 * E5;
            float T2 = (R2 * E6 + R5 * E7) + R8 * E8;
            float tx = f.X[0], ty = f.X[1], tz = f.X[2];
            float D0 = (Q0 * ty + P0 * tx) + T0 * tz;
            float D1 = (Q1 * ty + P1 * tx) + T1 * tz;
            float D2 = (Q2 * ty + P2 * tx) + T2 * tz;
            S0 = S0 + D0;
            S1 = S1 + D1;
            f.S2 = f.S2 + D2;

            float* rot = &f.X[3];
            bool rotNi = rotDiffers(rot);
            if (rotNi) {
                f.o68 = 0.0f;
                f.o6c = 0.0f;
                f.o70 = 0.0f;
                NiMatrix3_ToEulerAnglesZXY(rot, &f.o70, &f.o68, &f.o6c);
                f.A58 = f.A58 + f.o68;
                f.A50 = f.A50 + f.o6c;
                f.A54 = f.A54 + f.o70;
            }
            if (fabsm(f.X[0] - gf(NiPoint3_ZERO)) >= tiny || fabsm(f.X[1] - gf(g_HighProcessData_ctor_float)) >= tiny ||
                fabsm(f.X[2] - gf(g_HighProcessData_ctor_float_2)) >= tiny || rotDiffers(rot)) {
                rot9(f.Y, rot);
                f.Y[9] = f.X[0];
                f.Y[10] = f.X[1];
                f.Y[11] = f.X[2];
                f.Y[12] = 1.0f;
                float* r = NiTransform_times((float*)e, f.tmp, f.Y);
                copyXf((char*)e, r);
            }
        }

        float zA, xA, yA;
        float* M = f.M;
        float W0 = (S0 * M[0] + M[3] * S1) + f.S2 * M[6];
        float W1 = (S0 * M[1] + M[4] * S1) + f.S2 * M[7];
        float W2 = (S0 * M[2] + M[5] * S1) + f.S2 * M[8];
        float rotCorner;
        {
            float originX = gf(NiPoint3_ZERO), c45c = gf(g_HighProcessData_ctor_float), c460 = gf(g_HighProcessData_ctor_float_2);
            if (fabsm(f.A58 - originX) >= tiny || fabsm(f.A50 - c45c) >= tiny || fabsm(f.A54 - c460) >= tiny) {
                MovementUtils_ComputeRotationFromEulerAngles(f.A54, f.A58, f.A50, f.Rm);
                zA = f.A54;
                rotCorner = f.Rm[8];
                xA = f.A58;
                yA = f.A50;
            } else {
                f.Rm[0] = 1.0f;
                f.Rm[1] = 0.0f;
                f.Rm[2] = 0.0f;
                f.Rm[3] = 0.0f;
                f.Rm[8] = 1.0f;
                f.Rm[4] = 1.0f;
                f.Rm[5] = 0.0f;
                f.Rm[6] = 0.0f;
                f.Rm[7] = 0.0f;
                rotCorner = 1.0f;
                zA = c460;
                xA = originX;
                yA = c45c;
            }
        }
        float* Rm = f.Rm;
        float inv = 1.0f / *(float*)&in->unk1C;
        self->stateLastFrameSpeedVector.z = W2 * inv;
        self->stateLastFrameSpeedVector.y = W1 * inv;
        self->stateLastFrameSpeedVector.x = W0 * inv;
        self->stateLastFrameRotationSpeed = zA / *(float*)&in->unk1C;
        float inv2 = 1.0f / *(float*)&in->unk1C;
        float N0 = ((W1 * Rm[3] + W0 * Rm[0]) + W2 * Rm[6]) * inv2;
        float N1 = ((W1 * Rm[4] + W0 * Rm[1]) + W2 * Rm[7]) * inv2;
        float N2 = ((W1 * Rm[5] + W0 * Rm[2]) + W2 * rotCorner) * inv2;
        float U0 = inv2 * xA;
        float U1 = inv2 * yA;
        float U2 = inv2 * zA;

        float Vx, Vy, Vz;
        if (fabsm(F((char*)in, 0) - gf(NiPoint3_ZERO)) >= tiny || fabsm(*(float*)&in->unk04 - gf(g_HighProcessData_ctor_float)) >= tiny ||
            fabsm(*(float*)&in->yaw - gf(g_HighProcessData_ctor_float_2)) >= tiny) {
            float* Mx = f.X;
            MovementUtils_ComputeRotationFromEulerAngles(*(float*)&in->yaw, F((char*)in, 0), *(float*)&in->unk04, Mx);
            const float unitYx = 0.0f, c1c = 1.0f, c20 = 0.0f;  // DAT_1420d4a18 / 1c / 20 (NiPoint3 unit Y)
            float s = *(float*)&in->length;
            Vx = ((Mx[0] * unitYx + Mx[1] * c1c) + Mx[2] * c20) * s;
            Vy = ((Mx[3] * unitYx + Mx[4] * c1c) + Mx[5] * c20) * s;
            Vz = ((Mx[6] * unitYx + Mx[7] * c1c) + Mx[8] * c20) * s;
        } else {
            Vx = gf(NiPoint3_ZERO);
            Vy = *(float*)&in->length;
            Vz = gf(g_HighProcessData_ctor_float_2);
        }

        {
            float G0 = (Vy * *(float*)&self->accumulatedTweenTransform[12] + Vx * *(float*)&self->accumulatedTweenTransform[0]) + Vz * *(float*)&self->accumulatedTweenTransform[24];
            float G1 = (Vy * *(float*)&self->accumulatedTweenTransform[16] + Vx * *(float*)&self->accumulatedTweenTransform[4]) + Vz * *(float*)&self->accumulatedTweenTransform[28];
            float G2 = (Vy * *(float*)&self->accumulatedTweenTransform[20] + Vx * *(float*)&self->accumulatedTweenTransform[8]) + Vz * *(float*)&self->accumulatedTweenTransform[32];
            float H0 = N0 + G0;
            float H1 = N1 + G1;
            float H2 = G2 + N2;
            f.H[0] = H0;
            f.H[1] = H1;
            f.H[2] = H2;
            float m = (H1 * H1 + H0 * H0) + H2 * H2;
            if (!(m > tiny)) {
                ((unsigned*)out)[0] = in->unk00;
                out->unk04 = in->unk04;
                *(unsigned int*)&out->yaw = in->yaw;
                *(unsigned int*)&out->length = 0;
            } else {
                const float pi = 3.1415927410125732f;
                float yaw = NiPoint3_GetZAngleFromVector(f.H);
                out->yaw = yaw;
                out->yaw = wrapPi(yaw);
                float horizontalY = f.H[1], horizontalX = f.H[0], h2 = f.H[2];
                float hz = horizontalY * horizontalY + horizontalX * horizontalX;
                float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(h2 * h2 + hz)));
                float hl = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(hz)));
                float c = hl * (1.0f / len);
                float a;
                if (c > -1.0f) {
                    if (c >= 1.0f) {
                        a = 0.0f;
                    } else {
                        a = acosf_a98fa(c);
                        h2 = f.H[2];
                    }
                } else {
                    a = pi;
                }
                if (h2 > 0.0f) a = -a;
                out->unk00 = a;
                out->unk00 = wrapPi(a);
                out->length = len;
                out->unk04 = 0;
            }
        }
        out->unk10 = U0 + *(float*)&in->unk10;
        out->unk14 = U1 + *(float*)&in->unk14;
        out->unk18 = U2 + *(float*)&in->unk18;
        f.Z[12] = 1.0f;
        {
            float s = *(float*)&in->unk1C;
            float rx = s * *(float*)&in->unk10;
            float ry = s * *(float*)&in->unk14;
            float rz = s * *(float*)&in->unk18;
            f.Z[9] = Vx * s;
            f.Z[10] = Vy * s;
            f.Z[11] = Vz * s;
            MovementUtils_ComputeRotationFromEulerAngles(rz, rx, ry, f.Z);
            copyXf((char*)&self->accumulatedInputTransform[0], NiTransform_times((float*)&self->accumulatedInputTransform[0], f.tmp, f.Z));
        }
        if (fabsm(W0 - gf(NiPoint3_ZERO)) >= tiny || fabsm(W1 - gf(g_HighProcessData_ctor_float)) >= tiny ||
            fabsm(W2 - gf(g_HighProcessData_ctor_float_2)) >= tiny || rotDiffers(f.Rm)) {
            rot9(f.Y, f.Rm);
            f.Y[9] = W0;
            f.Y[10] = W1;
            f.Y[11] = W2;
            f.Y[12] = 1.0f;
            copyXf((char*)&self->accumulatedTweenTransform[0], NiTransform_times((float*)&self->accumulatedTweenTransform[0], f.tmp, f.Y));
        }
    } else {
        *(unsigned int*)&out->length = in->length;
        ((unsigned*)out)[0] = in->unk00;
        out->unk04 = in->unk04;
        *(unsigned int*)&out->yaw = in->yaw;
        *(unsigned int*)&out->unk10 = in->unk10;
        *(unsigned int*)&out->unk14 = in->unk14;
        *(unsigned int*)&out->unk18 = in->unk18;
    }
}
