// GrabActorEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GrabActorEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with GrabActorEffect.cpp.
#include "types/bhkRefObject.h"
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include "types/GrabActorEffect.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_1417f423c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" char* PlayerCharacter_CreateMouseSpring(PlayerCharacter* self, char* ref, unsigned int grabType, float distance, bool forceGrab);  // 140752630
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Vec3 {
    float x, y, z;
    __forceinline Vec3() : x(0.0f), y(0.0f), z(0.0f) {}
};

}

// sub_1405c7790  name: GrabActorEffect::TryStartGrab  // src: GUESS (confidence: medium) (resolves grabbed and caster handles, calls PlayerCharacter_StartGrabObject on success, sets the grab)
// sub_1405c7790: resolves actor/object handles, computes scaled dot-product distance on the camera/manager singleton, and sets flag +0xA9.
unsigned char GrabActorEffect::TryStartGrab() {
    SKD_FN(1405c7790);
    TagScope tagScope(0x5F);  // src: GUESS (medium)
    unsigned char succeeded = 0;  // src: GUESS (low)

    RefGuard grabbedRef;  // src: GUESS (medium) (resolved from grabbedActor handle +0xA0)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->grabbedActor, &grabbedRef.p);

    bool handlesValid;  // src: GUESS (medium)
    {
        unsigned int casterHandle = this->caster;  // src: GUESS (medium)
        RefGuard casterRef;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterHandle, &casterRef.p);
        handlesValid = (casterRef.p != nullptr && grabbedRef.p != nullptr);
    }

    char* grabbedObj = grabbedRef.p;  // src: GUESS (medium)
    if (handlesValid) {
        g_pPlayer->DestroyMouseSprings();
        float vx = 0.0f;  // src: GUESS (low)
        bhkRefObject* grabResult = (bhkRefObject*)PlayerCharacter_CreateMouseSpring(g_pPlayer, grabbedObj, 2, 0.0f, true);  // src: GUESS (medium)
        if (grabResult) {
            (*(void (**)(char*, unsigned int))(*(void***)grabbedObj + (0x50 / 8)))(grabbedObj, 4);

            Vec3 pos;  // src: GUESS (low)
            Vec3 dir;  // src: GUESS (low)
            PlayerCharacter* manager = g_pPlayer;  // src: GUESS (medium) (manager singleton)
            (*(void (**)(char*, Vec3*, Vec3*, bool))(*(void***)manager + (0x610 / 8)))((char*)manager, &pos, &dir, true);

            float vy = 0.0f;  // src: GUESS (low)
            float vz = 0.0f;  // src: GUESS (low)
            __m128* node = (__m128*)grabResult->referencedObject;  // src: GUESS (low)
            if (node) {
                __m128 v = node[5];  // src: GUESS (low)
                float sx = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x00));  // src: GUESS (low)
                float scale = kFloat_69p99125;  // src: GUESS (low)
                vx = sx * scale;
                __m128 vyVec = _mm_shuffle_ps(v, v, 0x55);  // src: GUESS (low)
                float sy = _mm_cvtss_f32(_mm_shuffle_ps(vyVec, vyVec, 0x00));  // src: GUESS (low)
                vy = sy * scale;
                float sz = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA));  // src: GUESS (low)
                vz = sz * scale;
            }

            float dist = (vx - pos.x) * dir.x + dir.y * (vy - pos.y) + dir.z * (vz - pos.z);  // src: GUESS (low)
            g_pPlayer->grabDistance = dist;
            succeeded = 1;
            this->grabbed = true;
        }
    }

    return succeeded;  // src: GUESS (low)
}
