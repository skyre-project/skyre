// name: hkaKeyFrameHierarchyUtility::applyKeyFrame  // src: HAVOK_SDK (declared in hkaKeyFrameHierarchyUtility.h; sets each body's velocities toward the key frame pose by the control data's gains)
// sub_140c452c0 -- Havok ragdoll/keyframe controller: drive each rigid body towards its animated pose.
//
// xmm0 = dt; a2 = control: +0x00 world-from-model QsTransform, +0x30 local pose, +0x38 per-bone previous
// state (0x40: prev pivot, prev rotation, prev linear target velocity, prev angular target velocity);
// a3 = bones { int count; hkpRigidBody** bodies; short* parents; int* paramIndex; float* paramScale };
// a4 = control params (0x30 each); a5 = optional per-bone error output.
// A Lifo-allocated scratch of count x 0x60 records is filled by sub_140c45af0 (model pose + blended
// pivots); for every body the hierarchy/acceleration/velocity/position gains give new linear and angular
// velocities that are set through the body's motion (vtable +0x80 / +0x88) after activating it.
//
// Reconstructed from the retail asm.
#include "types/hkMemoryRouter.h"
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_hkLifoAllocator_cur_el_8: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_hkLifoAllocator_cur_el_8 {
    unsigned char unk00[0x10];          // 00
    unsigned char unk10[0x20];          // 10
    unsigned char unk30[0x10];          // 30
    unsigned char unk40[0x20];          // 40
};
}

namespace {
// Struct_140c452c0_prev: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140c452c0_prev {
    unsigned char _pad_0[0x10];
    unsigned char lastRotation[0x10];          // 10  src: GUESS (medium)
    unsigned char lastLinearVelocity[0x10];          // 20  src: GUESS (medium)
    unsigned char lastAngularVelocity[0x8];           // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140c452c0_body: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkpEntity, field names from there)
struct Struct_140c452c0_body {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only)
    unsigned char _pad_158[0x68];
    unsigned char centerOfMass[0x8];  // 1C0  src: GUESS (medium)
    unsigned char _pad_1C8[0x18];
    unsigned char orientation[0x8];  // 1E0  src: GUESS (medium)
    unsigned char _pad_1E8[0x8];
    unsigned char localCenter[0x8];  // 1F0  src: GUESS (medium)
    unsigned char _pad_1F8[0x38];
    unsigned char linearVelocity[0x8];  // 230  src: GUESS (medium)
    unsigned char _pad_238[0x8];
    unsigned char angularVelocity[0x8];  // 240  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c452c0_body) == 0x248, "Struct_140c452c0_body layout");
}

namespace {
// Struct_140c452c0_unk38_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c452c0_unk38_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x38];
};
static_assert(sizeof(Struct_140c452c0_unk38_el) == 0x40, "Struct_140c452c0_unk38_el layout");
}

namespace {
// Struct_140c452c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c452c0_p {
    unsigned char _pad_0[0x4];
    float velocityDamping;                        // 04  src: GUESS (medium)
    float accelGain;                        // 08  src: GUESS (low)
    float velGain;                        // 0C  src: GUESS (low)
    float posGain;                        // 10  src: GUESS (low)
    float maxLin;                        // 14  src: GUESS (low)
    float maxAng;                        // 18  src: GUESS (low)
    float snapGain;                        // 1C  src: GUESS (low)
    float snapMaxLinearVelocity;                        // 20  src: GUESS (medium)
    float snapMaxAngularVelocity;                        // 24  src: GUESS (medium)
    float snapMaxLinearDistance;                        // 28  src: GUESS (medium)
    float snapMaxAngularDistance;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c452c0_p) == 0x30, "Struct_140c452c0_p layout");
}

namespace {
// Struct_140c452c0_ctrl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c452c0_ctrl {
    unsigned char _pad_0[0x30];
    void* localPose;                        // 30  src: GUESS (low)
    Struct_140c452c0_unk38_el* boneStates;   // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c452c0_ctrl) == 0x40, "Struct_140c452c0_ctrl layout");
}

extern "C" unsigned int DAT_14325a844;  // hkLifoAllocator TLS slot
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int n);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* lifo, void* p, int n);  // 140aa3430
extern "C" void hkpEntity_Activate(void* body);  // 140b4aff0
extern "C" void hkaKeyFrameHierarchyUtility_BuildTargets(void* local, void* bones, void* params, void* root, void* out);  // 140c45af0

