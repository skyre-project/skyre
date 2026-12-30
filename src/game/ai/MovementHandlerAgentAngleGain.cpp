// MovementHandlerAgentAngleGain: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentAngleGain.h
#include "types/Struct_14122b6a0.h"
#include "types/IMovementState.h"
#include "types/MovementHandlerAgent.h"
#include "types/MovementHandlerAgentAngleGain.h"
#include "types/IMovementHandlerAgent.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14122b6a0_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14122b6a0_this {
    void* owner;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14122b6a0_rec: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14122b6a0_rec {
    unsigned char _pad_0[0x14];
    float maxSpeed;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_14122b6a0_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122b6a0_out {
    unsigned char _pad_0[0x10];
    float angularVelocityX;                        // 10  src: GUESS (medium)
    float angularVelocityY;                        // 14  src: GUESS (medium)
    float angularVelocityZ;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14122b6a0_out) == 0x1C, "Struct_14122b6a0_out layout");
}

namespace {
// Struct_14122b6a0_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122b6a0_DAT_14331c458 {
    float x;                        // 00  src: GUESS (low) (field of NiPoint3)
    float y;                        // 04  src: GUESS (low) (field of NiPoint3)
    float z;                        // 08  src: GUESS (low) (field of NiPoint3)
};
static_assert(sizeof(Struct_14122b6a0_DAT_14331c458) == 0xC, "Struct_14122b6a0_DAT_14331c458 layout");
}

namespace {
// Struct_14122b6a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122b6a0_unk00 {
    unsigned char _pad_0[0x6C];
    float deltaTime;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14122b6a0_unk00) == 0x70, "Struct_14122b6a0_unk00 layout");
}

namespace {
// Struct_14122b6a0_in: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14122b6a0_in {
    unsigned char _pad_0[0x40];
    float desiredAngleX;                        // 40  src: GUESS (medium)
    float desiredAngleY;                        // 44  src: GUESS (medium)
    float desiredAngleZ;                        // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x20];
    float deltaTime;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14122b6a0_in) == 0x70, "Struct_14122b6a0_in layout");
}
extern "C" char DAT_141ac8330[];
extern "C" char DAT_141ac83a0[];
extern "C" char DAT_14331c458[];
extern "C" void NiQuaternion_FromEulerAnglesXYZ(float* q, float a, float b, float c);  // 140ef9110
extern "C" char* NiQuaternion_ctor_f8a30(char* q, float w, float x, float y, float z);  // 140ef8a30
extern "C" float* NiQuaternion_plus(const float* a, float* out, const float* b);  // 140ef8ad0
extern "C" void MovementUtils_ComputeRotationFromEulerAngles(float p1, float p2, float p3, void* m3);  // 14120e350
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
// matrix to euler
namespace {
struct Owner;
typedef void (*GetVec3Fn)(Owner*, float*);
typedef float (*GetFloatFn)(Owner*);
typedef void (*GetRecFn)(Owner*, void*);
struct Owner {
    void** vtbl;
};

#pragma pack(push, 4)
struct Rec2C {  // filled by owner vf+0x40; +0x14 = gain range
    unsigned long long q[5];
    int tail;
};
#pragma pack(pop)
static_assert(sizeof(Rec2C) == 0x2c, "Rec2C");

inline float Clamp01(float v) {
    return _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(v), _mm_setzero_ps()), _mm_set_ss(1.0f)));
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14122b590  name: MovementHandlerAgentAngleGain::MovementHandlerAgentAngleGain  // src: LE_MAP (??0MovementHandlerAgentAngleGain@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// MovementHandlerAgentAngleGain ctor: base init, set two vtable pointers, return this.
MovementHandlerAgentAngleGain* MovementHandlerAgentAngleGain::Construct() {
    SKD_FN(14122b590);
    this->MovementHandlerAgent::Construct();
    (*(void**)(this)) = MovementHandlerAgentAngleGain_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentAngleGain_vftable_IMovementHandlerAgent;
    return this;
}

