// bhkCharRigidBodyController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharRigidBodyController.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with bhkCharRigidBodyController.cpp.
#include "types/hkpEntity.h"
#include "types/bhkCharacterController.h"
#include "types/bhkWorld.h"
#include "types/ahkpWorld.h"
#include "types/bhkCharRigidBodyController.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b5be28[];
extern "C" char DAT_143338750[];
extern "C" void sub_140b4d550(void* a, float b);
extern "C" unsigned long long hkpCharacterRigidBody_getRigidBody(void* a);  // 140b98910
extern "C" void bhkWorld_LockForWrite(void* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void* a);  // 14104fd00
extern "C" long long bhkCharacterController_Reset(bhkCharacterController* a);  // 141065ed0
extern "C" unsigned char* hkpEntity_isActive(hkpEntity* a, void* b);  // 140b4b240
extern "C" void bhkCharRigidBodyController_CheckStickyCollisions(bhkCharRigidBodyController* a);  // 14109bec0
namespace {
struct Rel {
    char* p;
    __forceinline ~Rel() {
        if (p) {
            char* c = (char*)((ahkpWorld*)p)->userData;  // src: GUESS (low)
            if (c) bhkWorld_UnlockForWrite(c);
        }
    }
};
}

// sub_14109b3d0  name: bhkCharRigidBodyController::IntegrateStepImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of bhkCharacterController; the LE vtable of the same class and base has the same number of slots (20) and this function there)
// sub_14109b3d0: actor/state update, releases handle at +0x430 on exit via RAII guard
char bhkCharRigidBodyController::UpdateCharacterVelocity() {
    SKD_FN(14109b3d0);
    Rel g;  // src: GUESS (low)
    g.p = 0;
    bhkWorld* world = this->GetWorldImpl();  // src: GUESS (medium)
    char* handle = 0;  // src: GUESS (low)
    if (world) {
        ahkpWorld* world2 = world->GetWorld2();  // src: GUESS (medium)
        handle = (char*)world2;
        if (world2) {
            bhkWorld* userData = world2->userData;  // src: GUESS (medium)
            if (userData) bhkWorld_LockForWrite(userData);
        }
    }
    g.p = handle;
    float scale;  // src: GUESS (low)
    if (*(unsigned char*)&this->flags & 8)
        scale = 0.0f;
    else
        scale = *(float*)kFloat_1_copy10;
    sub_140b4d550((char*)hkpCharacterRigidBody_getRigidBody(this->charRigidBodyCharRigidObject), scale);
    __m128 linVel;  // src: GUESS (medium)
    this->GetLinearVelocityImpl(&linVel);
    float dot;  // src: GUESS (low)
    if ((this->flags & 0x100) == 0) goto L_call;
    {
        __m128 scaledOut = _mm_mul_ps(*(__m128*)&this->outVelocity, *(__m128*)g_bhkCharRigidBodyController_IntegrateStepImpl_vector);  // src: GUESS (low)
        dot = _mm_cvtss_f32(_mm_shuffle_ps(scaledOut, scaledOut, 0xAA)) + (_mm_cvtss_f32(_mm_shuffle_ps(scaledOut, scaledOut, 0x55)) + _mm_cvtss_f32(scaledOut));
        if (dot != 0.0f) goto L_call;
    }
    {
        __m128 scaledLin = _mm_mul_ps(linVel, *(__m128*)g_bhkCharRigidBodyController_IntegrateStepImpl_vector);  // src: GUESS (low)
        dot = _mm_cvtss_f32(_mm_shuffle_ps(scaledLin, scaledLin, 0xAA)) + (_mm_cvtss_f32(_mm_shuffle_ps(scaledLin, scaledLin, 0x55)) + _mm_cvtss_f32(scaledLin));
        if (dot != 0.0f) goto L_call;
    }
    goto L_after;
L_call:
    this->SetLinearVelocityImpl(&this->outVelocity);
L_after: {
    hkpEntity* ctrlHandle = (hkpEntity*)hkpCharacterRigidBody_getRigidBody(this->charRigidBodyCharRigidObject);  // src: GUESS (low)
    if (*hkpEntity_isActive(ctrlHandle, &dot))
        bhkCharacterController_Reset(this);
}
    bhkCharRigidBodyController_CheckStickyCollisions(this);
    return 0;
}
