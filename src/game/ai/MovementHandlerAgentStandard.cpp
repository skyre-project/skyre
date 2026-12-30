// MovementHandlerAgentStandard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentStandard.h
#include "types/MovementHandlerAgentStandard.h"
#include "types/Struct_141236100.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include <math.h>
#include <float.h>
struct MovementAgentPathFollowerStandard;
namespace {
// Struct_1412351c0_query: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412351c0_query {
    unsigned char _pad_0[0x4];
    unsigned char lookupKey[0x8];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int unk0C;                          // 0C
    unsigned char _pad_10[0x30];
    long long unk40;                    // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1412351c0_query) == 0x50, "Struct_1412351c0_query layout");
}
namespace {
// Struct_1412351c0_vtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412351c0_vtbl_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412351c0_vtbl_2) == 0x10, "Struct_1412351c0_vtbl_2 layout");
}
// Opaque_141234f40_cdata: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141234f40_cdata;
namespace {
// Struct_1412351c0_vtbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412351c0_vtbl {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412351c0_vtbl) == 0x10, "Struct_1412351c0_vtbl layout");
}
extern "C" long long DAT_143350a00;
extern "C" MovementAgentPathFollowerStandard* MovementAgentPathFollowerStandard_ctor_d25d0(void*);  // 1411d25d0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* ZeroInit_0x78(void* ctx /* src: GUESS (low) */);  // 141218830
extern "C" void EmptyDtor(void* self);  // 141218890
extern "C" void* BSTSingletonImplicit_QInstance_36cd0(void);  // 141236cd0
extern "C" char MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildSelectionData(void*, void*);  // 141236380
extern "C" char MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildCorrectionData(void*, void*, void*);  // 141236100
// AIProcess_ApplyRotatedOffsetPose
namespace {
struct G22 {
    char* p; /* src: GUESS (low) */
    ~G22() { BSFixedString_Release(p); }
};  // retail rcx = v22
struct G23 {
    char* p; /* src: GUESS (low) */
    ~G23() { EmptyDtor(p); }
};  // retail rcx = v23
}
// Opaque_1412356c0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412356c0_arg4;
// Opaque_1412356c0_outRecord: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412356c0_outRecord;
extern "C" void IMovementState_GetRotation(void* obj, void* mat3);  // 1411d66a0
extern "C" void NiMatrix3_FromEulerAnglesZXY(void* mat3, float, float, float);  // 140edf900
extern "C" bool NiMatrix3_ToEulerAnglesZXY(void* mat3, void* out0, void* out1, void* out2);  // 140edf800
extern "C" unsigned int sub_141218bc0(void* a3, void* a2, void* pos, void* ang);
namespace {
// Struct_141236380_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141236380_record {
    int selectionType;                          // 00  src: GUESS (low)
    float startX;                        // 04  src: GUESS (low)
    float startY;                        // 08  src: GUESS (low)
    float startZ;                        // 0C  src: GUESS (low)
    long long unk10;                    // 10
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    unsigned char angleX[0x4];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angleY[0x4];           // 2C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angleZ[0x4];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float localEndX;                        // 34  src: GUESS (low)
    float localEndY;                        // 38  src: GUESS (low)
    float localEndZ;                        // 3C  src: GUESS (low)
    float unk40;                        // 40
    float unk44;                        // 44
    float unk48;                        // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_141236380_record) == 0x50, "Struct_141236380_record layout");
}
extern "C" void MovementUtils_ComputeRotationFromEulerAngles(float z, float x, float y, void* out9);  // 14120e350
extern "C" float MovementUtils_ComputeAngleBetweenVectors(void* a, void* b);  // 14120e620
extern "C" char DAT_1420d4aa8[];
extern "C" char DAT_14331c458[];

