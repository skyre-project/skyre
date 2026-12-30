// name: hkbCharacterControllerModifier::modify  // src: LE_MAP (?modify@hkbCharacterControllerModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbCharacterControllerModifier)
// sub_140b06180: hkbCharacterControllerModifier::modify
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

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
// Struct_140b06180_self: the part of an object this function uses; src: SHAPE (a view, the class is hkbCharacterControllerModifier, field names from there)
struct Struct_140b06180_self {
    unsigned char _pad_0[0x50];
    unsigned int subV;                 // 50  src: GUESS (low)
    unsigned int velocityY;                 // 54  src: GUESS (low)
    unsigned int velocityZ;                 // 58  src: GUESS (low)
    unsigned int velocityW;                 // 5C  src: GUESS (medium)
    unsigned int controlData_verticalGain;                 // 60
    unsigned int controlData_horizontalCatchUpGain;                 // 64
    unsigned int controlData_maxVerticalSeparation;                 // 68
    unsigned int controlData_maxHorizontalSeparation;                 // 6C
    unsigned char initialVelocity[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char initialVelocityCoordinates;                // 80
    unsigned char motionMode;                // 81
    unsigned char forceDownwardMomentum;                // 82
    unsigned char applyGravity;                // 83
    unsigned char setInitialVelocity;                // 84
    unsigned char isTouchingGround;                // 85
    unsigned char _pad_86[0xA];
    unsigned char gravity[0x10];          // 90  src: SHAPE (embedded object: address only)
    float timestep;                        // A0
    unsigned char isInitialVelocityAdded;                // A4
    unsigned char _pad_A5[0x3];
};
static_assert(sizeof(Struct_140b06180_self) == 0xA8, "Struct_140b06180_self layout");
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
// Struct_140b06180_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06180_cur {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b06180_cur) == 0x18, "Struct_140b06180_cur layout");
}

namespace {
// Struct_140b06180_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06180_curEnd {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b06180_curEnd) == 0x18, "Struct_140b06180_curEnd layout");
}

namespace {
// Struct_140b06180_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06180_out {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b06180_out) == 0x8, "Struct_140b06180_out layout");
}

namespace {
// Struct_140b06180_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b06180_tls {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b06180_tls) == 0x20, "Struct_140b06180_tls layout");
}

namespace {
// Struct_140b06180_tlsEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b06180_tlsEnd {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b06180_tlsEnd) == 0x20, "Struct_140b06180_tlsEnd layout");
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

extern "C" void sub_140b06180(Struct_140b06180_self* self, void** context /* name src: FO4_PDB */, void** inOut /* name src: FO4_PDB */) {
    Struct_140b06180_tls* tls = (Struct_140b06180_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b06180_cur* cur = (Struct_140b06180_cur*)tls->current;
    if ((uint64_t)cur < tls->end) {
        cur->name = str_TtCharacterControllerModifier;
        uint64_t tsc = __rdtsc();
        cur->tsc = tsc;
        tls->current = (uint64_t)&cur->next;
    }

    Struct_140b06180_ctx* ctx = (Struct_140b06180_ctx*)*context;
    if (ctx->world != nullptr) {
        Struct_140b06180_out* out = (Struct_140b06180_out*)*inOut;
        if (out->trackCount > 12) {
            __m128 zero = _mm_setzero_ps();
            *(__m128*)&self->subV = zero;
            if (self->timestep > 0.0f) {
                void* cc = ((Struct_140b06180_context*)(*context))->world;
                self->isTouchingGround = (*(uint8_t(__fastcall**)(void*))(*(uintptr_t*)cc + 0x40))(cc);
                __m128* velPtr = (*(__m128 * (__fastcall**)(void*))(*(uintptr_t*)cc + 0x38))(cc);

                if (self->motionMode == 1) {
                    uint8_t f84 = self->setInitialVelocity;
                    bool doImpulse = (f84 != 0 && self->isInitialVelocityAdded == 0);
                    bool doAddVel = (f84 == 0 || self->isInitialVelocityAdded != 0);

                    if (doImpulse) {
                        __m128 imp;
                        if (self->initialVelocityCoordinates != 0) {
                            __m128 v = *(__m128*)self->initialVelocity;
                            Struct_140b06180_pOut* pOut = (Struct_140b06180_pOut*)*inOut;
                            intptr_t off = pOut->off;
                            __m128 q = *(__m128*)&((Struct_140b06180_pOut_b*)((char*)pOut + off))->rotation[0];
                            imp = RotateDir(q, v);
                        } else {
                            imp = *(__m128*)self->initialVelocity;
                        }
                        *(__m128*)&self->subV = _mm_add_ps(*(__m128*)&self->subV, imp);
                        self->isInitialVelocityAdded = 1;
                    }
                    if (doAddVel) {
                        *(__m128*)&self->subV = _mm_add_ps(*(__m128*)&self->subV, *velPtr);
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
                    *(__m128*)&self->subV = _mm_mul_ps(rot2, _mm_shuffle_ps(invDt, invDt, 0x00));

                    if (self->forceDownwardMomentum != 0) {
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
                            __m128 curV = *(__m128*)&self->subV;
                            __m128 cp = _mm_mul_ps(curV, up);
                            __m128 cpy = _mm_shuffle_ps(cp, cp, 0x55);
                            cpy = _mm_add_ss(cpy, cp);
                            __m128 cpz = _mm_shuffle_ps(cp, cp, 0xAA);
                            cpz = _mm_add_ss(cpz, cpy);

                            __m128 minVec = _mm_shuffle_ps(minDot, minDot, 0x00);
                            __m128 cpVec = _mm_shuffle_ps(cpz, cpz, 0x00);
                            __m128 subV = _mm_sub_ps(curV, _mm_mul_ps(cpVec, up));
                            *(__m128*)&self->subV = subV;
                            *(__m128*)&self->subV = _mm_add_ps(_mm_mul_ps(minVec, *upPtr), subV);
                        }
                    }
                }

                if (self->isTouchingGround == 0 && self->applyGravity != 0) {
                    __m128 dt = _mm_set_ss(self->timestep);
                    dt = _mm_shuffle_ps(dt, dt, 0x00);
                    *(__m128*)&self->subV = _mm_add_ps(_mm_mul_ps(dt, *(__m128*)self->gravity), *(__m128*)&self->subV);
                }
                *(uint32_t*)&self->timestep = 0;
            }

            Struct_140b06180_pOut* pOut = (Struct_140b06180_pOut*)*inOut;
            uint32_t* dst = (uint32_t*)((char*)pOut + pOut->characterControlOffset);
            if (pOut->characterControlCount > 0) {
                dst[0] = self->subV;
                dst[1] = self->velocityY;
                dst[2] = self->velocityZ;
                dst[3] = self->velocityW;
                dst[4] = self->controlData_verticalGain;
                dst[5] = self->controlData_horizontalCatchUpGain;
                dst[6] = self->controlData_maxVerticalSeparation;
                dst[7] = self->controlData_maxHorizontalSeparation;
                pOut->characterControlWeight = 0x3F800000;
            }
        }
    }

    Struct_140b06180_tlsEnd* tlsEnd = (Struct_140b06180_tlsEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b06180_curEnd* curEnd = (Struct_140b06180_curEnd*)tlsEnd->current;
    if ((uint64_t)curEnd < tlsEnd->end) {
        curEnd->name = str_Et;
        uint64_t tsc = __rdtsc();
        curEnd->tsc = tsc;
        tlsEnd->current = (uint64_t)&curEnd->next;
    }
}
