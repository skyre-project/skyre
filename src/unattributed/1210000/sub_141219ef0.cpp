// name: MovementCorrection::ComputeCorrectionTargetVelAndIdle  // src: LE_MAP (?ComputeCorrectionTargetVelAndIdle@MovementCorrection@@ABE_NABUIMovementState@@AAUMovementCorrectionData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 3.6)
// sub_141219ef0: computes relative angle/transform and populates output transform + zero vectors
#include "types/MovementTweenerArbiter.h"
#include <stdint.h>
#include <math.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct NiTransform;

namespace {
// Struct_141219ef0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141219ef0_dst {
    unsigned char _pad_0[0x34];
    unsigned char unk34[0xC];           // 34  src: SHAPE (embedded object: address only)
    unsigned char angleDelta[0xC];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk4C[0xC];           // 4C  src: SHAPE (embedded object: address only)
    unsigned char unk58[0xC];           // 58  src: SHAPE (embedded object: address only)
    unsigned char unk64[0xC];           // 64  src: SHAPE (embedded object: address only)
    unsigned char unk70[0xC];           // 70  src: SHAPE (embedded object: address only)
    unsigned int correctionStartTime;                 // 7C  src: GUESS (medium)
    unsigned int correctionEndTime;                 // 80  src: GUESS (medium)
    unsigned int correctionStartRotateTime;                 // 84  src: GUESS (medium)
};
static_assert(sizeof(Struct_141219ef0_dst) == 0x88, "Struct_141219ef0_dst layout");
}

namespace {
// Struct_141219ef0_src: a record only this function uses, as far as it is known; src: SHAPE (the class is MovementCorrection, field names from there)
struct Struct_141219ef0_src {
    unsigned char _pad_0[0x4];
    float secondAxisX;                        // 04  src: GUESS (low)
    float secondAxisY;                        // 08  src: GUESS (low)
    float secondAxisZ;                        // 0C  src: GUESS (low)
    float targetAngleX;                        // 10  src: GUESS (medium)
    float targetAngleY;                        // 14  src: GUESS (medium)
    float targetAngleZ;                        // 18  src: GUESS (medium)
    float firstAxisX;                        // 1C  src: GUESS (low)
    float firstAxisY;                        // 20  src: GUESS (low)
    float firstAxisZ;                        // 24  src: GUESS (low)
    float startAngleX;                        // 28  src: GUESS (medium)
    float startAngleY;                        // 2C  src: GUESS (medium)
    float startAngleZ;                        // 30  src: GUESS (medium)
    unsigned char _pad_34[0x48];
    unsigned int correctionStartTime;                 // 7C
    unsigned int correctionEndTime;                 // 80
    unsigned int correctionStartRotateTime;                 // 84
};
static_assert(sizeof(Struct_141219ef0_src) == 0x88, "Struct_141219ef0_src layout");
}

extern "C" float* NiMatrix3_times(const void* A, void* out, const void* B);  // 1401d6580
extern "C" void IMovementState_GetTransform(void* self, NiTransform* a2);  // 1411d66f0
extern "C" void MovementUtils_ComputeRotationBetweenDirectionVectors(const float* a1, const float* a2, float* a3);  // 14120f240

