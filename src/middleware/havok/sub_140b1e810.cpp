// name: hkbHandle::getExtrapolatedWorldFromHandle  // src: GUESS (confidence: high) (computes the handle's world transform moved on by a time step, as the library declares)
// sub_140b1e810: builds a 4x4 transform block into a2 from a1's optional sub-objects, blended by t.
#include "types/Struct_140afbaa0.h"
#include "types/hkpRigidBody.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140b1e810_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b1e810_unk18 {
    unsigned char _pad_0[0x150];
    unsigned char sweptTransform[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1e810_unk18) == 0x158, "Struct_140b1e810_unk18 layout");
}

namespace {
// Struct_140b1e810_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1e810_a2 {
    float diagonalX;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char columnY[0x4];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float diagonalY;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char columnZ[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float diagonalZ;                        // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char translation[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1e810_a2) == 0x38, "Struct_140b1e810_a2 layout");
}

extern "C" void hkLocalFrame_getTransformToRoot(char* a, void* b);  // 140ab50f0
extern "C" void hkTransform_setMul(void* a, void* b, void* c);  // 140aa43a0
extern "C" void hkpWorld_lock(char* a);  // 140b58b50
extern "C" float hkpWorld_getCurrentPsiTime(char* a);  // 140b5b3b0
extern "C" void hkSweepTransformUtil_lerp2_AtOffset_0x60(char* a);  // 140b4f5a0
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b1e810(Struct_140afbaa0* handle /* src: GUESS (low) */, Struct_140b1e810_a2* worldFromHandle /* src: GUESS (low) */, float t) {
    if (handle->rigidBody || handle->character) {
        __m128 v[4];
        __m128 w[4];
        char* frameRef = (char*)handle->localFrame;
        if (frameRef) {
            hkLocalFrame_getTransformToRoot(frameRef, v);
        } else {
            v[0] = _mm_setzero_ps();
            v[1] = _mm_setzero_ps();
            v[2] = _mm_setzero_ps();
            v[3] = _mm_setzero_ps();
            float* f = (float*)v;
            f[0] = 1.0f;
            f[5] = 1.0f;
            f[10] = 1.0f;
        }
        hkpRigidBody* rigidBody = (hkpRigidBody*)handle->rigidBody;
        if (rigidBody) {
            if (t <= 0.0f) {
                w[0] = *(__m128*)&rigidBody->motion.motionState.transform.rotation.col0.x;
                w[1] = *(__m128*)&rigidBody->motion.motionState.transform.rotation.col1.x;
                w[2] = *(__m128*)&rigidBody->motion.motionState.transform.rotation.col2.x;
                w[3] = *(__m128*)&rigidBody->motion.motionState.transform.translation.x;
            } else {
                char* rb = (char*)rigidBody->world;
                hkpWorld_lock(rb);
                float f = hkpWorld_getCurrentPsiTime(rb);
                float s = f + t;
                ((void (*)(char*, float, void*))hkSweepTransformUtil_lerp2_AtOffset_0x60)((char*)((Struct_140b1e810_unk18*)handle->rigidBody)->sweptTransform, s, w);
                hkpWorld_unlock(rb);
            }
            hkTransform_setMul(worldFromHandle, w, v);
        }
    } else {
        *(__m128*)&worldFromHandle->diagonalX = _mm_setzero_ps();
        *(__m128*)&worldFromHandle->columnY = _mm_setzero_ps();
        *(__m128*)&worldFromHandle->columnZ = _mm_setzero_ps();
        worldFromHandle->diagonalX = 1.0f;
        worldFromHandle->diagonalY = 1.0f;
        worldFromHandle->diagonalZ = 1.0f;
        *(__m128*)&worldFromHandle->translation = _mm_setzero_ps();
    }
}
