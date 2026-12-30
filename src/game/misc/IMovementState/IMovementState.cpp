// IMovementState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementState.h
#include "types/IMovementQueryState.h"
#include "types/Struct_141227060.h"
#include "types/Struct_141226ed0.h"
#include "types/Struct_1411d69f0.h"
#include "types/IMovementState.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/MovementParameters.h"
#include <math.h>
#include "skd_ints.h"
#include "types/IMovementInterface.h"
#include "types/MovementTweenerArbiter.h"
#include "types/TESObjectREFR.h"
#include "types/MovementParametersFixed.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411d6760_out: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411d6760_out {
    unsigned char _pad_0[0x10];
    float minSpeed;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1411d66f0_t: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411d66f0_t {
    unsigned char _pad_0[0x4];
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411d6760_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d6760_vtable {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411d6760_vtable) == 0x48, "Struct_1411d6760_vtable layout");
}

// Opaque_141226ed0_ownerObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141226ed0_ownerObj;

// Opaque_141227060_probeResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141227060_probeResult;
extern "C" char DAT_14191b448[];
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" float DAT_14331c458[3];
extern "C" void NiMatrix3_FromEulerAnglesZXY(float* outMatrix, float z, float x, float y);  // 140edf900
extern "C" void NiMatrix3_ToEulerAnglesZXY(float* matrix, float* outC, float* outA, float* outB);  // 140edf800
extern "C" float crt_fmodf(float, float);  // 1415a988e
extern "C" float crt_sinf(float);  // 1415a98ee
extern "C" float crt_cosf(float);  // 1415a98e8
extern "C" float sub_14120f6f0(float, void*);
extern "C" float sub_14120f780(float a, char* b);
extern "C" float sub_14120f7a0(float a, char* b);
extern "C" float IMovementState_DenormalizeAcceleration(char* self, float a2);  // 1411d6c80
extern "C" unsigned char MovementUtils_CanStrafe(char* a);  // 14120eb60
extern "C" bool BSPathingFaceTarget_HasFaceTarget(char* a);  // 1412442c0
extern "C" float IMovementState_DenormalizeRotationSpeed(void* self /* src: GUESS (low) */, float speed /* src: GUESS (low) */);  // 1411d6ba0
extern "C" float IMovementState_DenormalizeTurnWhileMovingSpeed(void* self /* src: GUESS (low) */, float speed /* src: GUESS (low) */);  // 1411d6d60
namespace {
// Struct_1411d5f80_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d5f80_vtbl {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x18];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
}
extern "C" const float DAT_14331c45c;
extern "C" const float DAT_14331c460;
extern "C" long long MovementUtils_ComputeDirectionVector(void*, void*, long long, unsigned char);  // 14120ed50
namespace {
struct Vec3 {
    float x, y, z;
};
}
namespace {
// Struct_1411d67b0_words: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d67b0_words {
    unsigned char _pad_0[0x14];
    float maxSpeed;  // 14  src: GUESS (medium)
};
}
namespace {
static_assert(sizeof(Struct_1411d5f80_vtbl) == 0x40, "Struct_1411d5f80_vtbl layout");
}
namespace {
static_assert(sizeof(Struct_1411d67b0_words) == 0x18, "Struct_1411d67b0_words layout");
}
extern "C" float EvaluatePiecewiseLinear(float scale /* src: GUESS (medium) */, void* rec /* src: GUESS (medium) */);  // 14120f610
namespace {
struct Rec {
    unsigned long long q[5];
    int tail;
};
}
namespace {
// Struct_1411d66f0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d66f0_out {
    unsigned char _pad_0[0x24];
    unsigned char translate[0xC];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int scale;                 // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d66f0_out) == 0x34, "Struct_1411d66f0_out layout");
}
struct M3;
extern "C" void MovementUtils_ComputeRotationFromEulerAngles(float param_1, float param_2, float param_3, void* param_4);  // 14120e350
// 14120e350
namespace {
struct Tri {
    unsigned long long q;
    unsigned int d;
};
}
extern "C" float sub_14120f5a0(double a, void* buf);
namespace {
struct Buf {
    unsigned long long q[5];
    int v;
};
}
namespace {
// Struct_1411d6c10_vtable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d6c10_vtable {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_1411d6c10_vtable) == 0x48, "Struct_1411d6c10_vtable layout");
}
extern "C" float sub_14120f770(float a, void* b);
extern "C" float sub_14120f7c0(float a, char* b);
namespace {
struct Frame {
    unsigned long long q[5];
    int v8;
};
}
extern "C" double sub_14120f660(double x, void* buf);
namespace {
struct Blk {
    unsigned long long q[5];
    int t;
};
}

