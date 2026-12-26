// bhkCharRigidBodyController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharRigidBodyController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkCharRigidBodyController.cpp.
#include "types/bhkCharacterRigidBody.h"
#include "types/bhkWorldObject.h"
#include "types/ahkpWorld.h"
#include "types/hkpWorldObject.h"
#include "types/hkpEntity.h"
#include "types/bhkSerializable.h"
#include "types/MemoryManager.h"
#include "types/bhkWorld.h"
#include "types/bhkCharRigidBodyController.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include <math.h>
#include "types/bhkRigidBody.h"
#include "types/ahkpCharacterRigidBody.h"
#include "global_names.h"  // global names

namespace {
// Struct_14109ab10_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109ab10_v16 {
    unsigned char _pad_0[0x170];
    unsigned char unk170[0x8];  // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14109ab10_v16) == 0x178, "Struct_14109ab10_v16 layout");
}

namespace {
// Struct_14109ab10_v19: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109ab10_v19 {
    unsigned char _pad_0[0x1A0];
    unsigned char unk1A0[0x8];  // 1A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14109ab10_v19) == 0x1A8, "Struct_14109ab10_v19 layout");
}

namespace {
// Struct_14109ab10_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109ab10_v9 {
    unsigned char _pad_0[0x1C0];
    unsigned char unk1C0[0x8];  // 1C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14109ab10_v9) == 0x1C8, "Struct_14109ab10_v9 layout");
}

namespace {
// Struct_14109c100_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109c100_unk00 {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14109c100_unk00) == 0x140, "Struct_14109c100_unk00 layout");
}

namespace {
// Struct_14109b030_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109b030_ret {
    unsigned char _pad_0[0x1A0];
    unsigned char unk1A0[0x8];  // 1A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14109b030_ret) == 0x1A8, "Struct_14109b030_ret layout");
}

// Opaque_14109ab10_v33: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109ab10_v33;

// Opaque_14109ab10_v38: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109ab10_v38;

// Opaque_14109c100_ownerData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109c100_ownerData;

namespace {
// Struct_14109ab10_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109ab10_v10 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14109ab10_v10) == 0x18, "Struct_14109ab10_v10 layout");
}

namespace {
// Struct_14109ab10_v34: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109ab10_v34 {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
static_assert(sizeof(Struct_14109ab10_v34) == 0x438, "Struct_14109ab10_v34 layout");
}

namespace {
// Struct_14109bb50_charInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109bb50_charInfo {
    unsigned char _pad_0[0x21B];
    unsigned char unk21B;  // 21B
    unsigned char _pad_21C[0x4];
};
static_assert(sizeof(Struct_14109bb50_charInfo) == 0x220, "Struct_14109bb50_charInfo layout");
}

namespace {
// Struct_14109ab10_rcx_340: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14109ab10_rcx_340 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14109ab10_rcx_340) == 0x18, "Struct_14109ab10_rcx_340 layout");
}
struct hkpRigidBody;
extern "C" void hkVector4_setRotatedDir(__m128* a1, void* a2, void* a3);  // 140aa7180
extern "C" void hkpRigidBody_setPosition_4ce90(hkpRigidBody* a1, void* a2);  // 140b4ce90
extern "C" unsigned long long hkpCharacterRigidBody_getRigidBody(char* a);  // 140b98910
extern "C" long long hkpCharacterRigidBody_setLinearVelocity(char* a1, __m128* a2, float a3);  // 140b99710
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1419ba520;
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_141a89ce0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420d1748;
namespace {

struct WorldLockGuard {
    char* m_obj;
    int m_flag;

    __forceinline WorldLockGuard(char* obj) : m_obj(obj), m_flag(1) {
        if (obj) {
            char* lock = (char*)((ahkpWorld*)obj)->userData;
            if (lock) {
                bhkWorld_LockForWrite(lock);
            }
        }
    }

    __forceinline ~WorldLockGuard() {
        if (m_obj) {
            char* lock = (char*)((ahkpWorld*)m_obj)->userData;
            if (lock) {
                bhkWorld_UnlockForWrite(lock);
            }
        }
    }
};

struct VirtualLockGuard {
    char* m_obj;
    int m_flag;

