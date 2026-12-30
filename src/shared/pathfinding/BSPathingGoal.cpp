// BSPathingGoal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingGoal.h
#include "types/BSPathingGoal.h"
#include <stdint.h>
#include <intrin.h>
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include "global_names.h"  // global names
#include "field_vcall_ref_extra_handle.h"
#include "types/_nested.h"
// sub_1411cb0e0: apply a movement-params record (mode at +0) to the target: copy vector / flags / value.
namespace {
// Struct_1411cb230_outAngles: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cb230_outAngles {
    unsigned long long pitchAndRoll;           // 00  src: GUESS (low)
    float heading;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411cb230_outAngles) == 0x10, "Struct_1411cb230_outAngles layout");
}
namespace {
// Struct_1411cb230_fallback: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cb230_fallback {
    unsigned char _pad_0[0x8];
    float defaultZ;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411cb230_fallback) == 0x10, "Struct_1411cb230_fallback layout");
}
extern "C" void WrapAngleToRange(void* value, float rangeMin, float rangeMax);
extern "C" float NiPoint3_GetZAngleFromVector(void* v);
extern "C" float crt_fmodf(float x, float y);
extern "C" float asinf_a9900(float x);
extern "C" float DAT_141b5be64;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be30;
extern "C" float DAT_14181ab90;
extern "C" __m128 DAT_141b5c730;
// sub_1411cb3c0: decode the position/kind packed in a node (flags at +0x3b bits 2..3) into a 6-dword record.
struct BSPathingStreamWrite;
extern "C" void BSPathingLocation_Write(void* a, BSPathingStreamWrite* b);
// 1411b8320
typedef long long (*VFnF)(void*, float);
struct BSPathingStreamRead;
extern "C" long long BSPathingLocation_Read(void* handle /* src: GUESS (low) */, BSPathingStreamRead* visitor /* src: GUESS (low) */);
namespace {
// Struct_1411cb160_lhs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411cb160_lhs {
    unsigned char _pad_0[0x3B];
    unsigned char flags;  // 3B  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cb160_lhs) == 0x3C, "Struct_1411cb160_lhs layout");
}
// sub_1411cb430: set a node to "position" kind (flags +0x3b: clear bit 2, set bit 3) with xyz from b and a float at +0xc.
// Retail ignores the 4th (bool) argument some callers pass.
// sub_1411cb0e0  name: BSPathingGoal::SetFaceTarget  // src: FO4_PDB (BSPathingGoal::SetFaceTarget, Diaphora partial match (Local affinity, ratio 0.809), agrees with candidate rank 1)
// sub_1411cb0e0: apply a movement-params record (mode at +0) to the target: copy vector / flags / value.
void BSPathingGoal::SetFaceTarget(int* params /* src: GUESS (medium) */) {
    SKD_FN(1411cb0e0);
    clib::BSPathingGoal* target /* src: GUESS (medium) */ = (clib::BSPathingGoal*)this;
    int mode = params[0];  // src: GUESS (high)
    if (mode == 0) {
        // clear the mode bits 0x4 and 0x8 of the flags byte at +0x3b
        target->location.clientData &= 0xf3;
    } else if (mode == 1) {
        target->location.clientData &= (unsigned char)~8u;
        target->location.clientData |= 4;
        (*(int*)&target->targetPoint.x) = params[4];
    } else if ((unsigned int)(mode - 2) <= 1) {
        (*(int*)&target->targetPoint.x) = params[1];
        (*(int*)&target->targetPoint.y) = params[2];
        (*(int*)&target->targetPoint.z) = params[3];
        unsigned char flags = 0xc;  // src: GUESS (medium)
        // mode 2 uses the 0x8 flag bit, mode 3 uses 0xc
        if (params[0] == 2) flags = 8;
        target->location.clientData = (unsigned char)((target->location.clientData & 0xf3) | flags);
    }
    (*(int*)&target->targetAngleTolerance) = params[5];
}

