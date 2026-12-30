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
extern "C" void IMovementState_GetTransform(void* self, char* a2);
extern "C" long long IMovementState_GetDirectionVector(void* self, void* a2, unsigned char a3);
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
// Struct_14121a2f0_state: a record only this function uses, as far as it is known; src: SHAPE (used as MovementCorrection by the code it comes from or goes to, field names from there)
struct Struct_14121a2f0_state {
    unsigned char _pad_0[0x4];
    float offsetX;                        // 04  src: GUESS (medium)
    float offsetY;                        // 08  src: GUESS (medium)
    float offsetZ;                        // 0C  src: GUESS (medium)
    float eulerX;                        // 10  src: GUESS (medium)
    float eulerY;                        // 14  src: GUESS (medium)
    float eulerZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x60];
    unsigned int correctionStartTime;                 // 7C
    unsigned int correctionEndTime;                 // 80
    unsigned int correctionStartRotateTime;                 // 84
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
    unsigned int correctionStartTime;                 // 7C  src: GUESS (medium)
    unsigned int correctionEndTime;                 // 80  src: GUESS (medium)
    unsigned int correctionStartRotateTime;                 // 84  src: GUESS (medium)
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
    unsigned int correctionType;  // 00  src: GUESS (low) (field of MovementCorrection)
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
    unsigned int correctionStartTime;                 // 7C  src: GUESS (low) (field of MovementCorrection)
    unsigned int correctionEndTime;                 // 80  src: GUESS (low) (field of MovementCorrection)
    unsigned int correctionStartRotateTime;                 // 84  src: GUESS (low) (field of MovementCorrection)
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

    float offsetX = savedTweenStateRaw[4] - (pos[0] + savedTweenStateRaw[0xD]);
    float offsetY = savedTweenStateRaw[5] - (pos[1] + savedTweenStateRaw[0xE]);
    float offsetZ = savedTweenStateRaw[6] - (pos[2] + savedTweenStateRaw[0xF]);
    output[0x10] = offsetX;
    output[0x11] = offsetY;
    output[0x12] = offsetZ;
    wrapAngle(&output[0x10]);
    wrapAngle(&output[0x11]);
    wrapAngle(&output[0x12]);

    for (int i = 0; i < 13; ++i)
        output[i] = xf[i];

    float velocityY = savedTweenStateRaw[0xB], velocityX = savedTweenStateRaw[0xA], velocityZ = savedTweenStateRaw[0xC];
    float l = len3(velocityX, velocityY, velocityZ);
    if (l > 10.0f) {
        float fromDirection[4];
        float toDirection[4];
        float rotationMatrix[10];
        float product[52];
        float inv = 1.0f / l;
        fromDirection[0] = ((xf[0] * velocityX + xf[1] * velocityY) + xf[2] * velocityZ) * inv;
        fromDirection[1] = ((xf[3] * velocityX + xf[4] * velocityY) + xf[5] * velocityZ) * inv;
        float deltaX = savedTweenStateRaw[1] - xf[9];
        float deltaZ = savedTweenStateRaw[3] - xf[11];
        float verticalGap = savedTweenStateRaw[2] - xf[10];
        fromDirection[2] = ((xf[6] * velocityX + xf[7] * velocityY) + xf[8] * velocityZ) * inv;
        float length = sqrtf((verticalGap * verticalGap + deltaX * deltaX) + deltaZ * deltaZ);
        if (length > 10.0f) {
            float inv2 = 1.0f / length;
            toDirection[0] = inv2 * deltaX;
            toDirection[1] = inv2 * verticalGap;
            toDirection[2] = inv2 * deltaZ;
            MovementUtils_ComputeRotationBetweenDirectionVectors(fromDirection, toDirection, rotationMatrix);
            float* r = NiMatrix3_times(output, product, rotationMatrix);
            for (int i = 0; i < 8; ++i)
                output[i] = r[i];
            output[8] = r[8];
            velocityY = savedTweenStateRaw[0xB];
            velocityX = savedTweenStateRaw[0xA];
            velocityZ = savedTweenStateRaw[0xC];
        }
    }

    float transformScale = output[0xC];
    float xRowX = output[0], rotXY = output[1], xRowZ = output[2], rotYX = output[3], yRowY = output[4], rotZX = output[6];
    float zRowY = output[7], zRowZ = output[8], yRowZ = output[5];
    float localX = savedTweenStateRaw[1] - ((((output[0] * velocityX + rotXY * velocityY) + velocityZ * xRowZ) * transformScale) + output[9]);
    float localY = savedTweenStateRaw[2] - ((((rotYX * velocityX + yRowY * velocityY) + velocityZ * yRowZ) * transformScale) + output[10]);
    float localZ = savedTweenStateRaw[3] - ((((rotZX * velocityX + zRowY * velocityY) + velocityZ * zRowZ) * transformScale) + output[11]);
    output[0xD] = (localY * rotYX + localX * output[0]) + rotZX * localZ;
    float directionX = vel[0];
    output[0xF] = (localY * yRowZ + localX * xRowZ) + zRowZ * localZ;
    float directionY = vel[1];
    output[0xE] = (localX * rotXY + localY * yRowY) + zRowY * localZ;
    float directionZ = vel[2];
    float prevVelocityY = savedTweenStateRaw[0x11], prevVelocityX = savedTweenStateRaw[0x10], prevVelocityZ = savedTweenStateRaw[0x12];
    float speedNow = len3(directionX, directionY, directionZ);
    float speedPrev = len3(prevVelocityX, prevVelocityY, prevVelocityZ);
    if (fabsf(speedNow - speedPrev) > speedPrev * fTweeningMaxPercentSpeedDelta_Pathfinding) {
        if (speedNow <= 0.1f) {
            directionX = (prevVelocityY * output[1] + prevVelocityX * output[0]) + prevVelocityZ * output[2];
            directionY = (prevVelocityX * output[3] + prevVelocityY * output[4]) + prevVelocityZ * output[5];
            directionZ = (prevVelocityY * output[7] + prevVelocityX * output[6]) + prevVelocityZ * output[8];
        } else {
            float f = speedPrev / speedNow;
            directionX = directionX * f;
            directionY = directionY * f;
            directionZ = vel[2] * f;
        }
    }
    output[0x13] = ((directionY * rotYX + directionX * xRowX) + rotZX * directionZ) - prevVelocityX;
    output[0x14] = ((directionY * yRowY + rotXY * directionX) + zRowY * directionZ) - prevVelocityY;
    output[0x15] = ((directionX * xRowZ + yRowZ * directionY) + zRowZ * directionZ) - prevVelocityZ;

    float otherVelY = savedTweenStateRaw[8], otherVelX = savedTweenStateRaw[7], otherVelZ = savedTweenStateRaw[9];
    float otherPrevY = savedTweenStateRaw[0x14], otherPrevX = savedTweenStateRaw[0x13], otherPrevZ = savedTweenStateRaw[0x15];
    float otherSpeed = len3(otherVelX, otherVelY, otherVelZ);
    float otherPrevSpeed = len3(otherPrevX, otherPrevY, otherPrevZ);
    if (fabsf(otherSpeed - otherPrevSpeed) > otherPrevSpeed * fTweeningMaxPercentSpeedDelta_Pathfinding) {
        if (otherSpeed <= 0.1f) {
            otherVelX = (otherPrevY * output[1] + otherPrevX * output[0]) + otherPrevZ * output[2];
            otherVelY = (otherPrevX * output[3] + otherPrevY * output[4]) + otherPrevZ * output[5];
            otherVelZ = (otherPrevY * output[7] + otherPrevX * output[6]) + otherPrevZ * output[8];
        } else {
            float ratio = otherPrevSpeed / otherSpeed;
            otherVelX = ratio * otherVelX;
            otherVelY = ratio * otherVelY;
            otherVelZ = ratio * otherVelZ;
        }
    }
    output[0x17] = ((yRowY * otherVelY + rotXY * otherVelX) + zRowY * otherVelZ) - otherPrevY;
    output[0x16] = ((rotYX * otherVelY + xRowX * otherVelX) + rotZX * otherVelZ) - otherPrevX;
    output[0x18] = ((xRowZ * otherVelX + yRowZ * otherVelY) + zRowZ * otherVelZ) - otherPrevZ;
    float negatedX = -savedTweenStateRaw[0x19];
    float negatedY = -savedTweenStateRaw[0x1A];
    output[0x1B] = rotationSpeed - savedTweenStateRaw[0x1B];
    output[0x19] = negatedX;
    output[0x1A] = negatedY;
    float turnDiffA = savedTweenStateRaw[0x17] - savedTweenStateRaw[0x1D];
    float turnDiffB = savedTweenStateRaw[0x18] - savedTweenStateRaw[0x1E];
    output[0x1C] = savedTweenStateRaw[0x16] - savedTweenStateRaw[0x1C];
    output[0x1D] = turnDiffA;
    output[0x1E] = turnDiffB;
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
    MovementUtils_ComputeRotationFromEulerAngles(state->eulerZ, state->eulerX, state->eulerY, &rot);

    const M3* res = (const M3*)((float* (*)(const void* A, void* out, const void* B))NiMatrix3_times)(out->rot.m, tmp.m, rot.m);  // src: GUESS (medium)
    out->rot = *res;

    float vx = state->offsetX;  // src: GUESS (medium)
    float vy = state->offsetY;  // src: GUESS (medium)
    float vz = state->offsetZ;  // src: GUESS (medium)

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

    float rx = state->eulerX;  // src: GUESS (low)
    out->euler[0] = rx;
    *(uint32_t*)&out->euler[1] = *(const uint32_t*)&state->eulerY;
    *(uint32_t*)&out->euler[2] = *(const uint32_t*)&state->eulerZ;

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

    out->correctionStartTime = state->correctionStartTime;
    out->correctionEndTime = state->correctionEndTime;
    out->correctionStartRotateTime = state->correctionStartRotateTime;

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
    self->correctionType = in[0];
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
    self->correctionStartTime = in[0x1F];
    self->correctionEndTime = in[0x20];
    unsigned int tail = in[0x21];  // src: GUESS (low) trailing field
    Struct_1412188a0_src* src = (Struct_1412188a0_src*)(in + 1);  // src: GUESS (medium) source block after first field
    self->correctionStartRotateTime = tail;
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