// sub_1412351c0  name: MovementSelectIdleUtils_PlayLargeDeltaIdle  // src: GUESS (confidence: medium) (builds the selection data, picks an idle for the large movement and plays it)
// sub_1412351c0: visitor dispatch over a vtable object; returns success flag (v5).
unsigned char MovementHandlerAgentStandard::LoadGame(void** visitor /* src: GUESS (medium) */) {
    SKD_FN(1412351c0);
    Struct_141236100* self /* src: GUESS (medium) */ = (Struct_141236100*)this;
    long long base = MovementManager_pInstance;  // src: GUESS (low) global block, read at +0x28
    // ONE retail object at rsp0-0x108: the 0x58 path object (ctor sub_1411d25d0 writes the BSFixedString at +0x58) followed by that 0x18 string block (v22, rsp0-0xb0)
    struct {
        char path[0x58];
        char str[0x18];
    } o21;  // src: GUESS (low) path object plus its string block
    char(&strBlock)[0x18] = o21.str;  // src: GUESS (low)
    G22 g22 = {strBlock};  // src: GUESS (low) RAII release of the string block
    char ctx23[0x90];  // src: GUESS (low)
    G23 g23 = {ctx23};  // src: GUESS (low) RAII cleanup of the context
    char(&path)[0x58] = o21.path;  // src: GUESS (low)
    MovementAgentPathFollowerStandard_ctor_d25d0(&o21);
    ZeroInit_0x78(ctx23);
    unsigned char success = 0;  // src: GUESS (high) returned as success flag
    __declspec(align(16)) char query[0x4c];  // src: GUESS (low)
    *(long long*)((Struct_1412351c0_query*)query)->lookupKey = 0;
    ((Struct_1412351c0_query*)query)->unk0C = 0;
    _mm_store_ps((float*)(query + 0x10), _mm_setzero_ps());
    _mm_store_ps((float*)(query + 0x20), _mm_setzero_ps());
    _mm_store_ps((float*)(query + 0x30), _mm_setzero_ps());
    ((Struct_1412351c0_query*)query)->unk40 = 0;
    ((Struct_1412351c0_query*)query)->unk48 = 0;
    if (MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildSelectionData(self, query)) {
        Struct_1412351c0_vtbl_2* vtbl = (Struct_1412351c0_vtbl_2*)*visitor;  // src: GUESS (medium) vtable of visitor
        Opaque_141234f40_cdata* ctx = (Opaque_141234f40_cdata*)BSTSingletonImplicit_QInstance_36cd0();  // src: GUESS (low)
        if ((*(unsigned char (**)(void*, void*, void*, void*))vtbl->unk08)(visitor, query, ctx, path)) {
            success = MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildCorrectionData(self, path, ctx23);  // src: GUESS (low)
            if (success)
                (*(void (**)(void*, void*, void*, long long))((char*)*visitor + 0x18))(visitor, strBlock, ctx23, base + 0x28);
            else
                (*(void (**)(void*))((char*)*visitor + 0x20))(visitor);
        }
    }
    return success;  // src: GUESS (low)
}

// sub_141236100  name: MovementSelectIdleUtils::LargeDeltaIdleSelectorControls::BuildCorrectionData  // src: GUESS (confidence: medium) (Second selector step: turns offset and angles into world space and fills the MovementCorrection passed to PlayIdle)
// Transforms a position by the object's rotation matrix, derives the euler-style angles of (R2 * R1)
// and forwards (position', angles) to the pose setter sub_141218bc0(a3, a2, ...). Always returns 1.
char MovementHandlerAgentStandard::BuildCorrectionData(void* target__p, void* owner__p) {
    SKD_FN(141236100);
    Struct_141236100* self /* src: GUESS (low) */ = (Struct_141236100*)this;
    Opaque_1412356c0_outRecord* target /* src: GUESS (low) */ = (Opaque_1412356c0_outRecord*)target__p;
    Opaque_1412356c0_arg4* owner /* src: GUESS (low) */ = (Opaque_1412356c0_arg4*)owner__p;
    float rot[9];  // src: GUESS (medium) rotation of the object
    IMovementState_GetRotation(*((void**)self), rot);
    float* offset = (float*)self->movementVector;  // src: GUESS (medium) position vector
    float offX = offset[0], offY = offset[1], offZ = offset[2];  // src: GUESS (low)
    float pos[4];  // src: GUESS (medium) rotated position
    pos[0] = (offX * rot[0] + offY * rot[1]) + offZ * rot[2];
    pos[1] = (offY * rot[4] + offX * rot[3]) + offZ * rot[5];
    pos[2] = (offY * rot[7] + offX * rot[6]) + offZ * rot[8];
    float n[9];
    float* q = (float*)self->unk18;  // src: GUESS (medium) angle source
    NiMatrix3_FromEulerAnglesZXY(n, q[2], q[0], q[1]);  // retail 0x141236158/0x1412361b4: rax = a1+0x18; xmm1=q[2], xmm2=q[0], xmm3=q[1]
    float r[9];  // src: GUESS (medium) combined rotation R2 * R1
    r[0] = (n[0] * rot[0] + n[3] * rot[1]) + n[6] * rot[2];
    r[3] = (n[0] * rot[3] + n[3] * rot[4]) + n[6] * rot[5];
    r[6] = (n[0] * rot[6] + n[3] * rot[7]) + n[6] * rot[8];
    r[1] = (n[1] * rot[0] + n[4] * rot[1]) + n[7] * rot[2];
    float ang[2] = {0.0f, 0.0f};  // src: GUESS (medium) output angles
    int ax = 0;  // src: GUESS (low) axis index output
    r[4] = (n[1] * rot[3] + n[4] * rot[4]) + n[7] * rot[5];
    r[7] = (n[1] * rot[6] + n[4] * rot[7]) + n[7] * rot[8];
    r[2] = (n[2] * rot[0] + n[5] * rot[1]) + n[8] * rot[2];
    r[5] = (n[2] * rot[3] + n[5] * rot[4]) + n[8] * rot[5];
    r[8] = (n[2] * rot[6] + n[5] * rot[7]) + n[8] * rot[8];
    NiMatrix3_ToEulerAnglesZXY(r, &ax, &ang[0], &ang[1]);
    sub_141218bc0(owner, target, pos, ang);
    return 1;
}