namespace {

struct Bones {
    int count;
    char** bodies;
    short* parents;
    int* paramIndex;
    float* paramScale;
};

struct Lifo {
    void* pad0;
    void* pad8;
    int slabSize;  // +0x10
    int pad14;
    char* cur;                          // +0x18
    char* end;                          // +0x20
    char* last;                         // +0x28
};

#define SH(v, m) _mm_shuffle_ps((v), (v), (m))
#define V(p, off) (*(__m128*)((char*)(p) + (off)))

static __forceinline float dot3sq(__m128 v) {
    __m128 s = _mm_mul_ps(v, v);
    return _mm_cvtss_f32(_mm_add_ss(SH(s, 0xaa), _mm_add_ss(SH(s, 0x55), s)));
}

// 2 * (cross(b, x) - b * x.w + b.w * x), negated when dot4(b, x) < 0 (sign bit)
static __forceinline __m128 angDiff(__m128 b, __m128 x) {
    __m128 r = _mm_sub_ps(_mm_mul_ps(SH(b, 0xc9), SH(x, 0xd2)), _mm_mul_ps(SH(b, 0xd2), SH(x, 0xc9)));
    __m128 p = _mm_mul_ps(b, x);
    r = _mm_sub_ps(r, _mm_mul_ps(b, SH(x, 0xff)));
    __m128 d = _mm_add_ps(SH(p, 0x4e), p);
    r = _mm_add_ps(r, _mm_mul_ps(SH(b, 0xff), x));
    d = _mm_add_ps(SH(d, 0xb1), d);
    r = _mm_add_ps(r, r);
    if (_mm_movemask_ps(SH(d, 0)) & 1)
        r = _mm_xor_ps(r, _mm_castsi128_ps(_mm_set1_epi32(0x80000000)));
    return r;
}

// max-velocity clamp shared by the linear and angular position terms
static __forceinline __m128 clampPos(__m128 v, float maxV, float limit, float* errOut, bool add) {
    float d2 = dot3sq(v);
    float m2 = maxV * maxV;
    float err = d2 / m2;
    if (d2 > m2) {
        float s;
        if (d2 < limit * limit)
            s = sqrtf(m2 / d2);
        else
            s = maxV * limit / d2;
        v = _mm_mul_ps(v, _mm_set1_ps(s));
    }
    if (errOut) {
        if (add)
            *errOut = err + *errOut;
        else
            *errOut = err;
    }
    return v;
}

}  // namespace

