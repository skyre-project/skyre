// name: SetAtStart_Execute  // src: EXE (script command table entry 14207efe0 "SetAtStart": its execute function)
// sub_140350670: builds three basis-vector transforms from virtual getters and writes the result record into the output object at +0x48..+0x74.
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140350670_vecPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140350670_vecPtr {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140350670_vecPtr) == 0xC, "Struct_140350670_vecPtr layout");
}

namespace {
// Struct_140350670_outRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140350670_outRec {
    unsigned char _pad_0[0x48];
    float unk48;  // 48
    unsigned char _pad_4C[0xC];
    float unk58;  // 58
    unsigned char _pad_5C[0xC];
    int unk68;                          // 68
    int unk6C;                          // 6C
    int unk70;                          // 70
    int unk74;                          // 74
};
static_assert(sizeof(Struct_140350670_outRec) == 0x78, "Struct_140350670_outRec layout");
}

extern "C" char DAT_14331c458[];
extern "C" int DAT_1420cedb8;
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" char DAT_14181aba0[];
extern "C" float* NiMatrix3_times(const void* A, void* out, const void* B);  // 1401d6580
extern "C" __m128 sincosf_a8050(float);  // 1415a8050

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140350670(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedB /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */) {
    float rotMat[9];  // src: GUESS (medium)
    float basis[9];  // src: GUESS (medium)
    float product[12];  // src: GUESS (medium)
    char scratch[16];  // src: GUESS (low)
    (void)((void*)self);
    (void)((void*)unusedB);
    if (!obj)
        return 1;
    NiAVObject* outRec = obj->Get3D2();  // src: GUESS (medium)
    if (!outRec)
        return 1;
    *(int*)&basis[8] = g_Sun_Update_float_2;
    _mm_storeu_ps(basis, _mm_loadu_ps((const float*)NiMatrix3_IDENTITY));
    _mm_storeu_ps(basis + 4, _mm_loadu_ps((const float*)g_Sun_Update_float));
    obj->SetStartingPosition(NiPoint3_ZERO);

    // Rotation 1: angle from getter at 0x290, sin/cos via sub_1415a8050.
    Struct_140350670_vecPtr* vecPtr = (Struct_140350670_vecPtr*)obj->GetStartingAngle(scratch);  // src: GUESS (medium)
    float angle = vecPtr->x;  // src: GUESS (medium)
    __m128 trig = sincosf_a8050(angle);  // src: GUESS (low)
    float sine = _mm_cvtss_f32(trig);  // src: GUESS (low)
    float cosine = _mm_cvtss_f32(_mm_shuffle_ps(trig, trig, 1));  // src: GUESS (low)
    _mm_storeu_ps(rotMat, *(const __m128*)kVec4_1_0_0_0);
    rotMat[4] = cosine;
    rotMat[5] = sine;
    *(int*)&rotMat[6] = 0;
    rotMat[7] = -sine;
    rotMat[8] = cosine;
    float* mulOut = NiMatrix3_times(rotMat, product, basis);  // src: GUESS (low)
    _mm_storeu_ps(basis, _mm_loadu_ps(mulOut));
    _mm_storeu_ps(basis + 4, _mm_loadu_ps(mulOut + 4));
    *(int*)&basis[8] = *(int*)&mulOut[8];

    // Rotation 2: same getter, second component.
    vecPtr = (Struct_140350670_vecPtr*)obj->GetStartingAngle(scratch);
    angle = vecPtr->y;
    trig = sincosf_a8050(angle);
    sine = _mm_cvtss_f32(trig);
    cosine = _mm_cvtss_f32(_mm_shuffle_ps(trig, trig, 1));
    rotMat[6] = sine;
    rotMat[0] = cosine;
    rotMat[2] = -sine;
    rotMat[8] = cosine;
    *(long long*)&rotMat[4] = 0x3f800000LL;
    *(int*)&rotMat[7] = 0;
    mulOut = NiMatrix3_times(rotMat, product, basis);
    _mm_storeu_ps(basis, _mm_loadu_ps(mulOut));
    _mm_storeu_ps(basis + 4, _mm_loadu_ps(mulOut + 4));
    *(int*)&basis[8] = *(int*)&mulOut[8];

    // Rotation 3: third component; final basis columns kept in registers.
    vecPtr = (Struct_140350670_vecPtr*)obj->GetStartingAngle(scratch);
    angle = vecPtr->z;
    trig = sincosf_a8050(angle);
    sine = _mm_cvtss_f32(trig);
    cosine = _mm_cvtss_f32(_mm_shuffle_ps(trig, trig, 1));
    rotMat[1] = sine;
    rotMat[3] = -sine;
    rotMat[0] = cosine;
    rotMat[4] = cosine;
    *(int*)&rotMat[2] = 0;
    *(int*)&rotMat[6] = 0;
    *(int*)&rotMat[8] = 0x3f800000;
    mulOut = NiMatrix3_times(rotMat, product, basis);
    __m128 col0 = _mm_loadu_ps(mulOut);  // src: GUESS (low)
    __m128 col1 = _mm_loadu_ps(mulOut + 4);  // src: GUESS (low)
    int tail = *(int*)&mulOut[8];  // src: GUESS (low)

    // Position from getter at 0x298 goes into the output record.
    vecPtr = (Struct_140350670_vecPtr*)obj->GetStartingLocation(scratch);
    *(int*)&outRec->local.translate.x = *(int*)vecPtr;
    outRec->local.translate.y = vecPtr->y;
    outRec->local.translate.z = vecPtr->z;
    _mm_storeu_ps(&outRec->local.rotate.entry[0][0], col0);
    _mm_storeu_ps(&outRec->local.rotate.entry[1][1], col1);
    *(int*)&outRec->local.rotate.entry[2][2] = tail;
    return 1;
}
