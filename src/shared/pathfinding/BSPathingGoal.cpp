// BSPathingGoal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingGoal.h
#include "types/BSPathingGoal.h"
#include <stdint.h>
#include <intrin.h>
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include "global_names.h"  // global names
#include "field_vcall_ref_extra_handle.h"
// sub_1411cb0e0: apply a movement-params record (mode at +0) to the target: copy vector / flags / value.
namespace {
// Struct_1411cb0e0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cb0e0_target {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x2B];
    unsigned char unk3B;  // 3B
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1411cb0e0_target) == 0x40, "Struct_1411cb0e0_target layout");
}
namespace {
// Struct_1411cb230_outAngles: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cb230_outAngles {
    unsigned long long unk00;           // 00
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411cb230_outAngles) == 0x10, "Struct_1411cb230_outAngles layout");
}
namespace {
// Struct_1411cb230_fallback: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cb230_fallback {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411cb230_fallback) == 0x10, "Struct_1411cb230_fallback layout");
}
namespace {
// Struct_1411cb230_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cb230_ref {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x2F];
    unsigned char unk3B;  // 3B
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1411cb230_ref) == 0x40, "Struct_1411cb230_ref layout");
}
extern "C" void WrapAngleToRange(void* a1, float a2, float a3);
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
namespace {
// Struct_1411cb3c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cb3c0_node {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x2B];
    char unk3B;  // 3B
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1411cb3c0_node) == 0x40, "Struct_1411cb3c0_node layout");
}
struct BSPathingStreamWrite;
namespace {
// Struct_1411cb460_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cb460_self {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    unsigned char location[0x30];       // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSPathingGoal::Location)
    float unk40;                        // 40
    float unk44;                        // 44
    float unk48;                        // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1411cb460_self) == 0x50, "Struct_1411cb460_self layout");
}
extern "C" void BSPathingLocation_Write(void* a, BSPathingStreamWrite* b);
// 1411b8320
typedef long long (*VFnF)(void*, float);
struct BSPathingStreamRead;
namespace {
// Struct_1411cb4f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cb4f0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char location[0x30];       // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSPathingGoal::Location)
    unsigned char unk40[0x4];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk44[0x4];           // 44  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411cb4f0_self) == 0x50, "Struct_1411cb4f0_self layout");
}
extern "C" long long BSPathingLocation_Read(void* handle /* src: GUESS (low) */, BSPathingStreamRead* visitor /* src: GUESS (low) */);
namespace {
// Struct_1411cb160_lhs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411cb160_lhs {
    unsigned char _pad_0[0x3B];
    unsigned char unk3B;  // 3B
};
static_assert(sizeof(Struct_1411cb160_lhs) == 0x3C, "Struct_1411cb160_lhs layout");
}
// sub_1411cb430: set a node to "position" kind (flags +0x3b: clear bit 2, set bit 3) with xyz from b and a float at +0xc.
// Retail ignores the 4th (bool) argument some callers pass.
namespace {
// Struct_1411cb430_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cb430_self {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    float unk0C;                        // 0C
    unsigned char _pad_10[0x2B];
    char unk3B;  // 3B
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1411cb430_self) == 0x40, "Struct_1411cb430_self layout");
}

// sub_1411cb0e0  name: BSPathingGoal::SetFaceTarget  // src: FO4_PDB (BSPathingGoal::SetFaceTarget, Diaphora partial match (Local affinity, ratio 0.809), agrees with candidate rank 1)
// sub_1411cb0e0: apply a movement-params record (mode at +0) to the target: copy vector / flags / value.
void BSPathingGoal::SetFaceTarget(int* params /* src: GUESS (medium) */) {
    SKD_FN(1411cb0e0);
    Struct_1411cb0e0_target* target /* src: GUESS (medium) */ = (Struct_1411cb0e0_target*)this;
    int mode = params[0];  // src: GUESS (high)
    if (mode == 0) {
        // clear the mode bits 0x4 and 0x8 of the flags byte at +0x3b
        target->unk3B &= 0xf3;
    } else if (mode == 1) {
        target->unk3B &= (unsigned char)~8u;
        target->unk3B |= 4;
        target->unk00 = params[4];
    } else if ((unsigned int)(mode - 2) <= 1) {
        target->unk00 = params[1];
        target->unk04 = params[2];
        target->unk08 = params[3];
        unsigned char flags = 0xc;  // src: GUESS (medium)
        // mode 2 uses the 0x8 flag bit, mode 3 uses 0xc
        if (params[0] == 2) flags = 8;
        target->unk3B = (unsigned char)((target->unk3B & 0xf3) | flags);
    }
    target->unk0C = params[5];
}

