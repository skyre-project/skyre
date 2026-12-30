// name: hkpMouseSpringAction::applyAction  // src: HAVOK_SDK (hkpAction vtable slot 0x3 in vtbl_1419f6a78: applyAction(const hkStepInfo&); RTTI hkpMouseSpringAction)
// Pulls the body's grab point (+0x40, body space) towards the mouse position (+0x50): builds the effective mass
// matrix at the point, damps linear/angular velocity (+0x6c), solves for the impulse, clamps it to
// maxRelativeForce (+0x68) * mass * dt, applies it as a point impulse and calls the applied callbacks (+0x78).
#include "types/hkpEntity.h"
#include "types/hkStepInfo.h"
#include "types/hkpMouseSpringAction.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b99e20_body_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b99e20_body_2 {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x50];         // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char centerOfMass[0x70];         // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char linearVelocity[0x10];         // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x8];          // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b99e20_body_2) == 0x248, "Struct_140b99e20_body_2 layout");
}

namespace {
// Struct_140b99e20_body: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b99e20_body {
    unsigned char _pad_0[0x1C0];
    unsigned char unk1C0[0x70];         // 1C0  src: SHAPE (embedded object: address only)
    unsigned char unk230[0x10];         // 230  src: SHAPE (embedded object: address only)
    unsigned char unk240[0x8];          // 240  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b99e20_body) == 0x248, "Struct_140b99e20_body layout");
}

namespace {
// Struct_140b99e20_m: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b99e20_m {
    unsigned char _pad_0[0x70];
    unsigned char centerOfMass[0x70];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char linearVelocity[0x10];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x8];           // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b99e20_m) == 0xF8, "Struct_140b99e20_m layout");
}

namespace {
// Struct_140b99e20_motion: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b99e20_motion {
    unsigned char _pad_0[0xDC];
    float invMass;  // DC  src: GUESS (low)
};
static_assert(sizeof(Struct_140b99e20_motion) == 0xE0, "Struct_140b99e20_motion layout");
}

extern "C" float DAT_1419f6ab8;  // 1e-7f
extern "C" __declspec(align(16)) char DAT_141864da0[];  // sign mask
extern "C" float bhkRigidBody_GetInverseMass(void* self);  // 140b4f4b0: hkpMotion::getMass
extern "C" void hkMatrix3_setCrossSkewSymmetric(__m128* out3, const __m128* v);  // 140aaab20: hkMatrix3::setCrossSkewSymmetric
extern "C" void hkVector4_setTransformedPos_a71c0(void* out, void* a, void* b);  // 140aa71c0: hkVector4::setTransformedPos
extern "C" void* hkpRigidBody_getStoredDynamicMotion(void* p);  // 140b4d460: stored motion (deactivated bodies)
extern "C" void hkMatrix3_sub(void* self, void* m);  // 140aab170: hkMatrix3::sub
extern "C" void hkMatrix3_TransformVector(void* out, void* p, void* q);  // 140aa7140: hkVector4::setMul3(matrix, v)
extern "C" void hkMatrix3_setMul(void* out, void* a, void* b);  // 140aaae50: hkMatrix3::setMul
extern "C" int hkMatrix3_invert(__m128* columns, float epsilon);  // 140aaab90: hkMatrix3::invert