    __forceinline VirtualLockGuard(char* in) {
        m_flag = 1;
        if (in) {
            char* v = ((char* (*)(char*))(*(const bhkRigidBody_vtbl**)in)->GetWorld2)(in);  // class: GUESS (confidence: low) (read, not recorded)
            m_obj = v;
            if (v) {
                char* lock = (char*)((ahkpWorld*)v)->userData;
                if (lock) {
                    bhkWorld_LockForWrite(lock);
                }
            }
        } else {
            m_obj = nullptr;
        }
    }

    __forceinline ~VirtualLockGuard() {
        if (m_obj) {
            char* lock = (char*)((ahkpWorld*)m_obj)->userData;
            if (lock) {
                bhkWorld_UnlockForWrite(lock);
            }
        }
    }
};

}
extern "C" void hkQuaternion_set(unsigned* param_1, float* param_2);  // 140aa4730
extern "C" long long hkpCharacterRigidBody_setAngularVelocity(ahkpCharacterRigidBody* a1, __m128* a2);  // 140b997c0
extern "C" __m128 DAT_1417ed6c0;
extern "C" __m128 DAT_141864da0;
extern "C" __m128 DAT_1418ea790;
extern "C" float DAT_1419ba8c0[];
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be64;
namespace {
struct WorldLockGuard_14109bb50 {
    char* world;
    int mode;

    __forceinline WorldLockGuard_14109bb50(char* obj) : mode(1) {
        char* w = (char*)((bhkSerializable*)obj)->GetWorld2();
        world = w;
        if (w) {
            char* lock = (char*)((ahkpWorld*)w)->userData;
            if (lock) {
                bhkWorld_LockForWrite(lock);
            }
        }
    }

    __forceinline ~WorldLockGuard_14109bb50() {
        if (world) {
            char* lock = (char*)((ahkpWorld*)world)->userData;
            if (lock) {
                bhkWorld_UnlockForWrite(lock);
            }
        }
    }
};
}
extern "C" char DAT_141a89bf0[];
extern "C" char DAT_141a89c98[];
extern "C" char DAT_141820b98[];
extern "C" void* DAT_141a89c68;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void hkpCharacterRigidBody_dtor_988c0(char* a);  // 140b988c0
extern "C" void bhkCharacterController_dtor_63c10(char* a);  // 141063c10
extern "C" void bhkCharacterPointCollector_dtor_dd460(char* a);  // 1410dd460
extern "C" void bhkCharacterRigidBody_dtor_df090(char* a);  // 1410df090
extern "C" void crt_global_delete();  // 141177a80