extern "C" void sub_140c452c0(float dt, Struct_140c452c0_ctrl* ctrl, Bones* bones, char* params, float* errOut) {
    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    const int size = (bones->count * 0x60 + 0x7f) & ~0x7f;
    char* recs = (char*)lifo->stack.cur;
    char* next = recs + size;
    if (size > lifo->stack.slabSize || next > (char*)lifo->stack.end)
        recs = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, size);
    else
        lifo->stack.cur = next;

    hkaKeyFrameHierarchyUtility_BuildTargets(ctrl->localPose, bones, params, ctrl, recs);

    const float invDt = 1.0f / dt;
    const __m128 invDtV = _mm_set1_ps(invDt);
    for (int i = 0; i < bones->count; ++i) {
        int idx = 0;
        if (bones->paramIndex) {
            idx = bones->paramIndex[i];
            if (idx == -1)
                continue;
        }
        const Struct_140c452c0_p* p = &((Struct_140c452c0_p*)params)[idx];
        Struct_140c452c0_body* body = (Struct_140c452c0_body*)bones->bodies[i];
        float accelGain = p->accelGain;
        float velGain = p->velGain;
        float posGain = p->posGain;
        float snapGain = p->snapGain;
        if (bones->paramScale) {
            const float s = bones->paramScale[i];
            accelGain *= s;
            velGain *= s;
            posGain *= s;
            snapGain *= s;
        }
        char* rec = (char*)&((Struct_hkLifoAllocator_cur_el_8*)recs)[i];  // +0 pivot, +0x10 rotation, +0x30 model t, +0x40 model q
        char* prev = (char*)(ctrl->boneStates)[i].unk00;
        const __m128 hier = _mm_set1_ps(1.0f - p->velocityDamping);
        const __m128 aG = _mm_set1_ps(accelGain);
        const __m128 vG = _mm_set1_ps(velGain);
        const __m128 pG = _mm_set1_ps(posGain);

        // ---- linear
        {
            __m128 pivot = V(rec, 0);
            __m128 posErr = _mm_mul_ps(_mm_sub_ps(pivot, *(__m128*)&body->centerOfMass[0]), invDtV);
            __m128 tv = _mm_mul_ps(_mm_sub_ps(pivot, V(prev, 0)), invDtV);
            V(prev, 0) = pivot;
            __m128 dv = _mm_sub_ps(tv, *(__m128*)&((Struct_140c452c0_prev*)prev)->lastLinearVelocity[0]);
            *(__m128*)&((Struct_140c452c0_prev*)prev)->lastLinearVelocity[0] = tv;
            __m128 lv = _mm_mul_ps(*(__m128*)&body->linearVelocity[0], hier);
            lv = _mm_add_ps(lv, _mm_mul_ps(dv, aG));
            lv = _mm_add_ps(lv, _mm_mul_ps(_mm_sub_ps(tv, lv), vG));
            __m128 pe = _mm_mul_ps(_mm_sub_ps(posErr, lv), pG);
            const float maxLin = p->maxLin;
            float d2 = dot3sq(pe);
            if (d2 > maxLin * maxLin)
                pe = _mm_mul_ps(pe, _mm_set1_ps(maxLin / sqrtf(d2)));
            alignas(16) __m128 linVel = _mm_add_ps(lv, pe);
            if (snapGain != 0.0f) {
                __m128 q = *(__m128*)&((Struct_hkLifoAllocator_cur_el_8*)rec)->unk40[0];
                __m128 c = *(__m128*)&body->localCenter[0];
                __m128 pp = _mm_mul_ps(q, c);
                __m128 cr = _mm_sub_ps(_mm_mul_ps(SH(q, 0xc9), SH(c, 0xd2)), _mm_mul_ps(SH(q, 0xd2), SH(c, 0xc9)));
                __m128 w = SH(q, 0xff);
                float h = _mm_cvtss_f32(_mm_add_ss(SH(pp, 0xaa), _mm_add_ss(SH(pp, 0x55), pp)));
                cr = _mm_mul_ps(cr, w);
                __m128 r = _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), _mm_set1_ps(-0.5f)), c),
                                      _mm_mul_ps(_mm_set1_ps(h), q));
                r = _mm_add_ps(cr, r);
                r = _mm_add_ps(r, r);
                r = _mm_add_ps(r, *(__m128*)&((Struct_hkLifoAllocator_cur_el_8*)rec)->unk30[0]);
                r = _mm_mul_ps(_mm_sub_ps(r, *(__m128*)&body->centerOfMass[0]), invDtV);
                r = _mm_mul_ps(_mm_sub_ps(r, linVel), _mm_set1_ps(snapGain));
                const float maxV = p->snapMaxLinearVelocity;
                const float limit = invDt * p->snapMaxLinearDistance * snapGain;
                r = clampPos(r, maxV, limit, errOut ? errOut + i : 0, false);
                linVel = _mm_add_ps(linVel, r);
            }
            hkpEntity_Activate(body);
            typedef void (*SetVelFn)(void*, const __m128*);
            void* motion = &body->motion;
            ((SetVelFn)(*(void***)motion)[0x80 / 8])(motion, &linVel);
        }

        // ---- angular
        {
            const __m128 qt = *(__m128*)&((Struct_hkLifoAllocator_cur_el_8*)rec)->unk10[0];
            __m128 diff = _mm_mul_ps(angDiff(*(__m128*)&body->orientation[0], qt), invDtV);
            __m128 tw = _mm_mul_ps(angDiff(*(__m128*)&((Struct_140c452c0_prev*)prev)->lastRotation[0], qt), invDtV);
            *(__m128*)&((Struct_140c452c0_prev*)prev)->lastRotation[0] = qt;
            __m128 dw = _mm_sub_ps(tw, *(__m128*)&((Struct_140c452c0_prev*)prev)->lastAngularVelocity[0]);
            *(__m128*)&((Struct_140c452c0_prev*)prev)->lastAngularVelocity[0] = tw;
            __m128 av = _mm_add_ps(_mm_mul_ps(aG, dw), _mm_mul_ps(hier, *(__m128*)&body->angularVelocity[0]));
            av = _mm_add_ps(av, _mm_mul_ps(_mm_sub_ps(tw, av), vG));
            __m128 pe = _mm_mul_ps(_mm_sub_ps(diff, av), pG);
            const float maxAng = p->maxAng;
            float d2 = dot3sq(pe);
            if (d2 > maxAng * maxAng)
                pe = _mm_mul_ps(pe, _mm_set1_ps(maxAng / sqrtf(d2)));
            alignas(16) __m128 angVel = _mm_add_ps(av, pe);
            if (snapGain != 0.0f) {
                __m128 r = _mm_mul_ps(invDtV, angDiff(*(__m128*)&body->orientation[0], *(__m128*)&((Struct_hkLifoAllocator_cur_el_8*)rec)->unk40[0]));
                r = _mm_mul_ps(_mm_sub_ps(r, angVel), _mm_set1_ps(snapGain));
                const float maxV = p->snapMaxAngularVelocity;
                const float limit = invDt * p->snapMaxAngularDistance * snapGain;
                r = clampPos(r, maxV, limit, errOut ? errOut + i : 0, true);
                angVel = _mm_add_ps(angVel, r);
            }
            hkpEntity_Activate(body);
            typedef void (*SetVelFn)(void*, const __m128*);
            void* motion = &body->motion;
            ((SetVelFn)(*(void***)motion)[0x88 / 8])(motion, &angVel);
        }
    }

    lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    const int asz = (size + 0xf) & ~0xf;
    if (size > lifo->stack.slabSize || recs + asz != (char*)lifo->stack.cur || (char*)lifo->stack.firstNonLifoEnd == recs)
        hkLifoAllocator_slowBlockFree(lifo, recs, asz);
    else
        lifo->stack.cur = recs;
}