// sub_1411cb230  name: BSPathingGoal::ComputeTargetAngle  // src: LE_MAP (?ComputeTargetAngle@BSPathingGoal@@QBEXABVNiPoint3@@0MAAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Computes heading and pitch angles from target displacement
void BSPathingGoal::ComputeTargetAngle(float* origin /* src: GUESS (medium) */, void* fallback__p, float zOffset /* src: GUESS (medium) */, void* outAngles__p) {
    SKD_FN(1411cb230);
    clib::BSPathingGoal* ref /* src: GUESS (low) */ = (clib::BSPathingGoal*)this;
    Struct_1411cb230_fallback* fallback /* src: GUESS (low) */ = (Struct_1411cb230_fallback*)fallback__p;
    Struct_1411cb230_outAngles* outAngles /* src: GUESS (medium) */ = (Struct_1411cb230_outAngles*)outAngles__p;
    float defaultZ = fallback->defaultZ;  // src: GUESS (low)
    outAngles->pitchAndRoll = 0;
    outAngles->heading = defaultZ;

    // Mode bits in ref+0x3B: 4 = copy raw value, 8/0 = compute angles
    uint8_t flagBits = ref->location.clientData & 0xC;  // src: GUESS (medium)
    if (flagBits == 4) {
        *(uint32_t*)&outAngles->heading = *(uint32_t*)ref;
        return;
    }
    if (((flagBits - 8) & 0xFB) == 0) {
        float delta[3];  // src: GUESS (medium)
        float targetZ = zOffset + origin[2];  // src: GUESS (medium)
        float dy = ref->targetPoint.y - origin[1];  // src: GUESS (medium)
        delta[0] = ref->targetPoint.x - origin[0];
        float dz = ref->targetPoint.z - targetZ;  // src: GUESS (medium)
        delta[1] = dy;
        delta[2] = dz;

        float heading = NiPoint3_GetZAngleFromVector(delta);  // src: GUESS (medium)
        float pi = kFloat_3p141593;
        float negPi = kFloat_Neg3p141593;  // src: GUESS (medium)
        outAngles->heading = heading;

        // Wrap heading into [negPi, pi] range
        if (heading > pi) {
            heading = crt_fmodf(heading - negPi, kFloat_6p283185) - pi;
            outAngles->heading = heading;
        } else if (heading < negPi) {
            heading = crt_fmodf(heading - negPi, kFloat_6p283185) + pi;
            outAngles->heading = heading;
        }

        if ((ref->location.clientData & 0xC) == 8) {
            float dxSq = delta[0] * delta[0];  // src: GUESS (low)
            float dySq = delta[1] * delta[1];  // src: GUESS (low)
            float dxy2 = dySq + dxSq;  // src: GUESS (low)
            float dz_val = delta[2];  // src: GUESS (medium)
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dxy2 + dz_val * dz_val)));  // src: GUESS (medium)
            float sinPitch = dz_val / dist;  // src: GUESS (medium)
            float pitch;  // src: GUESS (medium)
            // Clamp sinPitch to the table limits before taking the helper value
            if (sinPitch <= kFloat_Neg1) {
                pitch = kFloat_Neg1p570796;
            } else if (sinPitch >= kFloat_1_copy10) {
                pitch = kFloat_1p570796;
            } else {
                pitch = asinf_a9900(sinPitch);
            }
            __m128 negPitch = _mm_xor_ps(_mm_set_ss(pitch), kMask_AllS_copy3);  // src: GUESS (medium)
            *(float*)outAngles = _mm_cvtss_f32(negPitch);
            WrapAngleToRange(outAngles, negPi, pi);
        }
    }
}

// sub_1411cb3c0  name: BSPathingGoal::ExtractFaceTarget  // src: FO4_PDB (order: between 1411cb0e0 and 1411cb460; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 126, here 99)
// sub_1411cb3c0: decode the position/kind packed in a node (flags at +0x3b bits 2..3) into a 6-dword record.
void BSPathingGoal::ExtractFaceTarget(unsigned* record /* src: GUESS (medium) */) {
    SKD_FN(1411cb3c0);
    clib::BSPathingGoal* node /* src: GUESS (medium) */ = (clib::BSPathingGoal*)this;
    unsigned flags = (unsigned char)(*(char*)&node->location.clientData) & 0xCu;  // src: GUESS (high) bits 2..3 select the kind
    if (flags == 0) {
        record[0] = 0;
    } else if (flags == 4) {
        record[0] = 1;
        record[4] = (*(unsigned int*)&node->targetPoint.x);
    } else if (((flags - 8) & 0xFFFFFFFBu) == 0) {
        record[0] = (flags != 8) + 2u;
        record[1] = (*(unsigned int*)&node->targetPoint.x);
        record[2] = (*(unsigned int*)&node->targetPoint.y);
        record[3] = (*(unsigned int*)&node->targetPoint.z);
    }
    record[5] = (*(unsigned int*)&node->targetAngleTolerance);
}