// sub_141236380  name: MovementSelectIdleUtils::LargeDeltaIdleSelectorControls::BuildSelectionData  // src: GUESS (confidence: medium) (First selector step: fills the 0x4C IdleSelectionMovementData, kind 2, handed to SelectIdle)
// sub_141236380: fills a navigation/path-link record (a2) from a segment descriptor (a1): the segment's
// end-point vectors (a1[2], a1[4]), the object's extra value (vtable +0x30), a basis built from a1[3]
// and the transformed vector. Returns 0 when the segment is degenerate (no extent and equal-length
// end-points), 1 once the record has been filled.
char MovementHandlerAgentStandard::BuildSelectionData(void* record__p) {
    SKD_FN(141236380);
    Struct_141236100* segment /* src: GUESS (medium) */ = (Struct_141236100*)this;
    Struct_141236380_record* record /* src: GUESS (medium) */ = (Struct_141236380_record*)record__p;
    float extent[3];  // src: GUESS (medium) extent query output
    float basis[9];  // src: GUESS (medium) 3x3 rotation matrix
    extent[0] = FLT_MAX;
    extent[1] = FLT_MAX;
    extent[2] = FLT_MAX;
    char ok = (*(char (**)(long long, float*))(*(char**)segment->movementState + 0x80))((long long)segment->movementState, extent);  // src: GUESS (medium) query success
    float tol = extent[1];  // src: GUESS (medium) length tolerance
    // Degenerate when the query failed or returned no extent at all.
    if (!ok || (extent[0] == FLT_MAX && tol == FLT_MAX && extent[2] == FLT_MAX)) {
        if (!*bIgnoreThresholds_Pathfinding)
            return 0;
    }
    record->selectionType = 2;
    float* endA = (float*)segment->unk10;  // src: GUESS (medium) first end-point
    float* endB = (float*)segment->movementVector;  // src: GUESS (medium) second end-point
    float lenA = sqrtf(endA[0] * endA[0] + endA[1] * endA[1] + endA[2] * endA[2]);  // src: GUESS (medium) |endA|
    float lenB = sqrtf(endB[0] * endB[0] + endB[1] * endB[1] + endB[2] * endB[2]);  // src: GUESS (medium) |endB|
    // Equal-length end-points that are also too close together count as degenerate.
    if (!(fabsf(lenA - lenB) > tol)) {
        float dist = fabsf(MovementUtils_ComputeAngleBetweenVectors(endB, endA));  // src: GUESS (medium) end-point distance
        if (!(dist > extent[0])) {
            if (!*bIgnoreThresholds_Pathfinding)
                return 0;
        }
    }
    float* endA2 = (float*)segment->unk10;  // src: GUESS (medium) first end-point again
    record->startX = endA2[0];
    record->startY = endA2[1];
    record->startZ = endA2[2];
    record->unk18 = (*(float (**)(long long))(*(char**)segment->movementState + 0x30))((long long)segment->movementState);
    record->unk10 = 0;
    float* defaultVec = (float*)NiPoint3_ZERO;  // src: GUESS (medium) shared default vector
    record->unk1C = defaultVec[0];
    record->unk20 = defaultVec[1];
    record->unk24 = defaultVec[2];
    float* basisSrc = (float*)segment->unk18;  // src: GUESS (medium) source for basis
    MovementUtils_ComputeRotationFromEulerAngles(basisSrc[2], basisSrc[0], basisSrc[1], basis);
    NiMatrix3_ToEulerAnglesZXY(basis, &record->angleZ, &record->angleX, &record->angleY);
    float* endB2 = (float*)segment->movementVector;  // src: GUESS (medium) second end-point again
    float bx = endB2[0], by = endB2[1], bz = endB2[2];  // src: GUESS (low) end-point components
    // Transform the second end-point by the basis matrix (row-major 3x3).
    record->localEndX = (by * basis[3] + bx * basis[0]) + bz * basis[6];
    record->localEndY = (by * basis[4] + bx * basis[1]) + bz * basis[7];
    record->localEndZ = (by * basis[5] + bx * basis[2]) + bz * basis[8];
    record->unk40 = defaultVec[0];
    record->unk44 = defaultVec[1];
    record->unk48 = defaultVec[2];
    return 1;
}
