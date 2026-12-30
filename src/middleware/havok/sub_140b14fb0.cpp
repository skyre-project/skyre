// name: hkbProxyModifier::modify  // src: LE_MAP (?modify@hkbProxyModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbProxyModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkbProxyModifier.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b14fb0_a3: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b14fb0_a3 {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140b14fb0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b14fb0_v9 {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b14fb0_v9) == 0x16, "Struct_140b14fb0_v9 layout");
}

extern "C" char DAT_141865ba0[];
extern "C" char DAT_141864da0[];

extern "C" char* hkbContext_getWorld(void* a);  // 140acae70
extern "C" void hkpWorld_lock(char* a);  // 140b58b50
extern "C" void hkbProxyModifier_computeDesiredVelocity(char* a, void* b, char* c, void* d);  // 140b15190
extern "C" void hkbProxyModifier_integrateProxy(char* a, void* b, void* c);  // 140b15490
extern "C" void hkbProxyModifier_applyVerticalDisplacement(char* a, void* b, char* c);  // 140b15630
extern "C" void hkbProxyModifier_setProxyRotation(hkbProxyModifier* a, void* b, char* c);  // 140b157b0
extern "C" void hkpCharacterProxy_setLinearVelocity(char* a, void* b);  // 140b9dde0
extern "C" char* hkbContext_getWorldUpWS(void* a);  // 140acaea0
extern "C" void hkpCharacterProxy_checkSupport_WithOwnCollector(char* a, void* b, void* c);  // 140b9d2b0
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80
extern "C" void sub_140b9dda0(char* a, char* b);

// Float-gated per-object update: runs the sub-paths selected by flags at +0xE6/+0x118, resets state, sets +0xE7.
struct Opaque_140b14fb0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b14fb0(hkbProxyModifier* self, Opaque_140b14fb0_a2* context /* src: GUESS (medium) */, void** poseRef /* src: GUESS (medium) */) {
    __m128 vel;
    // splitlocal_fix: retail stack record rsp+0x30..0x65 {v15 +0x0, upVec +0x10, v17 +0x20, v18 +0x30, v19 +0x34} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v15[0x0 + 0x40];
    using slf_v15_t0 = int[4];
    slf_v15_t0& supportInfo = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x0 + 0x0);
    static_assert(sizeof(slf_v15_t0) <= 0x10, "splitlocal_fix: v15 overruns its retail slot");
    using slf_v15_t1 = __m128;
    slf_v15_t1& upVec = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x0 + 0x10);
    static_assert(sizeof(slf_v15_t1) <= 0x10, "splitlocal_fix: upVec overruns its retail slot");
    using slf_v15_t2 = __m128;
    slf_v15_t2& supportNormal = *reinterpret_cast<slf_v15_t2*>(slf_v15 + 0x0 + 0x20);
    static_assert(sizeof(slf_v15_t2) <= 0x10, "splitlocal_fix: v17 overruns its retail slot");
    using slf_v15_t3 = int;
    slf_v15_t3& supportVelocity = *reinterpret_cast<slf_v15_t3*>(slf_v15 + 0x0 + 0x30);
    static_assert(sizeof(slf_v15_t3) <= 0x4, "splitlocal_fix: v18 overruns its retail slot");
    using slf_v15_t4 = char;
    slf_v15_t4& surfaceDistance = *reinterpret_cast<slf_v15_t4*>(slf_v15 + 0x0 + 0x34);
    static_assert(sizeof(slf_v15_t4) <= 0x1, "splitlocal_fix: v19 overruns its retail slot");

    if (self->timestep > 0.0f) {
        char* worldPtr = hkbContext_getWorld(context);
        hkpWorld_lock(worldPtr);
        if (self->followWorldFromModel) {
            Struct_140b14fb0_v9* trackHeader = (Struct_140b14fb0_v9*)*poseRef;
            if (self->previousFrameFollowWorldFromModel) {
                hkbProxyModifier_computeDesiredVelocity((char*)self, context, (char*)trackHeader + trackHeader->worldFromModelOffset, &vel);
                hkbProxyModifier_integrateProxy((char*)self, context, &vel);
                hkbProxyModifier_applyVerticalDisplacement((char*)self, context, (char*)*poseRef + ((Struct_140b14fb0_a3*)(*poseRef))->worldFromModelOffset);
                if (!self->ignoreIncomingRotation)
                    hkbProxyModifier_setProxyRotation(self, context, (char*)*poseRef + ((Struct_140b14fb0_a3*)(*poseRef))->worldFromModelOffset);
            } else {
                sub_140b9dda0((char*)self->characterProxy, (char*)trackHeader + trackHeader->worldFromModelOffset);
                char* characterProxy = (char*)self->characterProxy;
                vel = _mm_setzero_ps();
                hkpCharacterProxy_setLinearVelocity(characterProxy, &vel);
            }
        }
        self->previousFrameFollowWorldFromModel = (char)self->followWorldFromModel;
        upVec = *(__m128*)kVec4_0_0_1_0;
        supportNormal = _mm_setzero_ps();
        *(int*)&self->timestep = 0;
        supportInfo[0] = 2;
        supportVelocity = 0;
        surfaceDistance = 0;
        __m128* alignedOwnerBlock = (__m128*)hkbContext_getWorldUpWS(context);
        char* reloadedCharacterProxy = (char*)self->characterProxy;
        vel = _mm_xor_ps(*alignedOwnerBlock, *(__m128*)kMask_AllS);
        hkpCharacterProxy_checkSupport_WithOwnCollector(reloadedCharacterProxy, &vel, supportInfo);
        char* rootNode = hkbContext_getWorld(context);
        hkpWorld_unlock(rootNode);
        self->isTouchingGround = (supportInfo[0] == 2);
    }
}
