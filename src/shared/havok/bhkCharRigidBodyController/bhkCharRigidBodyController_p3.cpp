// bhkCharRigidBodyController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharRigidBodyController.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkCharRigidBodyController.cpp.
#include "types/hkpWorldObject.h"
#include "types/ahkpWorld.h"
#include "types/hkpEntity.h"
#include "types/bhkWorld.h"
#include "types/bhkCharRigidBodyController.h"
#include <intrin.h>
#include "types/ahkpCharacterRigidBody.h"
#include "global_names.h"  // global names

namespace {
// Struct_14109ae50_body: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109ae50_body {
    unsigned char _pad_0[0x170];
    unsigned char rotationColumnX[0x10];         // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationColumnY[0x10];         // 180  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationColumnZ[0x10];         // 190  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char position[0x8];          // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14109ae50_body) == 0x1A8, "Struct_14109ae50_body layout");
}

namespace {
}

namespace {
// Struct_14109ae50_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109ae50_info {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14109ae50_info) == 0x18, "Struct_14109ae50_info layout");
}

namespace {
// Struct_14109ae50_world2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109ae50_world2 {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
static_assert(sizeof(Struct_14109ae50_world2) == 0x438, "Struct_14109ae50_world2 layout");
}
extern "C" void hkSweepTransformUtil_lerp2_AtOffset_0x60(hkpMotion*, float, void*);  // 140b4f5a0
extern "C" unsigned char sub_140b5b240(void* a);
extern "C" float hkpWorld_getCurrentPsiTime(void* a);  // 140b5b3b0
extern "C" unsigned long long hkpCharacterRigidBody_getRigidBody(void* a);  // 140b98910
extern "C" void bhkWorld_LockForRead(bhkWorld* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(bhkWorld* a);  // 14104fcc0
extern "C" void hkVector4_setRotatedDir(void* a, const void* b, const void* c);  // 140aa7180
extern "C" char DAT_1420d24e8;
extern "C" char DAT_1419ba670[];

// sub_14109ae50  name: bhkCharRigidBodyController::GetPositionImpl  // src: COMMONLIB (vtable slot 0x2: virtual void GetPositionImpl(hkVector4& a_pos, bool a_applyCenterOffset) const = 0)
// sub_14109ae50: computes a0 - shifted vector from object block at +0x350 / +0xC0 and writes it to *a2.
void bhkCharRigidBodyController::GetPositionImpl(void* outPos__p, bool applyCenterOffset /* src: GUESS (high) */) {
    SKD_FN(14109ae50);
    __m128* outPos /* src: GUESS (high) */ = (__m128*)outPos__p;
    __m128 shift;  // src: GUESS (low) (constant loaded from DAT_1419ba670)
    __m128 outPosArr[4];  // src: GUESS (medium) (matrix/transform rows written to outPos)
    hkpEntity* body = 0;  // src: GUESS (medium) (object block at +0x350 handle) [retyped body -> hkpEntity: GUESS (confidence: medium), read off the code]
    ahkpWorld* world2 = 0;  // src: GUESS (medium) (ahkpWorld from GetWorld2)
    char* rb;  // src: GUESS (low)
    hkpWorldObject* info;  // src: GUESS (low)
    hkpWorldObject* info2;  // src: GUESS (low)
    bool useInterp = false;  // src: GUESS (medium) (selects interpolated vs stored transform)

    ahkpCharacterRigidBody* agent = this->charRigidBodyCharRigidObject;  // src: GUESS (medium)
    if (agent && hkpCharacterRigidBody_getRigidBody(agent)) {
        shift = *(const __m128*)kVec4_Zero_copy2;
        bhkWorld* world = this->GetWorldImpl();  // src: GUESS (low)
        if (world) {
            world2 = world->GetWorld2();
            if (world2) {
                char* worldRef = (char*)world2->userData;  // src: GUESS (low) (ref at ahkpWorld+0x430, locked around the read)
                if (worldRef)
                    bhkWorld_LockForRead((bhkWorld*)worldRef);
            }
        }
        info = 0;
        info2 = 0;
        if (bUseCharRBExtrapolation_HAVOK) {
            rb = (char*)this->charRigidBodyCharRigidObject;
            if (rb)
                info = (hkpWorldObject*)hkpCharacterRigidBody_getRigidBody(rb);
            if (info->world) {
                rb = (char*)this->charRigidBodyCharRigidObject;
                if (rb)
                    info2 = (hkpWorldObject*)hkpCharacterRigidBody_getRigidBody(rb);
                if (!sub_140b5b240(info2->world))
                    useInterp = true;
            }
        }
        if (useInterp) {
            rb = (char*)this->charRigidBodyCharRigidObject;
            if (rb)
                body = (hkpEntity*)hkpCharacterRigidBody_getRigidBody(rb);
            float blend = hkpWorld_getCurrentPsiTime(body->world);  // src: GUESS (low) (interpolation factor)
            hkSweepTransformUtil_lerp2_AtOffset_0x60(&body->motion, blend, outPosArr);
        } else {
            rb = (char*)this->charRigidBodyCharRigidObject;
            if (rb)
                body = (hkpEntity*)hkpCharacterRigidBody_getRigidBody(rb);
            outPosArr[0] = *(__m128*)((Struct_14109ae50_body*)body)->rotationColumnX;
            outPosArr[1] = *(__m128*)((Struct_14109ae50_body*)body)->rotationColumnY;
            outPosArr[2] = *(__m128*)((Struct_14109ae50_body*)body)->rotationColumnZ;
            outPosArr[3] = *(__m128*)((Struct_14109ae50_body*)body)->position;
        }
        if (applyCenterOffset)
            hkVector4_setRotatedDir(&shift, outPosArr, this->direction);
        *outPos = _mm_sub_ps(outPosArr[3], shift);
        if (world2) {
            char* worldRef = (char*)world2->userData;  // src: GUESS (low) (paired release of the ref taken above)
            if (worldRef)
                bhkWorld_UnlockForRead((bhkWorld*)worldRef);
        }
    } else {
        *outPos = *(const __m128*)kVec4_Zero_copy2;
    }
}