// sub_1411cb460  name: BSPathingGoal::Write  // src: FO4_PDB (BSPathingGoal::Write, Diaphora partial match (Same low complexity and names, ratio 0.949), agrees with candidate rank 1)
// sub_1411cb460: calls sub_1411b8320(this+0x10, a2), then pushes seven float fields of *this through a2's vtable slot 1 (last call's result returned).
long long BSPathingGoal::Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(1411cb460);
    clib::BSPathingGoal* self /* src: GUESS (medium) */ = (clib::BSPathingGoal*)this;
    BSPathingLocation_Write(&self->location, arStream);
    ((VFnF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, self->goalRadius);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VFnF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, self->zDelta);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VFnF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, self->targetPoint.x);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VFnF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, self->targetPoint.y);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VFnF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, self->targetPoint.z);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VFnF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, self->targetAngleTolerance);  // class: GUESS (confidence: medium) (read, not recorded)
    return ((VFnF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, self->normalizeSpeedAtGoal);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_1411cb4f0  name: BSPathingGoal::Read  // src: FO4_PDB (BSPathingGoal::Read, Diaphora partial match (Same low complexity and names, ratio 0.949), agrees with candidate rank 1)
// sub_1411cb4f0: calls sub_1411b81e0(a1+0x10,a2), then six vfunc+8 dispatches on a2 with field addresses, tail-returning the last.
long long BSPathingGoal::Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(1411cb4f0);
    clib::BSPathingGoal* self /* src: GUESS (high) */ = (clib::BSPathingGoal*)this;
    BSPathingLocation_Read(&self->location, arStream);
    ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &self->goalRadius);
    ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &self->zDelta);
    ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, self);
    ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &self->targetPoint.y);
    ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &self->targetPoint.z);
    ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &self->targetAngleTolerance);
    return ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &self->normalizeSpeedAtGoal);
}

// sub_1411cb160  name: BSPathingGoal::GetZAngle  // src: FO4_PDB (order: between 1411cb0e0 and 1411cb460; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 201, here 198)
// sub_1411cb160 -- signed angle: kind = a->byte(+0x3b)&0xc; kind 4 -> a[0]; kind 8/12 -> angle of (a - b)
// (sub_140edbdc0) wrapped into [-pi, pi]; anything else -> FLT_MAX.
float BSPathingGoal::GetZAngle(float* rhs /* src: GUESS (medium) */) {
    SKD_FN(1411cb160);
    float* lhs /* src: GUESS (medium) */ = (float*)this;
    unsigned kind = ((Struct_1411cb160_lhs*)lhs)->flags & 0xc;  // src: GUESS (medium)
    if (kind == 4) return lhs[0];
    if (((kind - 8) & 0xfffffffb) != 0) {
        unsigned fltMaxBits = 0x7F7FFFFF;  // src: GUESS (high)
        return *(float*)&fltMaxBits;
    }
    float diff[3];  // src: GUESS (medium)
    diff[0] = lhs[0] - rhs[0];
    diff[1] = lhs[1] - rhs[1];
    diff[2] = lhs[2] - rhs[2];
    float angle = NiPoint3_GetZAngleFromVector(diff);  // src: GUESS (medium) (GetHeadingAngle)
    // wrap into [-pi, pi]
    if (angle > 3.1415927f) return crt_fmodf(angle - -3.1415927f, 6.2831855f) - 3.1415927f;  // src: GUESS (low)
    if (angle < -3.1415927f) return crt_fmodf(angle - -3.1415927f, 6.2831855f) + 3.1415927f;  // src: GUESS (low)
    return angle;  // src: GUESS (low)
}

// sub_1411cb430  name: BSPathingGoal::SetPointToFace  // src: FO4_PDB (order: between 1411cb0e0 and 1411cb460; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 40, here 30)
// sub_1411cb430: set a node to "position" kind (flags +0x3b: clear bit 2, set bit 3) with xyz from b and a float at +0xc.
// Retail ignores the 4th (bool) argument some callers pass.
unsigned BSPathingGoal::SetPointToFace(const unsigned* xyz /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(1411cb430);
    clib::BSPathingGoal* self /* src: GUESS (medium) */ = (clib::BSPathingGoal*)this;
    (*(char*)&self->location.clientData) &= (char)0xFB;
    (*(char*)&self->location.clientData) |= (char)0x08;
    (*(unsigned int*)&self->targetPoint.x) = xyz[0];
    (*(unsigned int*)&self->targetPoint.y) = xyz[1];
    (*(unsigned int*)&self->targetPoint.z) = xyz[2];
    self->targetAngleTolerance = value;
    return xyz[2];  // src: GUESS (low)
}