extern "C" float DAT_1420ced98[9];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {

struct Point3 {
    float x, y, z;
};

struct Matrix3 {
    float m[9];
};

struct Transform {
    Matrix3 rot;
    Point3 pos;
    float scale;
};

__forceinline float FastSqrt(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}

__forceinline void CopyZeroPoint(float* dst) {
    dst[0] = NiPoint3_ZERO;
    dst[1] = g_HighProcessData_ctor_float;
    dst[2] = g_HighProcessData_ctor_float_2;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_141219ef0(const Struct_141219ef0_src* src /* src: GUESS (medium) */, MovementTweenerArbiter* host /* src: GUESS (low) */, Struct_141219ef0_dst* dst /* src: GUESS (medium) */) {
    Transform hostTransform;  // src: GUESS (low)
    hostTransform.pos.x = 0.0f;
    hostTransform.pos.y = 0.0f;
    hostTransform.pos.z = 0.0f;
    IMovementState_GetTransform(host, (NiTransform*)&hostTransform);

    // host virtual slot 0x20 fills the host position
    Point3 hostPos;  // src: GUESS (medium)
    hostPos.x = 0.0f;
    hostPos.y = 0.0f;
    hostPos.z = 0.0f;
    ((void (*)(void*, Point3*))(*(MovementTweenerArbiter_vtbl**)(host))->RegisterWithController)(host, &hostPos);

    float* outAngles = (float*)&dst->angleDelta;  // src: GUESS (medium)
    outAngles[0] = src->targetAngleX;
    outAngles[1] = src->targetAngleY;
    outAngles[2] = src->targetAngleZ;

    float dx = outAngles[0] - hostPos.x;  // src: GUESS (low)
    float dy = outAngles[1] - hostPos.y;  // src: GUESS (low)
    float dz = outAngles[2] - hostPos.z;  // src: GUESS (low)
    outAngles[0] = dx;
    outAngles[1] = dy;
    outAngles[2] = dz;

    float rx = dx - *(const float*)((const char*)src + 0x28);  // src: GUESS (low)
    float ry = outAngles[1] - *(const float*)((const char*)src + 0x2C);  // src: GUESS (low)
    float rz = dz - *(const float*)((const char*)src + 0x30);  // src: GUESS (low)
    outAngles[0] = rx;
    outAngles[1] = ry;
    outAngles[2] = rz;

    // wrap each angle delta into [-pi, pi]
    if (rx > 3.1415927f) {
        outAngles[0] = fmodf(rx - -3.1415927f, 6.2831855f) - 3.1415927f;
    } else if (rx < -3.1415927f) {
        outAngles[0] = fmodf(rx - -3.1415927f, 6.2831855f) + 3.1415927f;
    }

    float ay = outAngles[1];  // src: GUESS (low)
    if (ay > 3.1415927f) {
        outAngles[1] = fmodf(ay - -3.1415927f, 6.2831855f) - 3.1415927f;
    } else if (ay < -3.1415927f) {
        outAngles[1] = fmodf(ay - -3.1415927f, 6.2831855f) + 3.1415927f;
    }

    float az = outAngles[2];  // src: GUESS (low)
    if (az > 3.1415927f) {
        outAngles[2] = fmodf(az - -3.1415927f, 6.2831855f) - 3.1415927f;
    } else if (az < -3.1415927f) {
        outAngles[2] = fmodf(az - -3.1415927f, 6.2831855f) + 3.1415927f;
    }

    *(Transform*)dst = hostTransform;

    // first axis vector from src+0x1C..0x24
    float firstAxisY = src->firstAxisY;  // src: GUESS (low)
    float firstAxisX = src->firstAxisX;  // src: GUESS (low)
    float firstAxisZ = src->firstAxisZ;  // src: GUESS (low)
    float len1 = FastSqrt((firstAxisX * firstAxisX) + (firstAxisY * firstAxisY) + (firstAxisZ * firstAxisZ));  // src: GUESS (low)
    if (len1 > 5.0f) {
        float inv1 = 1.0f / len1;  // src: GUESS (low)
        Point3 dir1;  // src: GUESS (low)
        dir1.x = inv1 * firstAxisX;
        dir1.z = inv1 * firstAxisZ;
        dir1.y = inv1 * firstAxisY;

        // second axis vector from src+0x04..0x0C
        float secondAxisX = src->secondAxisX;  // src: GUESS (low)
        float secondAxisZ = src->secondAxisZ;  // src: GUESS (low)
        float secondAxisY = src->secondAxisY;  // src: GUESS (low)
        float len2 = FastSqrt((secondAxisX * secondAxisX) + (secondAxisY * secondAxisY) + (secondAxisZ * secondAxisZ));  // src: GUESS (low)
        if (len2 > 5.0f) {
            float inv2 = 1.0f / len2;  // src: GUESS (low)
            Point3 dir2;  // src: GUESS (low)
            dir2.x = inv2 * secondAxisX;
            dir2.y = inv2 * secondAxisY;
            dir2.z = inv2 * secondAxisZ;

            Matrix3 rotMat = *(const Matrix3*)NiMatrix3_IDENTITY;  // src: GUESS (low)
            MovementUtils_ComputeRotationBetweenDirectionVectors(&dir1.x, &dir2.x, rotMat.m);

            Matrix3 tmpMat;  // src: GUESS (low)
            float* rotated = NiMatrix3_times(dst, tmpMat.m, rotMat.m);  // src: GUESS (low)
            *(Matrix3*)dst = *(const Matrix3*)rotated;
        }
    }

    CopyZeroPoint((float*)&dst->unk34);

    dst->correctionStartTime = src->correctionStartTime;
    dst->correctionEndTime = src->correctionEndTime;
    dst->correctionStartRotateTime = src->correctionStartRotateTime;

    CopyZeroPoint((float*)&dst->unk4C);
    CopyZeroPoint((float*)&dst->unk58);
    CopyZeroPoint((float*)&dst->unk64);
    CopyZeroPoint((float*)&dst->unk70);

    return 1;
}
