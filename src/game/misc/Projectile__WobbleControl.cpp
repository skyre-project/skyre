// Projectile__WobbleControl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Projectile__WobbleControl.h
#include "types/Projectile__WobbleControl.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
namespace {
// Struct_1407f72c0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f72c0_record {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    unsigned int unk68;                 // 68
};
static_assert(sizeof(Struct_1407f72c0_record) == 0x6C, "Struct_1407f72c0_record layout");
}
namespace {
// Struct_1407f72c0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f72c0_out {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned int unk20;                 // 20
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
    unsigned int projectileHandle;      // 28  // src: FO4_PDB (confidence: medium) (Projectile::WobbleControl::hProjectile)
};
static_assert(sizeof(Struct_1407f72c0_out) == 0x2C, "Struct_1407f72c0_out layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_d03f0(void* h, void* out);
// 1405d03f0
namespace {
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
namespace {
// Struct_1407f7360_handleNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f7360_handleNode {
    unsigned char _pad_0[0x190];
    float unk190;  // 190
};
static_assert(sizeof(Struct_1407f7360_handleNode) == 0x194, "Struct_1407f7360_handleNode layout");
}
namespace {
// Struct_1407f7360_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f7360_outPtr {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    int unk20;                          // 20
};
static_assert(sizeof(Struct_1407f7360_outPtr) == 0x24, "Struct_1407f7360_outPtr layout");
}
namespace {
// Struct_1407f7360_transform: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f7360_transform {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    int unk68;                          // 68
};
static_assert(sizeof(Struct_1407f7360_transform) == 0x6C, "Struct_1407f7360_transform layout");
}
namespace {
}
extern "C" float* NiMatrix3_times(const void* A, void* out, const void* B);
extern "C" float crt_sinf(float);
extern "C" __m128 sincosf_a8050(float);
extern "C" char DAT_143275608[];
extern "C" char DAT_14207a8f0[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_14207a8d8[];
extern "C" char DAT_14207a908[];
extern "C" char DAT_14207a920[];
extern "C" char DAT_1417ed6a0[];
extern "C" char DAT_14181aba0[];
namespace {
struct Arg {
    float c[4];
    float v12;
    float v13;
    int zero;
    float negc;
    float v16;
};

struct RefRel {
    char* p;
    ~RefRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
    }
};
}
// sub_1407f7530: computes float attenuation from a1+0x28 and a2; returns (v5 > 0), writes *a3.
namespace {
}

// sub_1407f72c0  name: Projectile::WobbleControl::WobbleControl  // src: FO4_PDB (??0WobbleControl@Projectile@@QEAA@PEAV1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 3.1 above the next one)
// sub_1407f72c0: copies the 0x48/0x58/0x68 record of a handle's virtual result into a1 and releases the handle ref.
char* Projectile__WobbleControl::WobbleControl(unsigned* key /* src: GUESS (medium) */) {
    SKD_FN(1407f72c0);
    Struct_1407f72c0_out* out /* src: GUESS (medium) */ = (Struct_1407f72c0_out*)this;
    unsigned* handle = (unsigned*)&out->unk24;  // src: GUESS (medium) handle slot inside the output record
    *handle = *key;
    out->projectileHandle = 0;
    char* refHolder = 0;  // src: GUESS (medium) receives the ref returned by sub_1405d03f0
    BSPointerHandleManagerInterface_GetSmartPointer_d03f0(handle, &refHolder);
    RefGuard guard;  // src: GUESS (medium) releases refHolder on scope exit
    guard.p = refHolder;
    if (refHolder) {
        Struct_1407f72c0_record* record = (Struct_1407f72c0_record*)((TESObjectREFR*)refHolder)->Get3D2();  // src: GUESS (medium) virtual result record
        if (record) {
            *(__m128i*)out = *(__m128i*)record->unk48;
            (*(__m128i*)&out->unk10) = *(__m128i*)record->unk58;
            out->unk20 = record->unk68;
        }
    }
    return (char*)out;
}