// sub_14109ab10  name: bhkCharRigidBodyController::SetPositionImpl  // src: COMMONLIB (vtable slot 0x3: virtual void SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp) = 0)
// sub_14109ab10: updates Havok rigid body position or linear velocity from target transform
// locals: src: GUESS (confidence: medium) (named from their use)
void bhkCharRigidBodyController::SetPositionImpl(void* pos__p, bool applyCenterOffset /* src: GUESS (high) */, bool forceWarp /* src: GUESS (high) */) {
    SKD_FN(14109ab10);
    __m128* pos /* src: GUESS (high) */ = (__m128*)pos__p;
    ahkpCharacterRigidBody* p350 = this->charRigidBodyCharRigidObject;
    hkpWorldObject* bodyObject = (hkpWorldObject*)(p350 ? (char*)hkpCharacterRigidBody_getRigidBody((char*)p350) : nullptr);
    WorldLockGuard lock1((char*)bodyObject->world);

    __m128 v13 = kVec4_Zero_copy2;
    __m128 centerOffset = v13;
    __m128 rotatedOffset = v13;

    if (applyCenterOffset) {
        ahkpCharacterRigidBody* p = this->charRigidBodyCharRigidObject;
        Struct_14109ab10_v16* rotationBody = (Struct_14109ab10_v16*)(p ? (char*)hkpCharacterRigidBody_getRigidBody((char*)p) : nullptr);
        hkVector4_setRotatedDir(&rotatedOffset, &rotationBody->unk170, this->direction);
        centerOffset = rotatedOffset;
        v13 = kVec4_Zero_copy2;
    }

    __m128 targetPosition = _mm_add_ps(*pos, centerOffset);
    __m128 position = targetPosition;
    __m128 newVel = v13;

    ahkpCharacterRigidBody* p2 = this->charRigidBodyCharRigidObject;
    Struct_14109ab10_v19* positionBody = (Struct_14109ab10_v19*)(p2 ? (char*)hkpCharacterRigidBody_getRigidBody((char*)p2) : nullptr);

    __m128 diff = _mm_sub_ps(targetPosition, *(__m128*)positionBody->unk1A0);
    __m128 abs_diff = _mm_and_ps(diff, kMask_AllA_copy2);
    __m128 cmp = _mm_cmple_ps(abs_diff, kVec4_1em6);

    if ((_mm_movemask_ps(cmp) & 7) != 7) {
        float warpDistance = g_UpdateSimulationTimeStep_float;
        bhkWorld* vcall_res = this->GetWorldImpl();

        if (forceWarp && warpDistance > 0.0f && vcall_res != nullptr && (((this->flags) >> 17) & 1) == 0) {
            char* characterRigidBody = (char*)this->charRigidBodyCharRigidObject;
            hkpEntity* entity;  // src: GUESS (confidence: medium) (read off the code: v23 -> hkpEntity)
            if (characterRigidBody) {
                entity = (hkpEntity*)hkpCharacterRigidBody_getRigidBody(characterRigidBody);
                characterRigidBody = (char*)this->charRigidBodyCharRigidObject;
            } else {
                entity = nullptr;
            }

            hkpEntity* res_ptr;  // src: GUESS (confidence: medium) (read off the code: res_ptr -> hkpEntity)
            char* reloadedCharacterRigidBody;
            if (characterRigidBody) {
                res_ptr = (hkpEntity*)hkpCharacterRigidBody_getRigidBody(characterRigidBody);
                reloadedCharacterRigidBody = (char*)this->charRigidBodyCharRigidObject;
            } else {
                res_ptr = nullptr;
                reloadedCharacterRigidBody = nullptr;
            }

            __m128 v25 = *(__m128*)&res_ptr->motion.motionState.sweptTransform.rotation1.x;
            __m128 v26 = _mm_shuffle_ps(v25, v25, 0xff);
            __m128 v5 = _mm_add_ps(_mm_mul_ps(v26, v26), kVec4_Neg0p5);
            __m128 v6 = *(__m128*)&entity->motion.motionState.sweptTransform.centerOfMassLocal;
            __m128 v27 = _mm_mul_ps(v6, v25);
            __m128 v28 = _mm_add_ss(_mm_shuffle_ps(v27, v27, 0x55), v27);
            __m128 v29 = _mm_add_ss(_mm_shuffle_ps(v27, v27, 0xaa), v28);
            __m128 v2 = _mm_mul_ps(v25, _mm_shuffle_ps(v29, v29, 0x00));

            __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(v25, v25, 0xc9), _mm_shuffle_ps(v6, v6, 0xd2));
            __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(v25, v25, 0xd2), _mm_shuffle_ps(v6, v6, 0xc9));
            __m128 v1 = _mm_mul_ps(_mm_sub_ps(c1, c2), v26);

            __m128 v30 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(v6, v5), v2), v1);
            __m128 v31 = _mm_add_ps(_mm_add_ps(v30, v30), position);

            Struct_14109ab10_v9* v9 = (Struct_14109ab10_v9*)(reloadedCharacterRigidBody ? (char*)hkpCharacterRigidBody_getRigidBody(reloadedCharacterRigidBody) : nullptr);

            __m128 inv_dt = _mm_set_ss(kFloat_1_copy10 / warpDistance);
            inv_dt = _mm_shuffle_ps(inv_dt, inv_dt, 0x00);
            newVel = _mm_mul_ps(_mm_sub_ps(v31, *(__m128*)v9->unk1C0), inv_dt);
        } else {
            Struct_14109ab10_rcx_340* rcx_340 = (Struct_14109ab10_rcx_340*)&this->charRigidBody;
            Opaque_14109ab10_v33* unk10 = (Opaque_14109ab10_v33*)rcx_340->unk10;
            if (unk10) {
                Struct_14109ab10_v34* v34 = (Struct_14109ab10_v34*)(char*)((bhkCharacterRigidBody*)rcx_340)->GetWorld1();  // class: RECORDED (receiver seen in the original game)
                char* v35 = v34 ? (char*)v34->unk430 : nullptr;
                VirtualLockGuard lock2(v35);
                Opaque_14109ab10_v38* v38 = (Opaque_14109ab10_v38*)hkpCharacterRigidBody_getRigidBody((char*)unk10);
                hkpRigidBody_setPosition_4ce90((hkpRigidBody*)v38, &position);
            }
        }
    }

    ahkpCharacterRigidBody* v40 = this->charRigidBodyCharRigidObject;
    if (v40) {
        hkpCharacterRigidBody_setLinearVelocity((char*)v40, &newVel, this->stepInfo.unk08);
    }
}