// sub_1406bc780  name: IMovementState::~IMovementState  // src: COMMONLIB (vtable slot 0x0: ~IMovementState() override)
// IMovementState deleting-dtor thunk: set vptr, base dtor, optional sized delete.
IMovementState* IMovementState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc780);
    *((void**)this) = IMovementState_vftable;
    IMovementInterface_dtor_15fa0((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1411d6040  name: IMovementState::GetDirectionAngles  // src: LE_MAP (?GetDirectionAngles@IMovementState@@QBEXAAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411d6040: compute the relative rotation of two orientations of object a1 and write it to a2 as three angles.
// Each orientation is fetched through a vtable call (slots +0x20 and +0x38, out vec3 pre-filled with the default
// vector), converted to a 3x3 matrix by sub_140edf900, multiplied (A*B, row-major), and the product converted back
// to angles by sub_140edf800(&M, a2+8, a2, a2+4).
void IMovementState::GetDirectionAngles(float* outAngles /* src: GUESS (medium) */) {
    SKD_FN(1411d6040);
    float orientA[3];  // src: GUESS (medium)
    float orientB[3];  // src: GUESS (medium)
    orientA[0] = NiPoint3_ZERO[0];
    orientA[1] = NiPoint3_ZERO[1];
    orientA[2] = NiPoint3_ZERO[2];
    this->DoGetEulerAngles((clib::NiPoint3*)orientA);
    orientB[0] = NiPoint3_ZERO[0];
    orientB[1] = NiPoint3_ZERO[1];
    orientB[2] = NiPoint3_ZERO[2];
    this->DoGetMovementRotation((clib::NiPoint3*)orientB);

    float matA[9];  // src: GUESS (medium)
    float matB[9];  // src: GUESS (medium)
    NiMatrix3_FromEulerAnglesZXY(matA, orientA[2], orientA[0], orientA[1]);
    NiMatrix3_FromEulerAnglesZXY(matB, orientB[2], orientB[0], orientB[1]);

    // product = matA * matB (row-major 3x3)
    float product[9];  // src: GUESS (medium)
    product[0] = (matB[0] * matA[0] + matB[3] * matA[1]) + matB[6] * matA[2];
    product[1] = (matB[1] * matA[0] + matB[4] * matA[1]) + matB[7] * matA[2];
    product[2] = (matB[2] * matA[0] + matB[5] * matA[1]) + matB[8] * matA[2];
    product[3] = (matA[3] * matB[0] + matA[4] * matB[3]) + matA[5] * matB[6];
    product[4] = (matB[1] * matA[3] + matB[4] * matA[4]) + matB[7] * matA[5];
    product[5] = (matB[2] * matA[3] + matB[5] * matA[4]) + matB[8] * matA[5];
    product[6] = (matA[6] * matB[0] + matA[7] * matB[3]) + matA[8] * matB[6];
    product[7] = (matB[1] * matA[6] + matB[4] * matA[7]) + matB[7] * matA[8];
    product[8] = (matB[2] * matA[6] + matB[5] * matA[7]) + matB[8] * matA[8];
    NiMatrix3_ToEulerAnglesZXY(product, outAngles + 2, outAngles, outAngles + 1);
}

// sub_1411d6760  name: IMovementState::GetMinSpeed  // src: LE_MAP (?GetMinSpeed@IMovementState@@QBEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411d6760: zero-init 5-qword out-struct (loop kept), vcall slot +0x40(this,&out); return out+0x10 as float on success else 0.0f
float IMovementState::GetMinSpeed() {
    SKD_FN(1411d6760);
    struct Out {
        unsigned long long words[5];  // src: GUESS (medium) zeroed qwords
        int flag;  // src: GUESS (medium) set to 0 before the call
    } out;
    unsigned long long* cursor = out.words;  // src: GUESS (medium) write position for zeroing
    int remaining = 5;  // src: GUESS (high) loop counter
    do {
        *cursor++ = 0;
        _ReadWriteBarrier();
        --remaining;
    } while (remaining);
    Struct_1411d6760_vtable* vtable = (Struct_1411d6760_vtable*)*(void**)this;  // src: GUESS (high) first qword of obj is the vtable pointer
    out.flag = 0;
    // vtable slot +0x40 fills 'out'; a zero return means failure
    if (!((unsigned char (*)(void*, void*))((const IMovementState_vtbl*)vtable)->DoGetCurrentMaxSpeeds)(this, &out))
        return 0.0f;
    return ((Struct_1411d6760_out*)(&out))->minSpeed;
}

// sub_1411d6800  name: IMovementState::GetCurrentWalkRunPercent  // src: LE_MAP (?GetCurrentWalkRunPercent@IMovementState@@QBE_NAAM0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411d6800: query 2 floats via vtable, compute piecewise sin/cos blend weights into a2/a3
char IMovementState::GetCurrentWalkRunPercent(float* weightA /* src: GUESS (medium) */, float* weightB /* src: GUESS (medium) */) {
    SKD_FN(1411d6800);
    unsigned int bands[12];  // src: GUESS (medium) 48-byte band table filled by vtbl+0x40
    {
        u64* cursor = (u64*)bands;  // src: GUESS (medium) zero-fill cursor [retyped cursor -> u64*: GUESS (confidence: low), read off the code]
        int remaining = 5;  // src: GUESS (medium) qword count to zero
        do { *cursor++ = 0; } while (--remaining);
    }
    bands[10] = 0;
    if (!((char (*)(void*, void*))(*(const IMovementState_vtbl**)this)->DoGetCurrentMaxSpeeds)(this, bands)) return 0;
    struct P {
        unsigned long long a;
        float x;
    } query;  // src: GUESS (medium) angle query result
    query.a = 0;
    query.x = 0.0f;
    ((void (*)(void*, void*))(*(const IMovementState_vtbl**)this)->DoGetMovementRotation)(this, &query);
    if (query.x > 5.4977875f) {
        float wrapped = crt_fmodf(query.x - -0.78539819f, 6.2831855f) - 0.78539819f;  // src: GUESS (medium) angle wrap
        query.x = wrapped;
    } else if (query.x < -0.78539819f) {
        float wrapped = crt_fmodf(query.x - -0.78539819f, 6.2831855f) + 5.4977875f;  // src: GUESS (medium) angle wrap
        query.x = wrapped;
    }
    float scale = this->DoGetMovementSpeed();  // src: GUESS (medium) multiplier from vtbl+0x28
    float lo, hi, sample;  // src: GUESS (medium) lo/hi band edges, sample value
    if (query.x >= 0.78539819f) {
        if (query.x >= 2.3561945f) {
            if (query.x >= 3.926991f) {
                float trig = crt_sinf(query.x);  // src: GUESS (medium) trig term
                lo = *(float*)&bands[0];
                hi = *(float*)&bands[1];
                sample = -(trig * scale);
            } else {
                float trig = crt_cosf(query.x);  // src: GUESS (medium) trig term
                lo = *(float*)&bands[6];
                hi = *(float*)&bands[7];
                sample = -(trig * scale);
            }
        } else {
            float trig = crt_sinf(query.x);  // src: GUESS (medium) trig term
            lo = *(float*)&bands[2];
            hi = *(float*)&bands[3];
            sample = scale * trig;
        }
    } else {
        float trig = crt_cosf(query.x);  // src: GUESS (medium) trig term
        lo = *(float*)&bands[4];
        hi = *(float*)&bands[5];
        sample = scale * trig;
    }
    if (lo >= hi) {
        *weightA = 0.5f;
        *weightB = 0.5f;
        return 1;
    }
    if (sample >= lo) {
        if (sample <= hi) {
            float blend = (sample - lo) / (hi - lo);  // src: GUESS (medium) interpolation factor
            *weightB = blend;
            *weightA = 1.0f - blend;
            return 1;
        }
        *weightA = 0.0f;
        *weightB = sample / hi;
        return 1;
    }
    *weightA = sample / lo;
    *weightB = 0.0f;
    return 1;
}

// sub_1411d6ba0  name: IMovementState::DenormalizeRotationSpeed  // src: LE_MAP (?DenormalizeRotationSpeed@IMovementState@@QBEMM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 4.2 above the next one)
// sub_1411d6ba0: zero 40-byte frame + dword flag, vcall slot+0x40 probe; on success forward float + frame to sub_14120f6f0, else 0.0f
float IMovementState::DenormalizeRotationSpeed(float value /* src: GUESS (low) */) {
    SKD_FN(1411d6ba0);
    struct Frame {
        unsigned long long q[5];
        unsigned int v;
    } frame;  // src: GUESS (medium)
    unsigned long long* cursor = frame.q;  // src: GUESS (medium)
    u64 remaining = 5;  // src: GUESS (high)
    // zero the 40-byte qword block; barrier keeps the loop from being folded
    do {
        *cursor++ = 0;
        _ReadWriteBarrier();
        --remaining;
    } while (remaining);
    frame.v = 0;
    // vtable slot +0x40 fills the frame and reports success
    if (!((bool (*)(void*, void*))(*(const IMovementState_vtbl**)this)->DoGetCurrentMaxSpeeds)(this, &frame))
        return 0.0f;
    return sub_14120f6f0(value, &frame);
}

// sub_1411d6c80  name: IMovementState::DenormalizeAcceleration  // src: LE_MAP (?DenormalizeAcceleration@IMovementState@@QBEMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411d6c80: zero 40-byte scratch via loop, vcall +0x40 fills it; if true forward (a2, scratch) to sub_14120f780, else return 0.
float IMovementState::DenormalizeAcceleration(float value /* src: GUESS (low) */) {
    SKD_FN(1411d6c80);
    struct Buf {  // src: GUESS (medium) 40-byte scratch: five qwords + a tail dword
        unsigned long long q[5];
        unsigned int tail;
    } buf;  // src: GUESS (medium) scratch buffer filled by the vcall
    unsigned long long* cursor = buf.q;  // src: GUESS (medium) write cursor for zeroing loop
    s64 qwordsLeft = 5;  // src: GUESS (medium) qword count
    do {
        *cursor++ = 0;
        _ReadWriteBarrier();  // keeps the zeroing loop from being collapsed
        --qwordsLeft;
    } while (qwordsLeft);
    char* vt = *(char**)this;  // src: GUESS (high) vtable pointer of obj
    buf.tail = 0;
    if (!((char (*)(void*, void*))((const IMovementState_vtbl*)vt)->DoGetCurrentMaxSpeeds)(this, &buf))
        return 0.0f;
    return sub_14120f780(value, (char*)&buf);
}

// sub_1411d6d60  name: IMovementState::DenormalizeTurnWhileMovingSpeed  // src: LE_MAP (?DenormalizeTurnWhileMovingSpeed@IMovementState@@QBEMM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 3.7 above the next one)
float IMovementState::DenormalizeTurnWhileMovingSpeed(float a) {
    SKD_FN(1411d6d60);
    struct {
        char buf[40];
        int tail;
    } scratch;  // src: GUESS (medium)
    char* cursor = scratch.buf;  // src: GUESS (medium)
    s64 remaining = 5;  // src: GUESS (medium)
    do {
        // zero the buffer one qword at a time; barrier keeps the stores from being merged
        *(unsigned long long*)cursor = 0;
        cursor += 8;
        _ReadWriteBarrier();
        --remaining;
    } while (remaining);
    scratch.tail = 0;
    if (!((unsigned char (*)(void*, char*))(*(const IMovementState_vtbl**)this)->DoGetCurrentMaxSpeeds)(this, scratch.buf))
        return 0.0f;
    return sub_14120f7a0(a, scratch.buf);
}

// sub_141226ed0  name: `anonymous namespace'::ComputeAccelerationDeceleration  // src: LE_MAP (?ComputeAccelerationDeceleration@?A0x0cc90ce4@@YAXABUIMovementState@@ABVIMovementParameters@@PBVIMovementQueryState@@ABVMovementVector@@AAM44@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141226ed0: movement-speed limits: a1 (vtable query object) fills a 0x2c-byte limits record, a2 (vtable scaler)
// supplies two factors; writes *a5, *a6, *a7 and returns a7. The final scale is a2's vslot 0x20 result times
// max(|a1 vslot 0x30|, limit) -- NOT a1's value (the call result stays live in xmm0).
float* IMovementState::ComputeAccelerationDeceleration(MovementParameters* scaler /* src: GUESS (medium) */, char* owner /* src: GUESS (medium) */, Struct_141226ed0* actor /* src: GUESS (medium) */, float* outA /* src: GUESS (low) */, float* outB /* src: GUESS (low) */, float* outC /* src: GUESS (low) */) {
    SKD_FN(141226ed0);
    float limits[12];  // src: GUESS (medium) limits record, zeroed before the query fills it
    for (int i = 0; i < 5; ++i)  // src: GUESS (high) loop index over the zeroed qwords
        ((unsigned long long*)limits)[i] = 0;
    limits[10] = 0.0f;
    this->DoGetCurrentMaxSpeeds(limits);
    float scale = this->DoGetMovementSpeed();  // src: GUESS (medium)
    float base = scale;  // src: GUESS (medium) kept for the scaler multiply below
    if (!(scale > limits[5])) {
        float t = ((float (*)(void*))(*(MovementParameters_vtbl**)(scaler))->GetAcceleration)(scaler);  // src: GUESS (low)
        *outA = ::IMovementState_DenormalizeAcceleration((char*)this, t);
        float u = ((float (*)(void*))(*(MovementParameters_vtbl**)(scaler))->GetDeceleration)(scaler);  // src: GUESS (low)
        scale = ::IMovementState_DenormalizeAcceleration((char*)this, u);
    } else {
        *outA = ((float (*)(void*))(*(MovementParameters_vtbl**)(scaler))->GetAcceleration)(scaler)*base;
        scale = ((float (*)(void*))(*(MovementParameters_vtbl**)(scaler))->GetDeceleration)(scaler)*base;
    }
    *outB = scale;
    bool queryFlag = MovementUtils_CanStrafe((char*)limits) != 0;  // src: GUESS (low)
    bool ownerFlag = false;  // src: GUESS (low)
    if (owner) {
        Opaque_141226ed0_ownerObj* ownerObj = (Opaque_141226ed0_ownerObj*)(char*)((IMovementQueryState*)owner)->QFaceTarget();  // src: GUESS (low)
        if (BSPathingFaceTarget_HasFaceTarget((char*)ownerObj))
            ownerFlag = true;
    }
    float lim;  // src: GUESS (medium) selected limit
    if (5.0f > actor->unk0C || (ownerFlag && queryFlag))
        lim = limits[9];
    else
        lim = limits[10];
    float speed = this->DoGetRotationSpeed();  // src: GUESS (medium)
    float absSpeed = fabsf(speed);  // src: GUESS (medium)
    float factor = ((float (*)(void*))(*(MovementParameters_vtbl**)(scaler))->GetAngleAcceleration)(scaler);  // src: GUESS (medium)
    float result;  // src: GUESS (medium) final scaled limit
    if (!(absSpeed > lim))
        result = factor * lim;
    else
        result = factor * absSpeed;
    *outC = result;
    return outC;  // src: GUESS (low)
}

// sub_141227060  name: `anonymous namespace'::ComputeRotationSpeed  // src: LE_MAP (?ComputeRotationSpeed@?A0x0cc90ce4@@YAXABUIMovementState@@ABVIMovementParameters@@PBVIMovementQueryState@@ABVMovementVector@@AAM4@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 8.6)
// sub_141227060: movement-speed limits (variant): a1 fills a limits record; if the probe a3/threshold a4 test passes
// a5 = min(scaled, limit[8]), a6 = scaled; else a6 = other scaled value, a5 = 0. Returns a5.
float* IMovementState::ComputeMovementSpeedLimit(MovementParameters* speedSrc /* src: GUESS (low) */, char* probe /* src: GUESS (medium) */, Struct_141227060* threshold /* src: GUESS (low) */, float* outLimited /* src: GUESS (medium) */, float* outScaled /* src: GUESS (medium) */) {
    SKD_FN(141227060);
    float limits[12];  // src: GUESS (medium) limits record filled by owner
    for (int i = 0; i < 5; ++i)  // src: GUESS (high) zeroes the first 40 bytes of limits
        ((unsigned long long*)limits)[i] = 0;
    limits[10] = 0.0f;
    this->DoGetCurrentMaxSpeeds(limits);
    bool hasLimits = ((unsigned char (*)(char* limitsRecord /* src: GUESS (low) */))MovementUtils_CanStrafe)((char*)limits) != 0;  // src: GUESS (medium)
    bool probeHit = false;  // src: GUESS (medium)
    if (probe) {
        Opaque_141227060_probeResult* probeResult = (Opaque_141227060_probeResult*)(char*)((IMovementQueryState*)probe)->QFaceTarget();  // src: GUESS (low)
        if (((bool (*)(char* probeResult /* src: GUESS (low) */))BSPathingFaceTarget_HasFaceTarget)((char*)probeResult))
            probeHit = true;
    }
    bool useScaled = (5.0f > threshold->unk0C) || (probeHit && hasLimits);  // src: GUESS (medium)
    if (useScaled) {
        float rawSpeed = ((float (*)(void*))(*(MovementParameters_vtbl**)(speedSrc))->GetMaxRotationSpeed)(speedSrc);  // src: GUESS (low)
        float scaled = ::IMovementState_DenormalizeRotationSpeed(this, rawSpeed);  // src: GUESS (medium)
        float limited = (scaled < limits[8]) ? scaled : limits[8];  // src: GUESS (medium)
        *outScaled = scaled;
        *outLimited = limited;
        return outLimited;  // src: GUESS (low)
    } else {
        float fallbackSpeed = ((float (*)(void*))(*(MovementParameters_vtbl**)(speedSrc))->GetMaxRotationSpeed)(speedSrc);  // src: GUESS (low)
        float fallbackScaled = ::IMovementState_DenormalizeTurnWhileMovingSpeed(this, fallbackSpeed);  // src: GUESS (low)
        *outScaled = fallbackScaled;
        *outLimited = 0.0f;
        return outLimited;  // src: GUESS (low)
    }
}

// sub_1411d5f80  name: IMovementState::GetDirectionVector  // src: FO4_PDB (IMovementState::GetDirectionVector, callgraph sim 0.81)
// body: MUDCRAB (skyrim_shared/actors/ActorState_11d5f80.cpp)
long long IMovementState::GetDirectionVector(long long ctx /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */) {
    SKD_FN(1411d5f80);
    IMovementInterface* self_1411d5f80 = (IMovementInterface*)this;
    IMovementState* self /* src: GUESS (medium) */ = (IMovementState*)self_1411d5f80;
    Vec3 first;  // src: GUESS (low)
    Vec3 second;  // src: GUESS (low)
    Struct_1411d5f80_vtbl* vtbl = (Struct_1411d5f80_vtbl*)*(void**)self;  // src: GUESS (medium)
    first.x = (*(const float*)&NiPoint3_ZERO);
    first.y = g_HighProcessData_ctor_float;
    first.z = g_HighProcessData_ctor_float_2;
    ((void (*)(void*, Vec3*))(*(const IMovementState_vtbl**)self)->DoGetEulerAngles)(self, &first);
    vtbl = (Struct_1411d5f80_vtbl*)*(void**)self;
    second.x = (*(const float*)&NiPoint3_ZERO);
    second.y = g_HighProcessData_ctor_float;
    second.z = g_HighProcessData_ctor_float_2;
    ((void (*)(void*, Vec3*))(*(const IMovementState_vtbl**)self)->DoGetMovementRotation)(self, &second);
    return MovementUtils_ComputeDirectionVector(&first, &second, ctx, flags);
}

// sub_1411d67b0  name: IMovementState::GetMaxSpeed  // src: LE_MAP (?GetMaxSpeed@IMovementState@@QBEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
float IMovementState::GetMaxSpeed() {
    SKD_FN(1411d67b0);
    IMovementInterface* self_1411d67b0 = (IMovementInterface*)this;
    IMovementState* self = (IMovementState*)self_1411d67b0;
    struct Frame {
        unsigned long long words[5];  // src: GUESS (medium) zeroed 0x28-byte out-buffer
        int tail;  // src: GUESS (low) trailing dword, zeroed alongside the buffer
    } outBuf;  // src: GUESS (medium) out-param buffer passed to vtbl[+0x40]
    unsigned long long* cursor = outBuf.words;  // src: GUESS (medium) write cursor for zeroing loop
    int remaining = 5;  // src: GUESS (high) loop count of qword stores
    do {
        // barrier keeps the zeroing as individual stores instead of folding into a memset
        *cursor++ = 0;
        _ReadWriteBarrier();
    } while (--remaining);
    outBuf.tail = 0;
    if (!((unsigned char (*)(void*, void*))(*(IMovementState_vtbl**)(self))->DoGetCurrentMaxSpeeds)(self, outBuf.words))
        return 0.0f;
    return ((Struct_1411d67b0_words*)outBuf.words)->maxSpeed;
}

// sub_1411d69f0  name: IMovementState::CanStrafe  // src: LE_MAP (?CanStrafe@IMovementState@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool IMovementState::CanStrafe() {
    SKD_FN(1411d69f0);
    IMovementInterface* self_1411d69f0 = (IMovementInterface*)this;
    IMovementState* self /* src: GUESS (medium) */ = (IMovementState*)self_1411d69f0;
    // splitlocal_fix: retail stack record rsp+0x20..0x4c {buf +0x0, slotFloat +0x28} as ONE object (were separate locals)
    alignas(16) unsigned char slf_buf[0x0 + 0x30];
    using slf_buf_t0 = unsigned long long[5];  // src: GUESS (low)
    slf_buf_t0& buf /* src: GUESS (medium) */ = *reinterpret_cast<slf_buf_t0*>(slf_buf + 0x0 + 0x0);
    static_assert(sizeof(slf_buf_t0) <= 0x28, "splitlocal_fix: buf overruns its retail slot");
    using slf_buf_t1 = volatile float;  // src: GUESS (low)
    slf_buf_t1& slotFloat /* src: GUESS (low) */ = *reinterpret_cast<slf_buf_t1*>(slf_buf + 0x0 + 0x28);
    static_assert(sizeof(slf_buf_t1) <= 0x4, "splitlocal_fix: slotFloat overruns its retail slot");
    // zero the 5-qword buffer, then clear the float slot
    unsigned long long* cursor /* src: GUESS (medium) */ = buf;
    s64 remaining /* src: GUESS (medium) */ = 5;
    do {
        *cursor++ = 0;
        --remaining;
    } while (remaining);
    slotFloat = 0.0f;
    long long vtbl /* src: GUESS (medium) */ = *((long long*)self);
    // vtable slot 0x40 (index 8) receives the zeroed buffer; its result gates the validation
    return ((unsigned char (*)(long long*, char*, unsigned long long))(*(const IMovementState_vtbl**)self)->DoGetCurrentMaxSpeeds)((long long*)self, (char*)buf, 0) != 0 && MovementUtils_CanStrafe((char*)buf) != 0;
}

// sub_1411d6ac0  name: IMovementState::DenormalizeSpeed  // src: LE_MAP (?DenormalizeSpeed@IMovementState@@QBEMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
float IMovementState::DenormalizeSpeed(float scale /* src: GUESS (medium) */) {
    SKD_FN(1411d6ac0);
    IMovementInterface* self = (IMovementInterface*)this;
    Rec r;  // src: GUESS (medium)
    volatile unsigned long long* p = r.q;  // src: GUESS (medium)
    u64 n = 5;  // src: GUESS (high)
    do {
        *p++ = 0;
        n--;
    } while (n);
    r.tail = 0;
    if (((IMovementState*)self)->DoGetCurrentMaxSpeeds(&r))
        return EvaluatePiecewiseLinear(scale, &r);
    return 0.0f;
}

// sub_1411d66f0  name: IMovementState::GetTransform  // src: LE_MAP (?GetTransform@IMovementState@@QBEXAAVNiTransform@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 7.1)
// sub_1411d66f0: vtable fetch into local float triple, forward to sub_14120e350, set this+0x30 = 1.0f
void IMovementState::GetTransform(void* out__p) {
    SKD_FN(1411d66f0);
    MovementTweenerArbiter* self /* src: GUESS (high) */ = (MovementTweenerArbiter*)this;
    Struct_1411d66f0_out* out /* src: GUESS (low) */ = (Struct_1411d66f0_out*)out__p;
    ((void (*)(void*, void*))(*(MovementTweenerArbiter_vtbl**)(self))->GetArbiterSaveType)(self, &out->translate);
    Tri t;
    t.q = 0;
    t.d = 0;
    ((void (*)(void*, void*))(*(MovementTweenerArbiter_vtbl**)(self))->RegisterWithController)(self, &t);
    float x = *(float*)((char*)&t + 0);  // src: GUESS (medium)
    float y = ((Struct_1411d66f0_t*)(&t))->y;  // src: GUESS (medium)
    float z = ((Struct_1411d66f0_t*)(&t))->z;  // src: GUESS (medium)
    MovementUtils_ComputeRotationFromEulerAngles(z, x, y, out);
    out->scale = 0x3F800000;
}

// sub_1411d6a50  name: IMovementState::NormalizeSpeed  // src: LE_MAP (?NormalizeSpeed@IMovementState@@QBEMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411d6a50: zero 44-byte local via loop, call vtbl+0x40 predicate; if true forward speed and buf to sub_14120f5a0 else return 0.0
float IMovementState::NormalizeSpeed(double speed /* src: GUESS (low) */) {
    SKD_FN(1411d6a50);
    Buf buf;  // src: GUESS (medium) zeroed scratch passed to predicate and callee
    volatile unsigned long long* cursor = buf.q;  // src: GUESS (medium) write cursor over buf.q
    unsigned long remaining = 5;  // src: GUESS (high) loop counter for 5 qwords
    do {
        *cursor++ = 0;
        remaining--;
    } while (remaining);
    buf.v = 0;
    // vtbl slot 0x40 is a predicate on this; its result gates the forward call
    if (!this->DoGetCurrentMaxSpeeds(&buf))
        return 0.0f;
    return sub_14120f5a0(speed, &buf);
}

// sub_1411d6c10  name: IMovementState::NormalizeAcceleration  // src: LE_MAP (?NormalizeAcceleration@IMovementState@@QBEMM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 6.6 above the next one)
// sub_1411d6c10: zero a 44-byte out-record, call vtable+0x40 on a1; on success return sub_14120f770(a2, rec), else 0.0f.
float IMovementState::NormalizeAcceleration(float scale /* src: GUESS (low) passed through to the float helper */) {
    SKD_FN(1411d6c10);
    MovementParametersFixed* self /* src: GUESS (medium) */ = (MovementParametersFixed*)this;
    struct {
        unsigned long long q[5];
        unsigned int v;
    } record;  // src: GUESS (high) out-record per the function comment
    unsigned long long* cursor = record.q;  // src: GUESS (medium) zeroing cursor
    long count = 5;  // src: GUESS (medium) qword count
    do {
        *cursor++ = 0;
        _ReadWriteBarrier();  // keep the store loop from being folded
        --count;
    } while (count);
    char* vtable = *(char**)self;  // src: GUESS (medium) vtable pointer, byte-offset access below
    record.v = 0;
    // vtable slot 0x40 (vf8) takes an out-record pointer; the slot has no typed signature in the header
    if (!(*(unsigned char (**)(void*, void*))(vtable + 0x40))(self, &record))
        return 0.0f;
    return sub_14120f770(scale, &record);
}

// sub_1411d6dd0  name: IMovementState::NormalizeAngleAcceleration  // src: LE_MAP (?NormalizeAngleAcceleration@IMovementState@@QBEMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411d6dd0: zero a 40-byte frame + int slot, call a1->vt[0x40](a1, frame); on success return sub_14120f7c0(a2, frame), else 0.
float IMovementState::NormalizeAngleAcceleration(float scale /* src: GUESS (low) */) {
    SKD_FN(1411d6dd0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Frame frame;  // src: GUESS (medium)
    unsigned long long* cursor = frame.q;  // src: GUESS (medium)
    s64 remaining = 5;  // src: GUESS (medium)
    // Zero the five qwords; barrier keeps the compiler from folding the loop.
    do {
        *cursor++ = 0;
        _ReadWriteBarrier();
        --remaining;
    } while (remaining);
    char* obj = self;  // src: GUESS (medium)
    frame.v8 = 0;
    // Virtual slot 0x40 (index 8) fills the frame; zero means failure.
    if (!(*(bool (**)(void*, char*))(*(char**)obj + 0x40))(obj, (char*)&frame))
        return 0.0f;
    return sub_14120f7c0(scale, (char*)&frame);
}

// sub_1411d6b30  name: IMovementState::NormalizeRotationSpeed  // src: LE_MAP (?NormalizeRotationSpeed@IMovementState@@QBEMM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 6.6 above the next one)
// Zero a 0x4c-byte local record, call vfunc [0x40] on a1; if it returns true tail-forward a2 to sub_14120f660(buf), else return 0.0.
// static
float IMovementState::NormalizeRotationSpeed(Actor* obj /* src: GUESS (low) */, double value /* src: GUESS (low) */) {
    SKD_FN(1411d6b30);
    Blk rec;  // src: GUESS (medium) zeroed local record passed to vfunc
    unsigned long long* cursor = rec.q;  // src: GUESS (medium) zeroing write pointer
    unsigned remaining = 5;  // src: GUESS (medium) qword count
    do {
        *cursor++ = 0;
        _ReadWriteBarrier();  // keep the zeroing loop from being folded
        --remaining;
    } while (remaining);
    rec.t = 0;
    if (!obj->LoadEdit((TESFile*)rec.q))
        return 0.0f;
    return sub_14120f660(value, rec.q);
}
