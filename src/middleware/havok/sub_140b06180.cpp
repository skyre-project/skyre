// name: hkbCharacterControllerModifier::modify  // src: LE_MAP (?modify@hkbCharacterControllerModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbCharacterControllerModifier)
// sub_140b06180: hkbCharacterControllerModifier::modify
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkbCharacterControllerModifier.h"
#include "types/hkMonitorStream.h"
#include "types/hkMonitorStream__TimerCommand.h"

namespace {
// Struct_140b06180_context: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b06180_context {
    unsigned char _pad_0[0x38];
    void* world;  // 38  src: GUESS (low) (field of hkbContext)
    unsigned char _pad_40[0x48];
    void* worldFromModel;  // 88  src: GUESS (medium)
};
}

namespace {
// Struct_140b06180_pOut_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b06180_pOut_b {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140b06180_pOut: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b06180_pOut {
    unsigned char _pad_0[0x14];
    short off;  // 14  src: GUESS (low)
    unsigned char _pad_16[0xBC];
    short characterControlCount;                        // D2  src: GUESS (low)
    short characterControlOffset;                        // D4  src: GUESS (low)
    unsigned char _pad_D6[0x2];
    unsigned int characterControlWeight;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_140b06180_pOut) == 0xDC, "Struct_140b06180_pOut layout");
}

namespace {
// Struct_140b06180_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06180_ctx {
    unsigned char _pad_0[0x38];
    void* world;  // 38  src: GUESS (low) (field of hkbContext)
};
static_assert(sizeof(Struct_140b06180_ctx) == 0x40, "Struct_140b06180_ctx layout");
}

namespace {
// Struct_140b06180_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06180_out {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b06180_out) == 0x8, "Struct_140b06180_out layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_1419e4478[];
extern "C" char DAT_1419c09c0[];
extern "C" __m128 DAT_1419ba520;
extern "C" __m128 DAT_1418ea790;
extern "C" __m128 DAT_141864da0;
extern "C" float DAT_141b5be28;

extern "C" __m128* hkbContext_getWorldUpWS(void* self);  // 140acaea0

namespace {

__forceinline __m128 RotateDir(__m128 q, __m128 v) {
    __m128 d = _mm_mul_ps(v, q);
    __m128 qw = _mm_shuffle_ps(q, q, 0xFF);
    __m128 dy = _mm_shuffle_ps(d, d, 0x55);
    dy = _mm_add_ss(dy, d);
    __m128 dz = _mm_shuffle_ps(d, d, 0xAA);
    dz = _mm_add_ss(dz, dy);
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xD2), _mm_shuffle_ps(q, q, 0xC9));
    __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xC9), _mm_shuffle_ps(q, q, 0xD2));
    __m128 p1 = _mm_mul_ps(_mm_shuffle_ps(dz, dz, 0x00), q);
    __m128 c = _mm_mul_ps(_mm_sub_ps(c1, c2), qw);
    __m128 qw2 = _mm_add_ps(_mm_mul_ps(qw, qw), kVec4_Neg0p5);
    __m128 p2 = _mm_add_ps(_mm_mul_ps(qw2, v), p1);
    __m128 sum = _mm_add_ps(c, p2);
    return _mm_add_ps(sum, sum);
}

__forceinline __m128 RotateInvDir(__m128 q, __m128 v) {
    __m128 d = _mm_mul_ps(v, q);
    __m128 qw = _mm_shuffle_ps(q, q, 0xFF);
    __m128 dy = _mm_shuffle_ps(d, d, 0x55);
    dy = _mm_add_ss(dy, d);
    __m128 dz = _mm_shuffle_ps(d, d, 0xAA);
    dz = _mm_add_ss(dz, dy);
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xC9), _mm_shuffle_ps(v, v, 0xD2));
    __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xD2), _mm_shuffle_ps(v, v, 0xC9));
    __m128 p1 = _mm_mul_ps(_mm_shuffle_ps(dz, dz, 0x00), q);
    __m128 c = _mm_mul_ps(_mm_sub_ps(c1, c2), qw);
    __m128 qw2 = _mm_add_ps(_mm_mul_ps(qw, qw), kVec4_Neg0p5);
    __m128 p2 = _mm_add_ps(_mm_mul_ps(qw2, v), p1);
    __m128 sum = _mm_add_ps(c, p2);
    return _mm_add_ps(sum, sum);
}

}  // namespace