// sub_14109b030  name: bhkCharRigidBodyController::GetTransformImpl  // src: COMMONLIB (vtable slot 0x4: virtual void GetTransformImpl(hkTransform& a_tranform) const = 0)
void bhkCharRigidBodyController::GetTransformImpl(void* outTransform__p) {
    SKD_FN(14109b030);
    __m128i* outTransform /* src: GUESS (medium) */ = (__m128i*)outTransform__p;
    __m128i* hkSrc = 0;  // src: GUESS (medium)
    ahkpCharacterRigidBody* charBody = this->charRigidBodyCharRigidObject;  // src: GUESS (medium)  // callee takes char*, so the cast stays
    Struct_14109b030_ret* ret;  // src: GUESS (medium)
    if (charBody)
        ret = (Struct_14109b030_ret*)hkpCharacterRigidBody_getRigidBody((char*)charBody);  // src: GUESS (low)
    else
        ret = 0;
    _mm_storeu_si128(outTransform + 3, _mm_loadu_si128((__m128i*)&ret->unk1A0));
    ahkpCharacterRigidBody* charBodyAlt = this->charRigidBodyCharRigidObject;  // src: GUESS (medium)  // re-read of the same member, kept as in the original
    if (charBodyAlt) {
        ret = (Struct_14109b030_ret*)hkpCharacterRigidBody_getRigidBody((char*)charBodyAlt);  // src: GUESS (low)
        hkSrc = (__m128i*)ret;
    }
    _mm_storeu_si128(outTransform + 0, _mm_loadu_si128(hkSrc + 0x17));
    _mm_storeu_si128(outTransform + 1, _mm_loadu_si128(hkSrc + 0x18));
    _mm_storeu_si128(outTransform + 2, _mm_loadu_si128(hkSrc + 0x19));
    return;  // src: GUESS (low)
}

