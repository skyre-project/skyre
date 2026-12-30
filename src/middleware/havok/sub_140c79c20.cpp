// name: hkpBoxBoxAgent::processCollision  // src: HAVOK_SDK (vtable slot 0x6 of hkpBoxBoxAgent, declared by hkpCollisionAgent: void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result))
// sub_140c79c20: hkpBoxBoxAgent::processCollision
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpBoxBoxAgent.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c79c20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c79c20_self {
    unsigned char _pad_0[0x20];
    unsigned char manifold[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c79c20_self) == 0x28, "Struct_140c79c20_self layout");
}

namespace {
// Struct_140c79c20_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c79c20_cur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c79c20_cur) == 0x18, "Struct_140c79c20_cur layout");
}

namespace {
// Struct_140c79c20_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c79c20_curEnd {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c79c20_curEnd) == 0x18, "Struct_140c79c20_curEnd layout");
}

extern "C" uint32_t DAT_14325a8e0;
extern "C" float DAT_141b5bdd0;
extern "C" char str_141a19ac0[];
extern "C" char DAT_1419c09c0[];

extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" void hkpBoxBoxCollisionDetection_calcManifold(void* ctx, void* out);  // 140c90210

namespace {
struct MonitorStream {
    uint64_t start;
    char* current;
    uint64_t timerBegin;
    char* capacityMinus16;
};

struct BoxShape {
    char pad00[0x20];
    float radius;
    char pad24[0x0C];
    __m128 halfExtents;
};

struct CdBody {
    const BoxShape* shape;
    uint64_t shapeKey;
    const __m128* motion;
    const CdBody* parent;
};

struct ProcessCollisionInput {
    char pad00[0x10];
    float tolerance;
};

struct BoxBoxCollisionContext {
    const CdBody* bodyA;
    const CdBody* bodyB;
    const ProcessCollisionInput* input;
    void* contactMgr;
    void* env;
    const __m128* xfA;
    const __m128* xfB;
    uint64_t pad38;
    __m128 aTb[4];
    __m128 radiusA;
    __m128 radiusB;
    __m128 tolerance4;
    __m128 boundaryA;
    __m128 boundaryB;
    float rawTolerance;
    float eps;
    char padD8[8];
    __m128 posB;  // +0xe0 (unused here; set by the static query variants)
    __m128 pad_f0;
    char scratch[0x50];  // +0x100: sub_140c90210 writes up to +0x150 (retail: ctx rsp+0x60 .. xmm saves rsp+0x1b0)
};
static_assert(sizeof(BoxBoxCollisionContext) == 0x150, "retail box-box context");
}

extern "C" void sub_140c79c20(hkpBoxBoxAgent* self, const CdBody* bodyA, const CdBody* bodyB, const ProcessCollisionInput* input, hkpProcessCollisionOutput* output) {
    MonitorStream* stream = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c79c20_cur* cur = (Struct_140c79c20_cur*)stream->current;
    if ((char*)cur < stream->capacityMinus16) {
        cur->timerName = str_TtBoxBox;
        cur->timestamp = __rdtsc();
        stream->current = (char*)&cur->nextRecord;
    }

    const BoxShape* shapeB = bodyB->shape;
    const BoxShape* shapeA = bodyA->shape;
    const __m128* xfB = bodyB->motion;
    const __m128* xfA = bodyA->motion;

    __m128 rB = _mm_load_ss(&shapeB->radius);
    __m128 rA = _mm_load_ss(&shapeA->radius);
    __m128 radB = _mm_add_ps(_mm_shuffle_ps(rB, rB, 0), shapeB->halfExtents);
    __m128 radA = _mm_add_ps(_mm_shuffle_ps(rA, rA, 0), shapeA->halfExtents);

    __m128 aTb[4];
    hkTransform_setMulInverseMul_a4460(aTb, xfA, xfB);

    BoxBoxCollisionContext ctx;
    __m128 r1 = aTb[1];
    __m128 r0 = aTb[0];
    __m128 tol = _mm_load_ss(&input->tolerance);
    hkpContactMgr* mgr = self->contactMgr;
    ctx.aTb[1] = r1;
    __m128 r3 = aTb[3];
    ctx.aTb[0] = r0;
    __m128 r2 = aTb[2];
    ctx.aTb[3] = r3;
    ctx.aTb[2] = r2;
    float eps = kFloat_0p01_copy3;
    __m128 tol4 = _mm_shuffle_ps(tol, tol, 0);
    ctx.contactMgr = mgr;
    ctx.eps = eps;
    ctx.env = output;
    ctx.xfA = bodyA->motion;
    ctx.tolerance4 = tol4;
    ctx.xfB = bodyB->motion;
    ctx.boundaryA = _mm_add_ps(tol4, radA);
    _mm_store_ss(&ctx.rawTolerance, tol);
    ctx.bodyA = bodyA;
    ctx.bodyB = bodyB;
    ctx.input = input;
    ctx.radiusA = radA;
    ctx.radiusB = radB;
    ctx.boundaryB = _mm_add_ps(tol4, radB);

    hkpBoxBoxCollisionDetection_calcManifold(&ctx, ((Struct_140c79c20_self*)self)->manifold);

    MonitorStream* streamEnd = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c79c20_curEnd* curEnd = (Struct_140c79c20_curEnd*)streamEnd->current;
    if ((char*)curEnd < streamEnd->capacityMinus16) {
        curEnd->timerName = str_Et;
        curEnd->timestamp = __rdtsc();
        streamEnd->current = (char*)&curEnd->nextRecord;
    }
}