extern "C" void sub_140b99e20(hkpMouseSpringAction* self, hkStepInfo* stepInfo) {
    __m128 impulse;  // rsp+0x20
    __m128 pRb;  // rsp+0x30
    __m128 mass[3];  // rsp+0x40
    __m128 arm;  // rsp+0x70
    __m128 linVel;  // rbp-0x80
    __m128 angVel;  // rbp-0x70
    __m128 rhs;  // rbp-0x60
    __m128 rHat[3];  // rbp-0x50
    __m128 invInertia[3];  // rbp-0x20
    __m128 tmpA[3];  // rbp+0x10
    __m128 tmpB[3];  // rbp+0x40

    hkpEntity* body = self->entity;
    hkVector4_setTransformedPos_a71c0(&pRb, ((Struct_140b99e20_body_2*)body)->transform, &self->positionInRbLocal);
    __m128 ptDif = _mm_sub_ps(pRb, (*(__m128*)&self->mousePositionInWorld.x));

    Struct_140b99e20_motion* motion;
    if (hkpRigidBody_getStoredDynamicMotion(body))
        motion = (Struct_140b99e20_motion*)hkpRigidBody_getStoredDynamicMotion(body);
    else
        motion = (Struct_140b99e20_motion*)&body->motion;
    float invMass = motion->invMass;

    arm = _mm_sub_ps(pRb, *(__m128*)(*(unsigned char(*)[112])((Struct_140b99e20_body_2*)body)->centerOfMass));
    hkMatrix3_setCrossSkewSymmetric(rHat, &arm);
    (*(void (**)(char*, __m128*))(*(char**)motion + 0x50))((char*)motion, invInertia);

    mass[0] = _mm_setzero_ps();
    mass[1] = _mm_setzero_ps();
    mass[2] = _mm_setzero_ps();
    ((float*)&mass[0])[0] = invMass;
    ((float*)&mass[1])[1] = invMass;
    ((float*)&mass[2])[2] = invMass;
    hkMatrix3_setMul(tmpA, rHat, invInertia);
    hkMatrix3_setMul(tmpB, tmpA, rHat);
    hkMatrix3_sub(mass, tmpB);
    if (hkMatrix3_invert(mass, kFloat_1em7) != 0) return;

    __m128 damp = _mm_load_ss(&self->objectDamping);
    linVel = _mm_mul_ps(_mm_shuffle_ps(damp, damp, 0), *(__m128*)(*(unsigned char(*)[16])((Struct_140b99e20_body_2*)body)->linearVelocity));
    body->Activate();
    Struct_140b99e20_m* m = (Struct_140b99e20_m*)&body->motion;
    (*(void (**)(char*, __m128*))(*(char**)m + 0x80))((char*)m, &linVel);

    damp = _mm_load_ss(&self->objectDamping);
    angVel = _mm_mul_ps(_mm_shuffle_ps(damp, damp, 0), *(__m128*)(*(unsigned char(*)[8])((Struct_140b99e20_body_2*)body)->angularVelocity));
    body->Activate();
    (*(void (**)(char*, __m128*))(*(char**)m + 0x88))((char*)m, &angVel);

    __m128 av = *(__m128*)m->angularVelocity;
    __m128 r = _mm_sub_ps(pRb, *(__m128*)m->centerOfMass);
    __m128 cross = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(r, r, 0xD2), _mm_shuffle_ps(av, av, 0xC9)),
                              _mm_mul_ps(_mm_shuffle_ps(r, r, 0xC9), _mm_shuffle_ps(av, av, 0xD2)));
    __m128 sd = _mm_load_ss(&self->springDamping);
    __m128 velTerm = _mm_mul_ps(_mm_add_ps(cross, *(__m128*)m->linearVelocity), _mm_shuffle_ps(sd, sd, 0));
    __m128 se = _mm_mul_ss(_mm_load_ss(&self->springElasticity), _mm_load_ss(&stepInfo->invDeltaTime));
    rhs = _mm_add_ps(velTerm, _mm_mul_ps(_mm_shuffle_ps(se, se, 0), ptDif));
    hkMatrix3_TransformVector(&impulse, mass, &rhs);

    impulse = _mm_xor_ps(impulse, *(__m128*)kMask_AllS);
    __m128 sq = _mm_mul_ps(impulse, impulse);
    float len2 = _mm_cvtss_f32(
        _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq)));
    float maxImp = bhkRigidBody_GetInverseMass(motion) * stepInfo->deltaTime;
    maxImp = maxImp * self->maxRelativeForce;
    if (len2 > maxImp * maxImp) {
        __m128 f = _mm_div_ss(_mm_set_ss(maxImp), _mm_sqrt_ss(_mm_set_ss(len2)));
        impulse = _mm_mul_ps(impulse, _mm_shuffle_ps(f, f, 0));
    }
    body->Activate();
    (*(void (**)(char*, __m128*, __m128*))(*(char**)m + 0xa0))((char*)m, &impulse, &pRb);

    for (int i = 0; i < self->applyCallbacks.size; ++i) {
        typedef void (*Applied)(char*, char*, __m128*);
        ((Applied*)self->applyCallbacks.data)[i]((char*)self, (char*)stepInfo, &impulse);
    }
}