// sub_14109bb50  name: bhkCharRigidBodyController::RotateImpl  // src: COMMONLIB (vtable slot 0x13: virtual void RotateImpl(hkTransform& a_tranform) = 0)
// sub_14109bb50: computes angular velocity from target rotation and applies it or falls back to vfunc +0x28
void bhkCharRigidBodyController::RotateImpl(void* targetTransform__p /* src: GUESS (medium) */) {
    SKD_FN(14109bb50);
    float* targetTransform = (float*)targetTransform__p;
    float deltaTime = g_UpdateSimulationTimeStep_float;  // src: GUESS (medium) (frame step used to scale the angular velocity)
    bhkWorld* world = this->GetWorldImpl();  // src: GUESS (medium) (returned by GetWorldImpl)
    __m128 angle2 = _mm_setzero_ps();  // src: GUESS (low) (twice the rotation angle between current and target)

    if (deltaTime <= 0.0f || !world || ((this->flags >> 17) & 1) != 0) {
        this->SetTransformImpl(targetTransform);
        return;
    }

    alignas(16) float currentTransform[44];  // src: GUESS (medium) (hkTransform read from GetTransformImpl)
    this->GetTransformImpl(currentTransform);

    __m128 currentQuat;  // src: GUESS (medium) (rotation quaternion of current transform)
    __m128 targetQuat;  // src: GUESS (medium) (rotation quaternion of target transform)
    hkQuaternion_set((unsigned*)&currentQuat, currentTransform);
    hkQuaternion_set((unsigned*)&targetQuat, targetTransform);

    __m128 v8 = _mm_xor_ps(currentQuat, kMask_SSS0);
    __m128 v9 = _mm_shuffle_ps(targetQuat, targetQuat, 0xFF);
    __m128 v10 = _mm_shuffle_ps(v8, v8, 0xFF);
    __m128 v11 = _mm_add_ps(
        _mm_add_ps(
            _mm_sub_ps(
                _mm_mul_ps(_mm_shuffle_ps(targetQuat, targetQuat, 0xC9), _mm_shuffle_ps(v8, v8, 0xD2)),
                _mm_mul_ps(_mm_shuffle_ps(targetQuat, targetQuat, 0xD2), _mm_shuffle_ps(v8, v8, 0xC9))),
            _mm_mul_ps(_mm_shuffle_ps(v9, v9, 0), v8)),
        _mm_mul_ps(_mm_shuffle_ps(v10, v10, 0), targetQuat));

    __m128 v12 = _mm_mul_ps(targetQuat, v8);
    __m128 v12_y = _mm_add_ss(_mm_shuffle_ps(v12, v12, 0x55), v12);
    __m128 v13 = _mm_add_ss(_mm_shuffle_ps(v12, v12, 0xAA), v12_y);
    __m128 v14 = _mm_shuffle_ps(v11, _mm_unpackhi_ps(v11, _mm_sub_ps(v12, _mm_shuffle_ps(v13, v13, 0))), 0xC4);

    __m128 half = _mm_set_ss(kFloat_0p5_copy3);
    __m128 three = _mm_set_ss(kFloat_3_copy2);
    __m128 zero = _mm_setzero_ps();

    __m128 v17 = _mm_mul_ps(v14, v14);
    __m128 v18 = _mm_add_ps(v17, _mm_shuffle_ps(v17, v17, 0x4E));
    __m128 v19 = _mm_add_ps(_mm_shuffle_ps(v18, v18, 0xB1), v18);
    __m128 v20 = _mm_shuffle_ps(v19, v19, 0);
    __m128 eq0 = _mm_cmpeq_ss(v20, zero);
    __m128 rsq = _mm_rsqrt_ss(v20);
    __m128 v22 = _mm_mul_ss(_mm_mul_ss(half, rsq), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(v20, rsq), rsq)));
    __m128 v23 = _mm_andnot_ps(eq0, v22);
    __m128 v24 = _mm_mul_ps(v14, _mm_shuffle_ps(v23, v23, 0));

    __m128 angularVel = kVec4_Zero_copy2;  // src: GUESS (medium) (angular velocity, zero unless the angle is large enough)
    __m128 angularVelSnapshot = angularVel;  // src: GUESS (low) (copy handed to the apply call)
    __m128 v26 = _mm_and_ps(_mm_shuffle_ps(v24, v24, 0xFF), kMask_AllA);
    float w_abs = _mm_cvtss_f32(v26);
    if (w_abs < kFloat_1_copy10) {
        angle2 = _mm_set_ss(acosf(w_abs));
    } else if (w_abs <= 0.0f) {
        angle2 = _mm_set_ss(kFloat_3p141593);
    }

    angle2 = _mm_add_ss(angle2, angle2);
    if (_mm_cvtss_f32(angle2) > kFloat_0p001) {
        __m128 v27 = _mm_mul_ps(v24, v24);
        __m128 v28 = _mm_add_ss(_mm_shuffle_ps(v27, v27, 0x55), v27);
        __m128 v29 = _mm_add_ss(_mm_shuffle_ps(v27, v27, 0xAA), v28);
        __m128 v30 = _mm_shuffle_ps(v29, v29, 0);
        __m128 eq0_2 = _mm_cmpeq_ss(v30, zero);
        __m128 rsq2 = _mm_rsqrt_ss(v30);
        __m128 v31 = _mm_mul_ss(_mm_mul_ss(half, rsq2), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(v30, rsq2), rsq2)));
        __m128 v32 = _mm_andnot_ps(eq0_2, v31);
        __m128 v33 = _mm_mul_ps(v24, _mm_shuffle_ps(v32, v32, 0));
        if ((_mm_movemask_ps(_mm_cmplt_ps(v24, _mm_setzero_ps())) & 8) != 0) {
            v33 = _mm_xor_ps(v33, kMask_AllS);
        }
        angle2 = _mm_div_ss(angle2, _mm_set_ss(deltaTime));
        angularVel = _mm_mul_ps(_mm_shuffle_ps(angle2, angle2, 0), v33);
        angularVelSnapshot = angularVel;
    }

    __m128 v34 = _mm_mul_ps(angularVel, angularVel);
    __m128 sum_xy = _mm_add_ss(_mm_shuffle_ps(v34, v34, 0x55), v34);
    float volatile speedSq = _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(v34, v34, 0xAA), sum_xy));  // src: GUESS (medium) (squared angular speed)

    char* charBody = (char*)this->charRigidBodyCharRigidObject;  // src: GUESS (medium) (character body used for the speed limit lookup)
    Struct_14109bb50_charInfo* charInfo = (Struct_14109bb50_charInfo*)(charBody ? hkpCharacterRigidBody_getRigidBody(charBody) : 0ULL);  // src: GUESS (low)
    float speedLimit = str_Empty_11[charInfo->unk21B];  // src: GUESS (low) (per-material limit from table)
    if (!(speedSq > speedLimit * speedLimit)) {
        WorldLockGuard_14109bb50 guard((char*)world);
        hkpCharacterRigidBody_setAngularVelocity(this->charRigidBodyCharRigidObject, &angularVelSnapshot);
    } else {
        this->SetTransformImpl(targetTransform);
    }
}

