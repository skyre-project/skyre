// ExtraRefrPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRefrPath.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraRefrPath.cpp.
#include "types/ExtraRefrPath.h"
#include "mem_tag_ref_assign_new_base.h"
#include <math.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names
namespace {
// Struct_14018b650_outFlag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018b650_outFlag {
    unsigned char isAlmostDone;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14018b650_outFlag) == 0x8, "Struct_14018b650_outFlag layout");
}
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
extern "C" float DAT_1420772c8;
extern "C" float DAT_1420ced68, DAT_1420ced6c, DAT_1420ced70;
extern "C" unsigned long long DAT_142077200[8];
extern "C" void BSPathingSpline_SetKeys(void*, void*, void*, void*, void*);  // 140190410
extern "C" char sub_1411b52c0(float* seg, float t, float len, bool flag, float* outT, unsigned* outPt, float tol);
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void);  // 140ce0f30
extern "C" void BSSpline_Interpolate_NiPoint3(void*, long long, long long, void*, void*, float, void*, void*);  // 14018db40
extern "C" void CubicSegment_EvaluateDerivative(void*, float, void*);  // 1411b5370
extern "C" void NiMatrix3_ToEulerAnglesXYZ(void*, void*, void*, void*, void*, void*, float);  // 140eddc30

// sub_14018b650  name: ExtraRefrPath::ComputeNextPosition  // src: LE_MAP (?ComputeNextPosition@ExtraRefrPath@@QAE_NABVNiPoint3@@MAAV2@1AA_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14018b650 -- compute a constrained aim/orientation update for a projectile:
// build a spline frame from the stored pose, optionally solve a guided path (mode 0) or a
// cross-product-normalised frame (mode 1), wrap the resulting euler deltas into [-pi,pi],
// clamp each to +/-limit, and emit the target vector; returns whether it was unclamped.
unsigned long long ExtraRefrPath::ComputeNextPosition(float* aimPose /* src: GUESS (medium) */, float limit /* src: GUESS (medium) */, unsigned* outVec /* src: GUESS (medium) */, float* outTarget /* src: GUESS (medium) */, void* outFlag__p) {
    SKD_FN(14018b650);
    Struct_14018b650_outFlag* outFlag /* src: GUESS (medium) */ = (Struct_14018b650_outFlag*)outFlag__p;
    float frame[16];  // src: GUESS (low) spline frame basis
    for (int i = 0; i < 5; ++i) {
        frame[i * 3 + 0] = NiPoint3_ZERO;
        frame[i * 3 + 1] = g_HighProcessData_ctor_float;
        frame[i * 3 + 2] = g_HighProcessData_ctor_float_2;
    }
    *(unsigned*)&frame[15] = 0x7f7fffffu;

    float blkA[6];  // src: GUESS (low) this[0x10..0x24]
    float blkB[6];  // src: GUESS (low) this[0x34..0x48]  (reused as scratch in mode 1)
    *(unsigned long long*)&blkA[0] = *(unsigned long long*)&this->startPos.x;
    *(unsigned long long*)&blkA[2] = *(unsigned long long*)&this->startPos.z;
    blkA[4] = this->startTangent.y;
    blkA[5] = this->startTangent.z;
    *(unsigned long long*)&blkB[0] = *(unsigned long long*)&this->goalPos.x;
    *(unsigned long long*)&blkB[2] = *(unsigned long long*)&this->goalPos.z;
    blkB[4] = this->goalTangent.y;
    blkB[5] = this->goalTangent.z;

    BSPathingSpline_SetKeys(frame, blkA, &blkA[3], blkB, &blkB[3]);

    float step = limit * this->speed;  // src: GUESS (low) solver step
    if (step <= 0.05f) step = 0.05f;
    float t = this->currentParameter;  // src: GUESS (medium) path parameter
    float tolerance = step * 0.1f;  // src: GUESS (medium) solver tolerance

    char hit = sub_1411b52c0(frame, t, step, 1, &t, outVec, tolerance);  // src: GUESS (medium) solver result

    unsigned char flag;  // src: GUESS (medium) clamped-range flag
    if (fRefTranslationAlmostDonePercent <= this->currentParameter || t < fRefTranslationAlmostDonePercent)
        flag = 0;
    else
        flag = 1;
    outFlag->isAlmostDone = flag;
    this->currentParameter = t;

    // the target point is ONE float[3] (retail [rsp+0x40..0x48]): sub_14018db40 writes all three through its param_7,
    // sub_140eddc30 gets &o[0], &o[1], &o[2]. Three separate locals let the 12-byte write land on whatever the compiler
    // put after `ox` -- it clobbered the caller's saved rbx (the ref in sub_1402ba8b0), crashing exterior cells
    // with spline-moving refs (Riverwood route, 2026-11-07)
    float o[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) target point
    float& ox = o[0];
    float& oy = o[1];
    float& oz = o[2];

    if (hit != '\0') {
        if ((int)this->type == 0) {
            // retail [rbp-0x30]: ONE 0x5c-byte object -- +0x00 array (sub_140ce0cb0), +0x10 u32 list (sub_140ce0970),
            // +0x18 u32 1, +0x1c the 0x40-byte spline coefficient block from 0x142077200. sub_14018db40 reads the
            // block at +0x1c..+0x58 of the object it is given; separate locals handed it stack garbage.
            struct alignas(8) Spline {
                long long arr[2];
                unsigned list;
                unsigned pad;
                unsigned one;
                unsigned char blk[0x40];
            } sp;  // src: GUESS (high) spline object layout from retail
            static_assert(sizeof(((Spline*)0)->arr) == 0x10, "");
            static_assert(offsetof(Spline, list) == 0x10 && offsetof(Spline, one) == 0x18 &&
                              offsetof(Spline, blk) == 0x1c,
                          "retail layout");
            BSTArrayHeapAllocator_ctor(sp.arr);
            BSTArrayBase_ctor(&sp.list);
            sp.one = 1;
            memcpy(sp.blk, g_ExtraRefrPath_ComputeNextPosition_vector, sizeof(sp.blk));
            BSSpline_Interpolate_NiPoint3(&sp, (long long)&this->startEuler, (long long)&this->goalEuler, &NiPoint3_ZERO, &NiPoint3_ZERO,
                                          this->currentParameter, o, blkB);
            if (sp.arr[0] != 0) {
                BSTArrayHeapAllocator_Deallocate(sp.arr);
                sp.list = 0;
            }
            BSTArrayBase_dtor_e0ca0(&sp.list);
            BSTArrayHeapAllocator_dtor();  // empty in retail (retail passes &sp)
        } else if ((int)this->type == 1) {
            blkB[0] = NiPoint3_ZERO;
            blkB[1] = g_HighProcessData_ctor_float;
            blkB[2] = g_HighProcessData_ctor_float_2;
            CubicSegment_EvaluateDerivative(frame, t, blkB);
            float len = sqrtf(blkB[1] * blkB[1] + blkB[0] * blkB[0] + blkB[2] * blkB[2]);  // src: GUESS (low) vector length
            if (len <= 1e-06f) {
                blkB[0] = 0.0f;
                blkA[4] = 0.0f;
                len = 0.0f;
            } else {
                len = 1.0f / len;
                blkB[0] = blkB[0] * len;
                blkA[4] = blkB[1] * len;
                len = blkB[2] * len;
            }
            blkB[2] = len;
            blkB[1] = blkA[4];
            float cx = blkA[4] * g_BSCubeMapCamera_SetFace_float_8 - len * g_BSCubeMapCamera_SetFace_float_7;  // src: GUESS (low) cross product x
            float cy = len * g_BSCubeMapCamera_SetFace_float_6 - blkB[0] * g_BSCubeMapCamera_SetFace_float_8;  // src: GUESS (low) cross product y
            float cz = blkB[0] * g_BSCubeMapCamera_SetFace_float_7 - blkA[4] * g_BSCubeMapCamera_SetFace_float_6;  // src: GUESS (low) cross product z
            float crossLength = sqrtf(cy * cy + cx * cx + cz * cz);  // src: GUESS (low) cross length
            if (crossLength <= 1e-06f) {
                cx = 0.0f;
                cy = 0.0f;
                crossLength = 0.0f;
            } else {
                crossLength = 1.0f / crossLength;
                cx = crossLength * cx;
                cy = crossLength * cy;
                crossLength = crossLength * cz;
            }
            float dx = len * cy - blkA[4] * crossLength;  // src: GUESS (low) second cross component
            blkA[5] = blkB[0] * crossLength - len * cx;
            float dz = blkA[4] * cx - blkB[0] * cy;  // src: GUESS (low) second cross component
            float upLength = sqrtf(blkA[5] * blkA[5] + dx * dx + dz * dz);  // src: GUESS (low) second length
            if (upLength <= 1e-06f) {
                dx = 0.0f;
                blkA[5] = 0.0f;
                dz = 0.0f;
            } else {
                upLength = 1.0f / upLength;
                dx = dx * upLength;
                blkA[5] = blkA[5] * upLength;
                dz = dz * upLength;
            }
            // the rows of the rotation: across, along and up the path
            float rotation[9] = {cx, blkB[0], dx, cy, blkA[4], blkA[5], crossLength, len, dz};
            NiMatrix3_ToEulerAnglesXYZ(rotation, &ox, &oy, &oz, &t, outVec, tolerance);
        }
    } else {
        outVec[0] = *(unsigned int*)&this->goalPos.x;
        outVec[1] = *(unsigned int*)&this->goalPos.y;
        outVec[2] = *(unsigned int*)&this->goalPos.z;
        ox = this->goalEuler.x;
        oy = this->goalEuler.y;
        oz = this->goalEuler.z;
    }

    limit = limit * this->maxRotSpeed;
    float bx = *aimPose;  // src: GUESS (medium) current aim x
    float da = ox - bx;  // src: GUESS (medium) euler delta x
    float db = oy - aimPose[1];  // src: GUESS (medium) euler delta y
    float dc = oz - aimPose[2];  // src: GUESS (medium) euler delta z

    if (da > 3.1415927f) {
        da = fmodf(da + 3.1415927f, 6.2831855f);
        da = da - 3.1415927f;
    } else if (da < -3.1415927f) {
        da = fmodf(da + 3.1415927f, 6.2831855f);
        da = da + 3.1415927f;
    }
    if (db > 3.1415927f) {
        db = fmodf(db + 3.1415927f, 6.2831855f);
        db = db - 3.1415927f;
    } else if (db < -3.1415927f) {
        db = fmodf(db + 3.1415927f, 6.2831855f);
        db = db + 3.1415927f;
    }
    if (dc > 3.1415927f) {
        dc = fmodf(dc + 3.1415927f, 6.2831855f);
        dc = dc - 3.1415927f;
    } else if (dc < -3.1415927f) {
        dc = fmodf(dc + 3.1415927f, 6.2831855f);
        dc = dc + 3.1415927f;
    }

    bool unclamped;  // src: GUESS (medium) true when no axis needed clamping
    if (limit <= fabsf(da) || limit <= fabsf(db) || limit <= fabsf(dc)) {
        unclamped = false;
        float lo = -limit;  // src: GUESS (low) negative clamp bound
        float ca = limit;  // src: GUESS (low) clamped x delta
        if (da <= limit) {
            ca = da;
            if (da <= lo) ca = lo;
        }
        float cb = limit;  // src: GUESS (low) clamped y delta
        if (db <= limit) {
            cb = db;
            if (db <= lo) cb = lo;
        }
        float cc = limit;  // src: GUESS (low) clamped z delta
        if (dc <= limit) {
            cc = dc;
            if (dc <= lo) cc = lo;
        }
        outTarget[0] = bx;
        float aimY = aimPose[1];  // src: GUESS (low) pose y
        outTarget[1] = aimY;
        float aimZ = aimPose[2];  // src: GUESS (low) pose z
        outTarget[0] = ca + bx;
        outTarget[1] = cb + aimY;
        outTarget[2] = cc + aimZ;
    } else {
        unclamped = true;
        outTarget[0] = ox;
        outTarget[1] = oy;
        outTarget[2] = oz;
    }

    return (hit != '\0' || !unclamped) ? 0 : 1;
}
