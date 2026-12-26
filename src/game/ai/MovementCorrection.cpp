// MovementCorrection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementCorrection.h
#include "types/MovementCorrection.h"
#include "types/PathingStreamSaveGame.h"
#include <stdint.h>
#include "types/PathingStreamLoadGame.h"
#include "types/MovementTweenerArbiter.h"
#include "types/Struct_141219ef0.h"
#include "types/IMovementState.h"
#include <math.h>
#include "global_names.h"  // global names
#include <intrin.h>
namespace {
}
extern "C" void sub_141218db0_dummy_unused(void);
extern "C" extern float DAT_1420d4398;
extern "C" float crt_fmodf(float a, float b);
extern "C" void IMovementState_GetTransform(void* a1, char* a2);
extern "C" long long IMovementState_GetDirectionVector(void* a1, void* a2, unsigned char a3);
extern "C" unsigned MovementUtils_ComputeRotationBetweenDirectionVectors(float* a1, float* a2, float* a3);
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);
namespace {
const float kPi = 3.1415927f;
const float kNegPi = -3.1415927f;
const float kTwoPi = 6.2831855f;

inline void wrapAngle(float* p) {
    float v = *p;
    if (v > kPi) {
        *p = crt_fmodf(v - kNegPi, kTwoPi) - kPi;
    } else if (v < kNegPi) {
        *p = crt_fmodf(v - kNegPi, kTwoPi) + kPi;
    }
}

inline float len3(float x, float y, float z) {
    return sqrtf((y * y + x * x) + z * z);
}
}
struct NiTransform;
namespace {
// Struct_14121a2f0_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121a2f0_state {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x60];
    unsigned int unk7C;                 // 7C
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
};
static_assert(sizeof(Struct_14121a2f0_state) == 0x88, "Struct_14121a2f0_state layout");
}
struct M3 {
    float m[9];
};
// Struct_14121a2f0_out: the pose block written for the node (rotation, translated offset, wrapped Euler angles, four reset vectors); src: SHAPE (class not known)
struct Struct_14121a2f0_out {
    M3 rot;  // 00
    unsigned char _pad_24[0x10];
    float pos[3];                       // 34
    float euler[3];                     // 40
    float v4c[3];                       // 4C
    float v58[3];                       // 58
    float v64[3];                       // 64
    float v70[3];                       // 70
    unsigned int unk7C;                 // 7C
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
};
static_assert(sizeof(Struct_14121a2f0_out) == 0x88, "Struct_14121a2f0_out layout");
extern "C" void MovementUtils_ComputeRotationFromEulerAngles(float euler0 /* src: GUESS (low) */, float euler1 /* src: GUESS (low) */, float euler2 /* src: GUESS (low) */, void* rotOut /* src: GUESS (low) */);
extern "C" float DAT_141b5be64;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
__forceinline float NormalizeAngle(float a, float negPi, float pi, float twoPi) {
    if (a > pi) {
        return fmodf(a - negPi, twoPi) - pi;
    }
    if (a < negPi) {
        return fmodf(a - negPi, twoPi) + pi;
    }
    return a;
}
}
namespace {
// Struct_1412188a0_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412188a0_dst_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
};
static_assert(sizeof(Struct_1412188a0_dst_2) == 0x78, "Struct_1412188a0_dst_2 layout");
}
namespace {
// Struct_1412188a0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412188a0_src {
    int unk00;  // 00
    unsigned char _pad_4[0x6C];
    double unk70;  // 70
};
static_assert(sizeof(Struct_1412188a0_src) == 0x78, "Struct_1412188a0_src layout");
}
namespace {
// Struct_1412188a0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412188a0_dst {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned char _pad_78[0x4];
    unsigned int unk7C;                 // 7C
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
};
static_assert(sizeof(Struct_1412188a0_dst) == 0x88, "Struct_1412188a0_dst layout");
}
extern "C" void* crt_memset(void*, int, unsigned __int64);
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