// sub_14109c100  name: bhkCharRigidBodyController::~bhkCharRigidBodyController  // src: COMMONLIB (vtable slot 0x0: ~bhkCharRigidBodyController() override)
bhkCharRigidBodyController* bhkCharRigidBodyController::DeletingDtor(int flags /* src: GUESS (medium) */) {
    SKD_FN(14109c100);
    *(char**)this = bhkCharRigidBodyController_vftable;
    this->__vftable_hkpCharacterRigidBodyListener = bhkCharRigidBodyController_vftable_hkpCharacterRigidBodyListener;
    if (((char* (*)(char*))bhkCharRigidBodyController_vftable_slot15)((char*)this)) {
        ahkpCharacterRigidBody* ahkBody = this->charRigidBodyCharRigidObject;  // src: GUESS (medium)
        if (ahkBody) {
            ahkpWorld* ownerBody;  // src: GUESS (low)
            Struct_14109ab10_v34* charRbNode = (Struct_14109ab10_v34*)(char*)((bhkSerializable*)&this->charRigidBody)->GetWorld1();  // src: GUESS (low)
            if (charRbNode && charRbNode->unk430) {
                bhkSerializable* hkRbNode = (bhkSerializable*)charRbNode->unk430;  // src: GUESS (low)
                ownerBody = hkRbNode->GetWorld2();
                if (ownerBody) {
                    Opaque_14109c100_ownerData* ownerData = (Opaque_14109c100_ownerData*)ownerBody->userData;  // src: GUESS (low)
                    if (ownerData)
                        bhkWorld_LockForWrite((char*)ownerData);
                }
            } else {
                ownerBody = 0;
            }
            if (ahkBody->listener)
                hkpCharacterRigidBody_dtor_988c0((char*)ahkBody);
            if (ownerBody) {
                Opaque_14109c100_ownerData* savedOwnerData = (Opaque_14109c100_ownerData*)ownerBody->userData;  // src: GUESS (low)
                if (savedOwnerData)
                    bhkWorld_UnlockForWrite((char*)savedOwnerData);
            }
        }
    }
    bhkCharacterPointCollector_dtor_dd460((char*)&this->unk370);  // src: GUESS (low)
    bhkRigidBody* refBody = this->rigidBody;  // src: GUESS (medium)
    if (refBody && _InterlockedExchangeAdd((volatile long*)&refBody->_refCount, -1) == 1)
        refBody->DeleteThis();
    bhkCharacterRigidBody_dtor_df090((char*)&this->charRigidBody);  // src: GUESS (low)
    this->__vftable_hkpCharacterRigidBodyListener = hkBaseObject_vftable;
    bhkCharacterController_dtor_63c10((char*)this);  // src: GUESS (low)
    // bit 0 = free memory; bit 2 = free via heap-free path instead of MemoryManager
    if (flags & 1) {
        if (flags & 4) {
            ((void (*)(char*, unsigned))crt_global_delete)((char*)this, 0x5B0);
        } else {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(this, true);  // src: GUESS (low)
        }
    }
    return this;  // src: GUESS (low)
}