// sub_14122b6a0  name: MovementHandlerAgentAngleGain::UpdateSmallDelta  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementHandlerAgent; the LE vtables of the classes with this slot have it there)
// locals: src: GUESS (confidence: medium) (named from their use)
// Retail 0x14122b6a0 (1520 B). Angle-gain movement handler: slerp-like blend (normalised lerp) of the current
// orientation (from the owner's vf+0x20 euler angles) toward the desired one (input +0x40..+0x48), the blend weight
// being the owner's progress (vf+0x28 / gain range +0x14 of vf+0x40's record) * 9 * dt, clamped to [0,1]; the
// resulting rotation relative to the current one is turned back into euler angles and divided by dt (= angular
// velocity, written to output +0x10..+0x18). dt == 0 writes the global zero vector.
void MovementHandlerAgentAngleGain::UpdateSmallDelta(Struct_14122b6a0* io /* src: GUESS (high) */) {
    SKD_FN(14122b6a0);
    Struct_14122b6a0_in* in = (Struct_14122b6a0_in*)io->input;  // src: GUESS (high)
    if (in->deltaTime == 0.0f) {
        Struct_14122b6a0_out* out = (Struct_14122b6a0_out*)io->output;  // src: GUESS (high)
        out->angularVelocityX = ((Struct_14122b6a0_DAT_14331c458*)NiPoint3_ZERO)->x;
        out->angularVelocityY = ((Struct_14122b6a0_DAT_14331c458*)NiPoint3_ZERO)->y;
        out->angularVelocityZ = ((Struct_14122b6a0_DAT_14331c458*)NiPoint3_ZERO)->z;
        return;
    }
    Owner* owner = *(Owner**)&((Struct_14122b6a0_this*)this)[-1].owner;  // src: GUESS (high)
    float cur[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    ((GetVec3Fn)(*(const IMovementState_vtbl**)owner)->DoGetEulerAngles)(owner, cur);
    float currentQuat[4];  // src: GUESS (medium)
    NiQuaternion_FromEulerAnglesXYZ(currentQuat, cur[0], cur[1], cur[2]);
    float desiredQuat[4];  // src: GUESS (medium)
    NiQuaternion_FromEulerAnglesXYZ(desiredQuat, in->desiredAngleX, in->desiredAngleY, in->desiredAngleZ);
    Rec2C rec;  // src: GUESS (high)
    for (int i = 0; i < 5; ++i) rec.q[i] = 0;  // src: GUESS (high)
    rec.tail = 0;
    owner = *(Owner**)&((Struct_14122b6a0_this*)this)[-1].owner;
    ((GetRecFn)(*(const IMovementState_vtbl**)owner)->DoGetCurrentMaxSpeeds)(owner, &rec);
    float range = ((Struct_14122b6a0_rec*)(&rec))->maxSpeed;  // src: GUESS (high)
    float gain = 9.0f;  // src: GUESS (medium)
    if (range != 0.0f) {
        owner = *(Owner**)&((Struct_14122b6a0_this*)this)[-1].owner;
        float p = ((GetFloatFn)(*(const IMovementState_vtbl**)owner)->DoGetMovementSpeed)(owner);  // src: GUESS (medium)
        gain = Clamp01(p / range) * 9.0f;
    }
    float t = Clamp01(gain * ((Struct_14122b6a0_unk00*)io->input)->deltaTime);  // src: GUESS (medium)
    float dot = currentQuat[0] * desiredQuat[0] + currentQuat[1] * desiredQuat[1] + currentQuat[2] * desiredQuat[2] + currentQuat[3] * desiredQuat[3];  // src: GUESS (high)
    float sign = 1.0f;  // src: GUESS (high)
    if (dot < 0.0f) sign = -1.0f;
    float s = sign * t;  // src: GUESS (medium)
    float omt = 1.0f - t;  // src: GUESS (high)
    float qa[4];  // src: GUESS (medium)
    float qb[4];  // src: GUESS (medium)
    float qs[4];  // src: GUESS (medium)
    NiQuaternion_ctor_f8a30((char*)qa, desiredQuat[0] * s, desiredQuat[1] * s, desiredQuat[2] * s, desiredQuat[3] * s);
    NiQuaternion_ctor_f8a30((char*)qb, currentQuat[0] * omt, currentQuat[1] * omt, currentQuat[2] * omt, currentQuat[3] * omt);
    float* r = NiQuaternion_plus(qb, qs, qa);  // src: GUESS (medium)
    float w = r[0];  // src: GUESS (medium)
    float x = r[1];  // src: GUESS (medium)
    float y = r[2];  // src: GUESS (medium)
    float z = r[3];  // src: GUESS (medium)
    float inv = 1.0f / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + w * w + y * y + z * z)));  // src: GUESS (medium)
    x *= inv;
    y *= inv;
    w *= inv;
    z *= inv;
    float twiceX = x + x;  // src: GUESS (low)
    float twiceY = y + y;  // src: GUESS (low)
    float twiceZ = z + z;  // src: GUESS (low)
    float wx = twiceX * w;  // src: GUESS (low)
    float xy = twiceY * x;  // src: GUESS (low)
    float xx = twiceX * x;  // src: GUESS (low)
    float wy = twiceY * w;  // src: GUESS (low)
    float wz = twiceZ * w;  // src: GUESS (low)
    float xz = twiceZ * x;  // src: GUESS (low)
    float yz = twiceZ * y;  // src: GUESS (low)
    float zz = twiceZ * z;  // src: GUESS (low)
    float yy = twiceY * y;  // src: GUESS (low)
    float Ra = 1.0f - (zz + yy);  // src: GUESS (low)
    float Rb = xy + wz;  // src: GUESS (low)
    float Rc = xz - wy;  // src: GUESS (low)
    float Rd = xy - wz;  // src: GUESS (low)
    float Re = 1.0f - (zz + xx);  // src: GUESS (low)
    float Rf = yz + wx;  // src: GUESS (low)
    float Rg = xz + wy;  // src: GUESS (low)
    float Rh = yz - wx;  // src: GUESS (low)
    float Ri = 1.0f - (yy + xx);  // src: GUESS (low)
    float M[9];  // src: GUESS (medium)
    MovementUtils_ComputeRotationFromEulerAngles(cur[2], cur[0], cur[1], M);
    float O[9];  // src: GUESS (medium)
    O[0] = M[3] * Rb + M[0] * Ra + M[6] * Rc;
    O[3] = M[4] * Rb + M[1] * Ra + M[7] * Rc;
    O[6] = M[5] * Rb + M[2] * Ra + M[8] * Rc;
    O[1] = M[3] * Re + M[0] * Rd + M[6] * Rf;
    O[4] = M[4] * Re + M[1] * Rd + M[7] * Rf;
    O[7] = M[5] * Re + M[2] * Rd + M[8] * Rf;
    O[2] = M[3] * Rh + M[0] * Rg + M[6] * Ri;
    O[5] = M[4] * Rh + M[1] * Rg + M[7] * Ri;
    O[8] = M[5] * Rh + M[2] * Rg + M[8] * Ri;
    Struct_14122b6a0_out* out = (Struct_14122b6a0_out*)io->output;  // src: GUESS (high)
    NiMatrix3_ToEulerAnglesZXY(O, &out->angularVelocityZ, &out->angularVelocityX, &out->angularVelocityY);
    out = (Struct_14122b6a0_out*)io->output;
    float idt = 1.0f / ((Struct_14122b6a0_unk00*)io->input)->deltaTime;  // src: GUESS (high)
    out->angularVelocityX = idt * out->angularVelocityX;
    out->angularVelocityY = idt * out->angularVelocityY;
    out->angularVelocityZ = idt * out->angularVelocityZ;
}

// sub_14122bce0  name: MovementHandlerAgentAngleGain::~MovementHandlerAgentAngleGain  // src: GUESS (confidence: high) (runs class dtor sub_141223f50, frees 0x20-byte object when flag bit 0 set, returns this)
// sub_14122bce0: scalar deleting destructor (dtor, then optional free of 0x20-byte object), returns this
MovementHandlerAgentAngleGain* MovementHandlerAgentAngleGain::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14122bce0);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