extern "C" void sub_140b06180(hkbCharacterControllerModifier* self, void** context /* name src: FO4_PDB */, void** inOut /* name src: FO4_PDB */) {
    hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)tls->end;
    if ((uint64_t)cur < ((unsigned long long)tls->capacityMinusPadding)) {
        cur->name = str_TtCharacterControllerModifier;
        uint64_t tsc = __rdtsc();
        cur->timeStamp = tsc;
        tls->end = (char *)(uint64_t)&cur->next;
    }

    Struct_140b06180_ctx* ctx = (Struct_140b06180_ctx*)*context;
    if (ctx->world != nullptr) {
        Struct_140b06180_out* out = (Struct_140b06180_out*)*inOut;
        if (out->trackCount > 12) {
            __m128 zero = _mm_setzero_ps();
            *(__m128*)&self->controlData = zero;
            if (self->timestep > 0.0f) {
                void* cc = ((Struct_140b06180_context*)(*context))->world;
                (*(unsigned char*)&self->isTouchingGround) = (*(uint8_t(__fastcall**)(void*))(*(uintptr_t*)cc + 0x40))(cc);
                __m128* velPtr = (*(__m128 * (__fastcall**)(void*))(*(uintptr_t*)cc + 0x38))(cc);

                if ((*(unsigned char*)&self->motionMode) == 1) {
                    uint8_t f84 = (*(unsigned char*)&self->setInitialVelocity);
                    bool doImpulse = (f84 != 0 && (*(unsigned char*)&self->isInitialVelocityAdded) == 0);
                    bool doAddVel = (f84 == 0 || (*(unsigned char*)&self->isInitialVelocityAdded) != 0);

                    if (doImpulse) {
                        __m128 imp;
                        if ((*(unsigned char*)&self->initialVelocityCoordinates) != 0) {
                            __m128 v = *(__m128*)&self->initialVelocity;
                            Struct_140b06180_pOut* pOut = (Struct_140b06180_pOut*)*inOut;
                            intptr_t off = pOut->off;
                            __m128 q = *(__m128*)&((Struct_140b06180_pOut_b*)((char*)pOut + off))->rotation[0];
                            imp = RotateDir(q, v);
                        } else {
                            imp = *(__m128*)&self->initialVelocity;
                        }
                        *(__m128*)&self->controlData = _mm_add_ps(*(__m128*)&self->controlData, imp);
                        (*(unsigned char*)&self->isInitialVelocityAdded) = 1;
                    }
                    if (doAddVel) {
                        *(__m128*)&self->controlData = _mm_add_ps(*(__m128*)&self->controlData, *velPtr);
                    }
                } else {
                    Struct_140b06180_pOut* pOut = (Struct_140b06180_pOut*)*inOut;
                    intptr_t off = pOut->off;
                    __m128* pTrans = *(__m128**)&((Struct_140b06180_context*)(*context))->worldFromModel;
                    __m128 q0 = pTrans[1];
                    __m128 v0 = pTrans[0];

                    __m128 rot0 = RotateInvDir(q0, v0);
                    __m128 q0_inv = _mm_xor_ps(q0, kMask_SSS0);
                    __m128 v1 = *(__m128*)((char*)pOut + off);
                    __m128 rot1 = RotateInvDir(q0_inv, v1);

                    __m128 q1 = *(__m128*)&((Struct_140b06180_pOut_b*)((char*)pOut + off))->rotation[0];
                    __m128 diff = _mm_add_ps(rot1, _mm_xor_ps(rot0, kMask_AllS));
                    __m128 rot2 = RotateInvDir(q1, diff);

                    __m128 invDt = _mm_set_ss(kFloat_1_copy10 / self->timestep);
                    *(__m128*)&self->controlData = _mm_mul_ps(rot2, _mm_shuffle_ps(invDt, invDt, 0x00));

                    if ((*(unsigned char*)&self->forceDownwardMomentum) != 0) {
                        __m128* upPtr = hkbContext_getWorldUpWS(context);
                        __m128 up = *upPtr;
                        __m128 vp = _mm_mul_ps(*velPtr, up);
                        __m128 vpy = _mm_shuffle_ps(vp, vp, 0x55);
                        vpy = _mm_add_ss(vpy, vp);
                        __m128 vpz = _mm_shuffle_ps(vp, vp, 0xAA);
                        vpz = _mm_add_ss(vpz, vpy);

                        volatile float dotSpill;
                        _mm_store_ss((float*)&dotSpill, vpz);
                        __m128 minDot = _mm_min_ss(_mm_set_ss(dotSpill), zero);
                        if (_mm_comilt_ss(minDot, zero)) {
                            __m128 curV = *(__m128*)&self->controlData;
                            __m128 cp = _mm_mul_ps(curV, up);
                            __m128 cpy = _mm_shuffle_ps(cp, cp, 0x55);
                            cpy = _mm_add_ss(cpy, cp);
                            __m128 cpz = _mm_shuffle_ps(cp, cp, 0xAA);
                            cpz = _mm_add_ss(cpz, cpy);

                            __m128 minVec = _mm_shuffle_ps(minDot, minDot, 0x00);
                            __m128 cpVec = _mm_shuffle_ps(cpz, cpz, 0x00);
                            __m128 subV = _mm_sub_ps(curV, _mm_mul_ps(cpVec, up));
                            *(__m128*)&self->controlData = subV;
                            *(__m128*)&self->controlData = _mm_add_ps(_mm_mul_ps(minVec, *upPtr), subV);
                        }
                    }
                }

                if ((*(unsigned char*)&self->isTouchingGround) == 0 && (*(unsigned char*)&self->applyGravity) != 0) {
                    __m128 dt = _mm_set_ss(self->timestep);
                    dt = _mm_shuffle_ps(dt, dt, 0x00);
                    *(__m128*)&self->controlData = _mm_add_ps(_mm_mul_ps(dt, *(__m128*)&self->gravity), *(__m128*)&self->controlData);
                }
                *(uint32_t*)&self->timestep = 0;
            }

            Struct_140b06180_pOut* pOut = (Struct_140b06180_pOut*)*inOut;
            uint32_t* dst = (uint32_t*)((char*)pOut + pOut->characterControlOffset);
            if (pOut->characterControlCount > 0) {
                dst[0] = (*(unsigned int*)&self->controlData.desiredVelocity.x);
                dst[1] = (*(unsigned int*)&self->controlData.desiredVelocity.y);
                dst[2] = (*(unsigned int*)&self->controlData.desiredVelocity.z);
                dst[3] = (*(unsigned int*)&self->controlData.desiredVelocity.w);
                dst[4] = (*(unsigned int*)&self->controlData.verticalGain);
                dst[5] = (*(unsigned int*)&self->controlData.horizontalCatchUpGain);
                dst[6] = (*(unsigned int*)&self->controlData.maxVerticalSeparation);
                dst[7] = (*(unsigned int*)&self->controlData.maxHorizontalSeparation);
                pOut->characterControlWeight = 0x3F800000;
            }
        }
    }

    hkMonitorStream* tlsEnd = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* curEnd = (hkMonitorStream__TimerCommand*)tlsEnd->end;
    if ((uint64_t)curEnd < ((unsigned long long)tlsEnd->capacityMinusPadding)) {
        curEnd->name = str_Et;
        uint64_t tsc = __rdtsc();
        curEnd->timeStamp = tsc;
        tlsEnd->end = (char *)(uint64_t)&curEnd->next;
    }
}