// sub_1407f7360  name: Projectile::WobbleControl::Update  // src: FO4_PDB (order: between 1407f6e50 and 1407f7530; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 667, here 449)
// sub_1407f7360: ref-counted handle update; sin/cos-scaled transform written to self+0x48..0x68 when valid.
bool Projectile__WobbleControl::Update() {
    SKD_FN(1407f7360);
    Projectile__WobbleControl* self /* src: GUESS (medium) */ = this;
    RefRel guard;  // src: GUESS (medium) releases the ref on scope exit
    guard.p = 0;
    char* handle = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_d03f0(&self->projectileHandle, &handle);
    bool result = false;  // src: GUESS (medium)
    Struct_1407f7360_handleNode* handleNode = (Struct_1407f7360_handleNode*)handle;  // src: GUESS (low)
    guard.p = (char*)handleNode;
    if (handleNode) {
        self->elapsedTime = *(float*)appTimer_2 + self->elapsedTime;
        Struct_1407f7360_transform* transform = (Struct_1407f7360_transform*)((TESObjectREFR*)handleNode)->Get3D2();  // src: GUESS (low)
        if (transform) {
            float scale = handleNode->unk190;  // src: GUESS (low)
            float ratio;  // src: GUESS (low)
            if (scale > 0.0f)
                ratio = self->elapsedTime / (*(float*)fArrowWobbleDuration * scale);
            else
                ratio = *(float*)kFloat_1_copy10;
            float span = ((1.0f - ratio) / (*(float*)fArrowWobbleCurve + ratio)) * (*(float*)fArrowWobbleAmplitude * scale);  // src: GUESS (low)
            span = span * *(float*)fArrowWobbleCurve;
            if (span > 0.0f) {
                float angle = crt_sinf((self->elapsedTime / *(float*)fArrowWobblePeriod) * *(float*)kFloat_6p283185);  // src: GUESS (low)
                result = true;
                __m128 sincos = sincosf_a8050(angle * span);  // retail +0x110: lane 0 -> [rsp+0x3c], lane 1 (shufps) -> [rsp+0x38]  // src: GUESS (medium)
                float cosVal = _mm_cvtss_f32(sincos);  // src: GUESS (medium)
                float sinVal = _mm_cvtss_f32(_mm_shuffle_ps(sincos, sincos, 1));  // src: GUESS (medium)
                Arg args;  // src: GUESS (low)
                _mm_storeu_ps(args.c, _mm_load_ps((const float*)kVec4_1_0_0_0));
                args.v12 = sinVal;
                args.v13 = cosVal;
                args.zero = 0;
                args.negc = -cosVal;
                args.v16 = sinVal;
                char outBuf[64];  // src: GUESS (low)
                Struct_1407f7360_outPtr* outPtr = (Struct_1407f7360_outPtr*)NiMatrix3_times(self, outBuf, &args);  // src: GUESS (low)
                _mm_storeu_ps((float*)&transform->unk48, _mm_loadu_ps((const float*)outPtr));
                _mm_storeu_ps((float*)&transform->unk58, _mm_loadu_ps((const float*)&outPtr->unk10));
                transform->unk68 = outPtr->unk20;
            } else {
                result = false;
            }
        }
    }
    return result;
}

// sub_1407f7530  name: Projectile::WobbleControl::CalcWobble  // src: FO4_PDB (order: between 1407f5090 and 1407f9d70; same size, bytes alike, no other candidate close; FO4 size 193, here 193)
// sub_1407f7530: computes float attenuation from a1+0x28 and a2; returns (v5 > 0), writes *a3.
bool Projectile__WobbleControl::CalcWobble(float scale /* src: GUESS (low) */, float* outValue /* src: GUESS (medium) */) {
    SKD_FN(1407f7530);
    Projectile__WobbleControl* ctx /* src: GUESS (low) */ = this;
    float ratio;  // src: GUESS (low)
    float attenuation;  // src: GUESS (medium)
    bool positive;  // src: GUESS (high)
    if (scale <= 0.0f)
        ratio = (*(float*)&kFloat_1_copy10);
    else
        ratio = ctx->elapsedTime / ((*(float*)&fArrowWobbleDuration) * scale);
    attenuation = (((*(float*)&kFloat_1_copy10) - ratio) / ((*(float*)&fArrowWobbleCurve) + ratio) * ((*(float*)&fArrowWobbleAmplitude) * scale)) * (*(float*)&fArrowWobbleCurve);
    positive = attenuation > 0.0f;
    if (!positive) {
        *outValue = 0.0f;
        return positive;  // src: GUESS (low)
    }
    // scaled value is the attenuation curve applied to ctx+0x28
    float scaled = crt_sinf(ctx->elapsedTime / (*(float*)&fArrowWobblePeriod) * (*(float*)&kFloat_6p283185));  // src: GUESS (low)
    *outValue = scaled * attenuation;
    return positive;  // src: GUESS (low)
}