// sub_141218cf0  name: MovementCorrection::Write  // src: FO4_PDB (?Write@MovementCorrection@@QEBAXAEAVBSPathingStreamWrite@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 6.6)
// Writes a 32-bit value and 33 floats from a structure to a stream interface.
uint64_t MovementCorrection::Write(PathingStreamSaveGame* stream /* src: GUESS (medium) */) {
    SKD_FN(141218cf0);
    MovementCorrection* src /* src: GUESS (medium) */ = this;
    // Leading 32-bit value at offset 0 of the source structure
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(stream))->DoWrite_4)(stream, src->correctionType);
    float* cur = (float*)&src->parameters;  // src: GUESS (high)
    size_t remaining = 10;  // src: GUESS (high)
    // 30 floats in 10 triplets starting at offset 0xc
    do {
        ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, cur[-2]);
        ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, cur[-1]);
        ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, cur[0]);
        cur += 3;
        --remaining;
    } while (remaining);
    // Three trailing floats at offsets 0x7c, 0x80, 0x84
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, src->correctionStartTime);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, src->correctionEndTime);
    return ((uint64_t (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, src->correctionStartRotateTime);
}

// sub_141218db0  name: MovementCorrection::Read  // src: FO4_PDB (?Read@MovementCorrection@@QEAAXAEAVBSPathingStreamRead@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 9.8)
// sub_141218db0: vtable-driven fill of a 0x88-byte record (header int + 10 triples + 3 trailing fields), tail-calls last reader
long long MovementCorrection::Read(PathingStreamLoadGame* reader /* src: GUESS (medium) */) {
    SKD_FN(141218db0);
    int* record /* src: GUESS (medium) */ = (int*)this;
    int header;  // src: GUESS (medium) (value read through vtable slot 0x20)
    ((void (*)(void*, int*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_4)(reader, &header);
    int* cursor = record + 3;  // src: GUESS (medium) (walks the triples after the header int)
    *record = header;
    int remaining = 10;  // src: GUESS (high) (loop count of 10 triples)
    do {
        ((void (*)(void*, int*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, cursor - 2);
        ((void (*)(void*, int*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, cursor - 1);
        ((void (*)(void*, int*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, cursor);
        cursor += 3;
        --remaining;
    } while (remaining);
    ((void (*)(void*, int*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, record + 0x1F);
    ((void (*)(void*, int*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, record + 0x20);
    return ((long long (*)(void*, int*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoRead_1)(reader, record + 0x21);
}

// sub_141218ea0  name: MovementCorrection::ComputeCorrectionTargetPosVelAndIdle  // src: LE_MAP (?ComputeCorrectionTargetPosVelAndIdle@MovementCorrection@@ABE_NABUIMovementState@@AAUMovementCorrectionData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141218ea0: MovementTweenerArbiter: computes the relative transform/delta record at a3 (0x88 bytes) between the
// agent a2 and the tween state a1.
char MovementCorrection::ComputeCorrectionTargetPosVelAndIdle(IMovementState* agent /* src: GUESS (medium) */, Struct_141219ef0* outRecordRaw /* src: GUESS (low) */) {
    SKD_FN(141218ea0);
    float* savedTweenStateRaw /* src: GUESS (low) */ = (float*)this;  // src: GUESS (confidence: low) (read off the code: agent -> MovementTweenerArbiter)
    float* output = (float*)outRecordRaw;
    float xf[16];  // src: GUESS (medium) 4x4-ish transform scratch filled by sub_1411d66f0
    float pos[3];  // src: GUESS (medium) agent position from vtbl+0x20
    float vel[3];  // src: GUESS (medium) agent velocity from sub_1411d5f80

    *(unsigned long long*)&xf[9] = 0;
    xf[11] = 0.0f;
    IMovementState_GetTransform(agent, (char*)xf);
    pos[0] = 0.0f;
    pos[1] = 0.0f;
    pos[2] = 0.0f;
    ((IMovementState*)agent)->DoGetEulerAngles((clib::NiPoint3*)pos);
    vel[0] = 0.0f;
    vel[1] = 0.0f;
    vel[2] = 0.0f;
    IMovementState_GetDirectionVector(agent, vel, 0);
    float scale = ((IMovementState*)agent)->DoGetMovementSpeed();  // src: GUESS (low) speed scale
    vel[0] = vel[0] * scale;
    vel[1] = vel[1] * scale;
    vel[2] = vel[2] * scale;
    float rotationSpeed = ((IMovementState*)agent)->DoGetRotationSpeed();

    float d0 = savedTweenStateRaw[4] - (pos[0] + savedTweenStateRaw[0xD]);
    float d1 = savedTweenStateRaw[5] - (pos[1] + savedTweenStateRaw[0xE]);
    float d2 = savedTweenStateRaw[6] - (pos[2] + savedTweenStateRaw[0xF]);
    output[0x10] = d0;
    output[0x11] = d1;
    output[0x12] = d2;
    wrapAngle(&output[0x10]);
    wrapAngle(&output[0x11]);
    wrapAngle(&output[0x12]);

    for (int i = 0; i < 13; ++i)
        output[i] = xf[i];

    float velocityY = savedTweenStateRaw[0xB], velocityX = savedTweenStateRaw[0xA], velocityZ = savedTweenStateRaw[0xC];
    float l = len3(velocityX, velocityY, velocityZ);
    if (l > 10.0f) {
        float v82[4];
        float v81[4];
        float v83[10];
        float v84[52];
        float inv = 1.0f / l;
        v82[0] = ((xf[0] * velocityX + xf[1] * velocityY) + xf[2] * velocityZ) * inv;
        v82[1] = ((xf[3] * velocityX + xf[4] * velocityY) + xf[5] * velocityZ) * inv;
        float deltaX = savedTweenStateRaw[1] - xf[9];
        float deltaZ = savedTweenStateRaw[3] - xf[11];
        float v33 = savedTweenStateRaw[2] - xf[10];
        v82[2] = ((xf[6] * velocityX + xf[7] * velocityY) + xf[8] * velocityZ) * inv;
        float length = sqrtf((v33 * v33 + deltaX * deltaX) + deltaZ * deltaZ);
        if (length > 10.0f) {
            float inv2 = 1.0f / length;
            v81[0] = inv2 * deltaX;
            v81[1] = inv2 * v33;
            v81[2] = inv2 * deltaZ;
            MovementUtils_ComputeRotationBetweenDirectionVectors(v82, v81, v83);
            float* r = NiMatrix3_times(output, v84, v83);
            for (int i = 0; i < 8; ++i)
                output[i] = r[i];
            output[8] = r[8];
            velocityY = savedTweenStateRaw[0xB];
            velocityX = savedTweenStateRaw[0xA];
            velocityZ = savedTweenStateRaw[0xC];
        }
    }

    float v36 = output[0xC];
    float v37 = output[0], v38 = output[1], v39 = output[2], v40 = output[3], v41 = output[4], v42 = output[6];
    float v85 = output[7], v87 = output[8], v86 = output[5];
    float v43 = savedTweenStateRaw[1] - ((((output[0] * velocityX + v38 * velocityY) + velocityZ * v39) * v36) + output[9]);
    float v44 = savedTweenStateRaw[2] - ((((v40 * velocityX + v41 * velocityY) + velocityZ * v86) * v36) + output[10]);
    float v45 = savedTweenStateRaw[3] - ((((v42 * velocityX + v85 * velocityY) + velocityZ * v87) * v36) + output[11]);
    output[0xD] = (v44 * v40 + v43 * output[0]) + v42 * v45;
    float v46 = vel[0];
    output[0xF] = (v44 * v86 + v43 * v39) + v87 * v45;
    float v47 = vel[1];
    output[0xE] = (v43 * v38 + v44 * v41) + v85 * v45;
    float v48 = vel[2];
    float v49 = savedTweenStateRaw[0x11], v50 = savedTweenStateRaw[0x10], v51 = savedTweenStateRaw[0x12];
    float v52 = len3(v46, v47, v48);
    float v53 = len3(v50, v49, v51);
    if (fabsf(v52 - v53) > v53 * fTweeningMaxPercentSpeedDelta_Pathfinding) {
        if (v52 <= 0.1f) {
            v46 = (v49 * output[1] + v50 * output[0]) + v51 * output[2];
            v47 = (v50 * output[3] + v49 * output[4]) + v51 * output[5];
            v48 = (v49 * output[7] + v50 * output[6]) + v51 * output[8];
        } else {
            float f = v53 / v52;
            v46 = v46 * f;
            v47 = v47 * f;
            v48 = vel[2] * f;
        }
    }
    output[0x13] = ((v47 * v40 + v46 * v37) + v42 * v48) - v50;
    output[0x14] = ((v47 * v41 + v38 * v46) + v85 * v48) - v49;
    output[0x15] = ((v46 * v39 + v86 * v47) + v87 * v48) - v51;

    float v55 = savedTweenStateRaw[8], v56 = savedTweenStateRaw[7], v57 = savedTweenStateRaw[9];
    float v58 = savedTweenStateRaw[0x14], v59 = savedTweenStateRaw[0x13], v60 = savedTweenStateRaw[0x15];
    float v61 = len3(v56, v55, v57);
    float v62 = len3(v59, v58, v60);
    if (fabsf(v61 - v62) > v62 * fTweeningMaxPercentSpeedDelta_Pathfinding) {
        if (v61 <= 0.1f) {
            v56 = (v58 * output[1] + v59 * output[0]) + v60 * output[2];
            v55 = (v59 * output[3] + v58 * output[4]) + v60 * output[5];
            v57 = (v58 * output[7] + v59 * output[6]) + v60 * output[8];
        } else {
            float v63 = v62 / v61;
            v56 = v63 * v56;
            v55 = v63 * v55;
            v57 = v63 * v57;
        }
    }
    output[0x17] = ((v41 * v55 + v38 * v56) + v85 * v57) - v58;
    output[0x16] = ((v40 * v55 + v37 * v56) + v42 * v57) - v59;
    output[0x18] = ((v39 * v56 + v86 * v55) + v87 * v57) - v60;
    float n0 = -savedTweenStateRaw[0x19];
    float n1 = -savedTweenStateRaw[0x1A];
    output[0x1B] = rotationSpeed - savedTweenStateRaw[0x1B];
    output[0x19] = n0;
    output[0x1A] = n1;
    float m1 = savedTweenStateRaw[0x17] - savedTweenStateRaw[0x1D];
    float m2 = savedTweenStateRaw[0x18] - savedTweenStateRaw[0x1E];
    output[0x1C] = savedTweenStateRaw[0x16] - savedTweenStateRaw[0x1C];
    output[0x1D] = m1;
    output[0x1E] = m2;
    output[0x1F] = savedTweenStateRaw[0x1F];
    output[0x20] = savedTweenStateRaw[0x20];
    output[0x21] = savedTweenStateRaw[0x21];
    return 1;
}

// sub_14121a2f0  name: MovementCorrection::ComputeCorrectionFixedDelta  // src: LE_MAP (?ComputeCorrectionFixedDelta@MovementCorrection@@ABE_NABUIMovementState@@AAUMovementCorrectionData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14121a2f0: transforms a camera/node state block, normalizes Euler angles to [-pi, pi], and resets 4 vectors
bool MovementCorrection::ComputeCorrectionFixedDelta(MovementTweenerArbiter* node /* src: GUESS (low) */, void* out__p) {
    SKD_FN(14121a2f0);
    const Struct_14121a2f0_state* state /* src: GUESS (low) */ = (const Struct_14121a2f0_state*)this;
    Struct_14121a2f0_out* out /* src: GUESS (low) */ = (Struct_14121a2f0_out*)out__p;
    M3 rot;  // src: GUESS (medium)
    M3 tmp;  // src: GUESS (medium)

    ((void (*)(void* tweener /* src: GUESS (low) */, NiTransform* outPose /* src: GUESS (low) */))IMovementState_GetTransform)(node, (NiTransform*)out);
    MovementUtils_ComputeRotationFromEulerAngles(state->unk18, state->unk10, state->unk14, &rot);

    const M3* res = (const M3*)((float* (*)(const void* A, void* out, const void* B))NiMatrix3_times)(out->rot.m, tmp.m, rot.m);  // src: GUESS (medium)
    out->rot = *res;

    float vx = state->unk04;  // src: GUESS (medium)
    float vy = state->unk08;  // src: GUESS (medium)
    float vz = state->unk0C;  // src: GUESS (medium)

    const float* m = out->rot.m;  // src: GUESS (medium)
    float ox = (vy * m[3] + vx * m[0]) + vz * m[6];
    float oy = (vy * m[4] + vx * m[1]) + vz * m[7];
    float oz = (vy * m[5] + vx * m[2]) + vz * m[8];

    out->pos[0] = ox;
    out->pos[1] = oy;
    out->pos[2] = oz;

    float pi = kFloat_3p141593;  // src: GUESS (low)
    float twoPi = kFloat_6p283185;  // src: GUESS (low)
    float negPi = kFloat_Neg3p141593;  // src: GUESS (low)

    float rx = state->unk10;  // src: GUESS (low)
    out->euler[0] = rx;
    *(uint32_t*)&out->euler[1] = *(const uint32_t*)&state->unk14;
    *(uint32_t*)&out->euler[2] = *(const uint32_t*)&state->unk18;

    if (rx > pi) {
        out->euler[0] = fmodf(rx - negPi, twoPi) - pi;
    } else if (rx < negPi) {
        out->euler[0] = fmodf(rx - negPi, twoPi) + pi;
    }

    float ry = out->euler[1];  // src: GUESS (low)
    if (ry > pi) {
        out->euler[1] = fmodf(ry - negPi, twoPi) - pi;
    } else if (ry < negPi) {
        out->euler[1] = fmodf(ry - negPi, twoPi) + pi;
    }

    float rz = out->euler[2];  // src: GUESS (low)
    if (rz > pi) {
        out->euler[2] = fmodf(rz - negPi, twoPi) - pi;
    } else if (rz < negPi) {
        out->euler[2] = fmodf(rz - negPi, twoPi) + pi;
    }

    out->unk7C = state->unk7C;
    out->unk80 = state->unk80;
    out->unk84 = state->unk84;

    out->v4c[0] = NiPoint3_ZERO;
    out->v4c[1] = g_HighProcessData_ctor_float;
    out->v4c[2] = g_HighProcessData_ctor_float_2;

    out->v58[0] = NiPoint3_ZERO;
    out->v58[1] = g_HighProcessData_ctor_float;
    out->v58[2] = g_HighProcessData_ctor_float_2;

    out->v64[0] = NiPoint3_ZERO;
    out->v64[1] = g_HighProcessData_ctor_float;
    out->v64[2] = g_HighProcessData_ctor_float_2;

    out->v70[0] = NiPoint3_ZERO;
    out->v70[1] = g_HighProcessData_ctor_float;
    out->v70[2] = g_HighProcessData_ctor_float_2;

    return true;
}

// sub_1412188a0  name: MovementCorrection::MovementCorrection  // src: LE_MAP (??0MovementCorrection@@QAE@ABV0@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.5, 4.6 above the next one)
// Copy-construct a 0x84-byte record from a2 into a1 (zero-fill fallback with errno/invalid_parameter on null).
void* MovementCorrection::Construct_1412188a0(unsigned int* in /* src: GUESS (medium) */) {
    SKD_FN(1412188a0);
    Struct_1412188a0_dst* out /* src: GUESS (medium) */ = (Struct_1412188a0_dst*)this;
    Struct_1412188a0_dst* self = out;  // src: GUESS (medium)
    self->unk00 = in[0];
    Struct_1412188a0_dst_2* dst = (Struct_1412188a0_dst_2*)self;  // src: GUESS (medium)
    *(unsigned long long*)dst->unk04 = 0;
    dst = (Struct_1412188a0_dst_2*)&dst->unk04;
    dst->unk08 = 0;
    dst->unk10 = 0;
    dst->unk18 = 0;
    dst->unk20 = 0;
    dst->unk28 = 0;
    dst->unk30 = 0;
    dst->unk38 = 0;
    dst->unk40 = 0;
    dst->unk48 = 0;
    dst->unk50 = 0;
    dst->unk58 = 0;
    dst->unk60 = 0;
    dst->unk68 = 0;
    dst->unk70 = 0;
    self->unk7C = in[0x1F];
    self->unk80 = in[0x20];
    unsigned int tail = in[0x21];  // src: GUESS (low) trailing field
    Struct_1412188a0_src* src = (Struct_1412188a0_src*)(in + 1);  // src: GUESS (medium) source block after first field
    self->unk84 = tail;
    if (dst) {
        if (src) {
            // Copy 0x78 bytes as 16-byte chunks, then the last 8 bytes.
            __m128i* d = (__m128i*)dst;  // src: GUESS (medium)
            const __m128i* s = (const __m128i*)src;  // src: GUESS (medium)
            d[0] = _mm_loadu_si128(s + 0);
            d[1] = _mm_loadu_si128(s + 1);
            d[2] = _mm_loadu_si128(s + 2);
            d[3] = _mm_loadu_si128(s + 3);
            d[4] = _mm_loadu_si128(s + 4);
            d[5] = _mm_loadu_si128(s + 5);
            d[6] = _mm_loadu_si128(s + 6);
            *(double*)&dst->unk70 = src->unk70;
            return out;  // src: GUESS (low)
        }
        crt_memset(dst, 0, 0x78u);
    }
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return out;  // src: GUESS (low)
}

// sub_141218e70  name: MovementCorrection::SetTargetLocation  // src: FO4_PDB (?SetTargetLocation@MovementCorrection@@QEAA_NAEBVNiPoint3@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 7.6 above the next one)
// sub_141218e70: if tag (a1[0]) is 1 or 2, copies the 3-dword vector *a2 into a1[1..3] and returns 1; else 0.
char MovementCorrection::SetTargetLocation(unsigned* vec /* src: GUESS (medium) */) {
    SKD_FN(141218e70);
    unsigned* record /* src: GUESS (medium) */ = (unsigned*)this;
    // record[0] is a tag; only tags 1 and 2 accept the vector (unsigned wrap makes this a range check)
    if (record[0] - 1 > 1)
        return 0;
    record[1] = vec[0];
    record[2] = vec[1];
    record[3] = vec[2];
    return 1;
}