// sub_1411cb230  name: BSPathingGoal::ComputeTargetAngle  // src: LE_MAP (?ComputeTargetAngle@BSPathingGoal@@QBEXABVNiPoint3@@0MAAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Computes heading and pitch angles from target displacement
void BSPathingGoal::ComputeTargetAngle(float* origin /* src: GUESS (medium) */, void* fallback__p, float zOffset /* src: GUESS (medium) */, void* outAngles__p) {
    SKD_FN(1411cb230);
    Struct_1411cb230_ref* ref /* src: GUESS (low) */ = (Struct_1411cb230_ref*)this;
    Struct_1411cb230_fallback* fallback /* src: GUESS (low) */ = (Struct_1411cb230_fallback*)fallback__p;
    Struct_1411cb230_outAngles* outAngles /* src: GUESS (medium) */ = (Struct_1411cb230_outAngles*)outAngles__p;
    float defaultZ = fallback->unk08;  // src: GUESS (low)
    outAngles->unk00 = 0;
    outAngles->unk08 = defaultZ;

    // Mode bits in ref+0x3B: 4 = copy raw value, 8/0 = compute angles
    uint8_t flagBits = ref->unk3B & 0xC;  // src: GUESS (medium)
    if (flagBits == 4) {
        *(uint32_t*)&outAngles->unk08 = *(uint32_t*)ref;
        return;
    }
    if (((flagBits - 8) & 0xFB) == 0) {
        float delta[3];  // src: GUESS (medium)
        float targetZ = zOffset + origin[2];  // src: GUESS (medium)
        float dy = ref->unk04 - origin[1];  // src: GUESS (medium)
        delta[0] = ref->unk00 - origin[0];
        float dz = ref->unk08 - targetZ;  // src: GUESS (medium)
        delta[1] = dy;
        delta[2] = dz;

        float heading = NiPoint3_GetZAngleFromVector(delta);  // src: GUESS (medium)
        float pi = kFloat_3p141593;
        float negPi = kFloat_Neg3p141593;  // src: GUESS (medium)
        outAngles->unk08 = heading;

        // Wrap heading into [negPi, pi] range
        if (heading > pi) {
            heading = crt_fmodf(heading - negPi, kFloat_6p283185) - pi;
            outAngles->unk08 = heading;
        } else if (heading < negPi) {
            heading = crt_fmodf(heading - negPi, kFloat_6p283185) + pi;
            outAngles->unk08 = heading;
        }

        if ((ref->unk3B & 0xC) == 8) {
            float dx2 = delta[0] * delta[0];  // src: GUESS (low)
            float dy2 = delta[1] * delta[1];  // src: GUESS (low)
            float dxy2 = dy2 + dx2;  // src: GUESS (low)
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
    Struct_1411cb3c0_node* node /* src: GUESS (medium) */ = (Struct_1411cb3c0_node*)this;
    unsigned flags = (unsigned char)node->unk3B & 0xCu;  // src: GUESS (high) bits 2..3 select the kind
    if (flags == 0) {
        record[0] = 0;
    } else if (flags == 4) {
        record[0] = 1;
        record[4] = node->unk00;
    } else if (((flags - 8) & 0xFFFFFFFBu) == 0) {
        record[0] = (flags != 8) + 2u;
        record[1] = node->unk00;
        record[2] = node->unk04;
        record[3] = node->unk08;
    }
    record[5] = node->unk0C;
}

// sub_1411cb460  name: BSPathingGoal::Write  // src: FO4_PDB (BSPathingGoal::Write, Diaphora partial match (Same low complexity and names, ratio 0.949), agrees with candidate rank 1)
// sub_1411cb460: calls sub_1411b8320(this+0x10, a2), then pushes seven float fields of *this through a2's vtable slot 1 (last call's result returned).
long long BSPathingGoal::Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(1411cb460);
    Struct_1411cb460_self* self /* src: GUESS (medium) */ = (Struct_1411cb460_self*)this;
    BSPathingLocation_Write(&self->location, arStream);
    ((VFnF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, self->unk44);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VFnF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, self->unk40);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VFnF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, self->unk00);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VFnF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, self->unk04);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VFnF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, self->unk08);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VFnF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, self->unk0C);  // class: GUESS (confidence: medium) (read, not recorded)
    return ((VFnF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, self->unk48);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_1411cb4f0  name: BSPathingGoal::Read  // src: FO4_PDB (BSPathingGoal::Read, Diaphora partial match (Same low complexity and names, ratio 0.949), agrees with candidate rank 1)
// sub_1411cb4f0: calls sub_1411b81e0(a1+0x10,a2), then six vfunc+8 dispatches on a2 with field addresses, tail-returning the last.
long long BSPathingGoal::Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(1411cb4f0);
    Struct_1411cb4f0_self* self /* src: GUESS (high) */ = (Struct_1411cb4f0_self*)this;
    BSPathingLocation_Read(&self->location, arStream);
    ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &self->unk44);
    ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &self->unk40);
    ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, self);
    ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &self->unk04);
    ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &self->unk08);
    ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &self->unk0C);
    return ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &self->unk48);
}

// sub_1411cb160  name: BSPathingGoal::GetZAngle  // src: FO4_PDB (order: between 1411cb0e0 and 1411cb460; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 201, here 198)
// sub_1411cb160 -- signed angle: kind = a->byte(+0x3b)&0xc; kind 4 -> a[0]; kind 8/12 -> angle of (a - b)
// (sub_140edbdc0) wrapped into [-pi, pi]; anything else -> FLT_MAX.
float BSPathingGoal::GetZAngle(float* rhs /* src: GUESS (medium) */) {
    SKD_FN(1411cb160);
    float* lhs /* src: GUESS (medium) */ = (float*)this;
    unsigned kind = ((Struct_1411cb160_lhs*)lhs)->unk3B & 0xc;  // src: GUESS (medium)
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
    Struct_1411cb430_self* self /* src: GUESS (medium) */ = (Struct_1411cb430_self*)this;
    self->unk3B &= (char)0xFB;
    self->unk3B |= (char)0x08;
    self->unk00 = xyz[0];
    self->unk04 = xyz[1];
    self->unk08 = xyz[2];
    self->unk0C = value;
    return xyz[2];  // src: GUESS (low)
}
