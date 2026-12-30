// BGSWaterCollisionManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSWaterCollisionManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSWaterCollisionManager.cpp.
#include "types/BGSWaterCollisionManager.h"
#include "types/TESForm.h"
#include "types/TESWaterSystem.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "types/ahkpWorld.h"
#include "types/hkpMotion.h"
#include "types/Struct_140fcca40.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
namespace {
// Struct_1405249c0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405249c0_DAT_143230778 {
    unsigned char _pad_0[0x60];
    void* parentCell;  // 60  src: GUESS (low) (field of PlayerCharacter)
};
static_assert(sizeof(Struct_1405249c0_DAT_143230778) == 0x68, "Struct_1405249c0_DAT_143230778 layout");
}
extern "C" void* BSAudioManager_GetSingleton_ca610();  // BSAudioManager singleton
extern "C" void BSAudioManager_GetSoundHandleByName(void*, void*, const char*, int);  // build sound handle by editor id
extern "C" bool BSSoundHandle_IsValid(void*);  // handle valid
extern "C" void BSSoundHandle_SetPosition_c99c0(void*, float, float, float);  // set position
extern "C" void BSSoundHandle_Play(void*);  // play
extern "C" void* TESObjectCELL_GetWaterType(void*);
extern "C" void* GetSharedRandomGenerator();
extern "C" unsigned BSRandom_UnsignedInt(void*, unsigned);  // random
extern "C" __m128 sincosf_a8050(float);  // sin/cos pair
extern "C" void BSTempEffectParticle_Spawn_aeaf0(void*, float, const char*, void*, void*, float, int, void*);
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();
extern "C" void TaskQueueInterface_QueueAddRipple(void*, float, void*);
extern "C" extern char* DAT_143230778;
extern "C" extern float DAT_1420a9458, DAT_1420a9470, DAT_1420a9488;
extern "C" extern float DAT_1420a9500, DAT_1420a9518, DAT_1420a9530;
extern "C" extern const char* DAT_1420a94e8;  // "Effects\\WaterSplash.nif"
extern "C" extern char DAT_1418e4660[], DAT_1418e4670[], DAT_1418e4680[];
extern "C" extern TESWaterSystem* DAT_1421a05e8;
extern "C" extern void* DAT_143242650;
namespace {
struct SoundHandle {
    unsigned id;  // src: GUESS (low) -- sound handle id
    bool assumeSuccess;  // src: GUESS (low) -- handle init flag
    int state;  // src: GUESS (low) -- handle state
};
struct Matrix3 {
    float m[9];
};  // src: GUESS (medium) -- 3x3 rotation matrix
}
namespace {
// Struct_140526fb0_obj_2: the part of an object this function uses; src: SHAPE (a view, used as hkpEntity by the code it comes from or goes to, field names from there)
struct Struct_140526fb0_obj_2 {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140526fb0_obj_2) == 0x158, "Struct_140526fb0_obj_2 layout");
}
namespace {
// Struct_140526fb0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140526fb0_obj {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x34];
    unsigned int filterBits;  // 4C  src: GUESS (medium)
    unsigned char _pad_50[0x150];
    unsigned char position[0x90];         // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scaleVector[0x10];         // 230  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotation[0x8];          // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140526fb0_obj) == 0x248, "Struct_140526fb0_obj layout");
}
namespace {
// Struct_140526fb0_handleData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140526fb0_handleData {
    unsigned char _pad_0[0x20];
    signed char bodyOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    char bodyType;  // 28  src: GUESS (low)
    unsigned char _pad_29[0x3];
    unsigned int filterBits;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140526fb0_handleData) == 0x30, "Struct_140526fb0_handleData layout");
}
extern "C" void hkpEntity_Activate(char* self);
extern "C" float bhkRigidBody_GetInverseMass(void* self);
extern "C" void sub_140fcb840(void* outTransform, const __m128* pos, const __m128* scale, const __m128* rot);
extern "C" __int64 BSCurrent_ActionArray_Do(void* self, void* a2p);
extern "C" void bhkWorld_LockForRead(char* a);
extern "C" void bhkWorld_UnlockForRead(char* a);
extern "C" void bhkWorld_LockForWrite(char* a);
extern "C" void bhkWorld_UnlockForWrite(char* a);
extern "C" const float DAT_1417fde5c;
extern "C" const __m128 DAT_141829440;
extern "C" const __m128 DAT_1419ba670;
extern "C" const float DAT_141b5be28;
namespace {

struct ReadLockGuard {
    char* world;
    __forceinline ReadLockGuard(char* w) : world(w) {
        char* lock = (char*)((ahkpWorld*)w)->userData;
        if (lock)
            bhkWorld_LockForRead(lock);
    }
    __forceinline ~ReadLockGuard() {
        if (world) {
            char* lock = (char*)((ahkpWorld*)world)->userData;
            if (lock)
                bhkWorld_UnlockForRead(lock);
        }
    }
};

struct WriteLockGuard {
    char* world;
    int flag;
    __forceinline WriteLockGuard(char* w) : world(w), flag(1) {
        if (w) {
            char* lock = (char*)((ahkpWorld*)w)->userData;
            if (lock)
                bhkWorld_LockForWrite(lock);
        }
    }
    __forceinline ~WriteLockGuard() {
        if (world) {
            char* lock = (char*)((ahkpWorld*)world)->userData;
            if (lock)
                bhkWorld_UnlockForWrite(lock);
        }
    }
};

struct TransformBuf {
    __m128 row0;
    __m128 row1;
    __m128 row2;
};

}

// sub_1405249c0  name: BGSWaterCollisionManager::PlaySplashEffects  // src: LE_MAP (?PlaySplashEffects@BGSWaterCollisionManager@@YAXMABVNiPoint3@@@Z, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1405249c0 -- water splash at a point: play the size-appropriate splash sound
// (CWaterLarge/Medium/Small) at the position, spawn the splash effect model with a random
// yaw (unless the current cell's effect host refuses), then add a ripple through the
// water system (or the alternate handler when sub_1406e49e0 says so).
// static
void BGSWaterCollisionManager::PlaySplashEffects_1405249c0(float splashSize /* src: GUESS (medium) */, float* position /* src: GUESS (high) */) {
    SKD_FN(1405249c0);
    SoundHandle soundHandle;  // src: GUESS (medium) -- sound handle for the splash cue
    soundHandle.id = 0xffffffff;
    soundHandle.assumeSuccess = false;
    soundHandle.state = 0;
    float effectScale = 1.0f;  // src: GUESS (medium) -- size factor passed to the effect spawn
    if (splashSize > fSplashSoundHeavy) {
        BSAudioManager_GetSoundHandleByName(BSAudioManager_GetSingleton_ca610(), &soundHandle, str_CWaterLarge, 0x11);
        effectScale = fSplashScale1;
    } else if (splashSize > fSplashSoundMedium) {
        BSAudioManager_GetSoundHandleByName(BSAudioManager_GetSingleton_ca610(), &soundHandle, str_CWaterMedium, 0x11);
        effectScale = fSplashScale2;
    } else if (splashSize > fSplashSoundLight) {
        BSAudioManager_GetSoundHandleByName(BSAudioManager_GetSingleton_ca610(), &soundHandle, str_CWaterSmall, 0x11);
        effectScale = fSplashScale3;
    }
    if (BSSoundHandle_IsValid(&soundHandle)) {
        BSSoundHandle_SetPosition_c99c0(&soundHandle, position[0], position[1], position[2]);
        BSSoundHandle_Play(&soundHandle);
    }
    if (effectScale > 0.0f && ((Struct_1405249c0_DAT_143230778*)g_pPlayer)->parentCell && TESObjectCELL_GetWaterType(((Struct_1405249c0_DAT_143230778*)g_pPlayer)->parentCell)) {
        TESForm* effectHost = (TESForm*)TESObjectCELL_GetWaterType(((Struct_1405249c0_DAT_143230778*)g_pPlayer)->parentCell);  // src: GUESS (medium) -- cell effect host
        if (!effectHost->GetDangerous()) {
            unsigned randomBits = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xffffffff);  // src: GUESS (medium) -- random yaw source
            __m128 sinCos = sincosf_a8050((float)(unsigned long long)randomBits * 1.4629181e-09f);  // src: GUESS (medium) -- sin/cos of yaw
            float cosYaw = _mm_cvtss_f32(_mm_shuffle_ps(sinCos, sinCos, 1));  // src: GUESS (medium)
            float sinYaw = _mm_cvtss_f32(sinCos);  // src: GUESS (medium)
            Matrix3 yawRotation;  // src: GUESS (medium) -- 2D yaw rotation for the splash model
            yawRotation.m[0] = cosYaw;
            yawRotation.m[1] = sinYaw;
            yawRotation.m[2] = 0.0f;
            yawRotation.m[3] = -sinYaw;
            yawRotation.m[4] = cosYaw;
            yawRotation.m[5] = 0.0f;
            yawRotation.m[6] = 0.0f;
            yawRotation.m[7] = 0.0f;
            yawRotation.m[8] = 1.0f;
            BSTempEffectParticle_Spawn_aeaf0(((Struct_1405249c0_DAT_143230778*)g_pPlayer)->parentCell, 1.0f, sSplashParticles, &yawRotation, position, effectScale, 1, nullptr);
        }
    }
    if (!TaskQueueInterface_ShouldUseTaskQueue())
        TESWaterSystem_pInstance->AddRipple((clib::NiPoint2*)position, 0.01f);
    else
        TaskQueueInterface_QueueAddRipple(TaskQueueInterface_pInstance, 0.01f, position);
}

// sub_140526fb0  name: BGSWaterCollisionManager::ApplyCurrent  // src: FO4_PDB (?ApplyCurrent@BGSWaterCollisionManager@@YAXMPEAVTESObjectREFR@@UhknpBodyId@@AEBVActionArray@BSCurrent@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 12.0)
// sub_140526fb0: queries and applies a Havok transform to an actor/entity or its physics controller
// static
void BGSWaterCollisionManager::ApplyCurrent(float deltaTime /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */, void* handleData__p, Struct_140fcca40* queryCtx /* src: GUESS (low) */) {
    SKD_FN(140526fb0);
    Struct_140526fb0_handleData* handleData /* src: GUESS (low) */ = (Struct_140526fb0_handleData*)handleData__p;
    char* world = nullptr;
    unsigned int type = handleData->filterBits & 0x7F;  // src: GUESS (low)
    bool isType1E = (type == 0x1E);
    Struct_140526fb0_obj* obj;  // src: GUESS (medium)
    if (type == 0x1E || handleData->bodyType != 1)
        obj = nullptr;
    else
        obj = (Struct_140526fb0_obj*)((char*)handleData + handleData->bodyOffset);

    __m128 pos;
    __m128 rot;
    __m128 scaleVec;
    __m128 unusedSlot;  // src: GUESS (low)
    __m128 rowOut1;  // src: GUESS (low)
    // One variable on every path (retail xmm1): an inner declaration skipped by the gotos below left it unset, so the
    // water current was scaled by garbage (w of the second row = inverse mass, 1.0 for a character).
    __m128 scale;  // src: GUESS (medium)

    if (obj) {
        world = obj->world;
        if (world) {
            pos = *(__m128*)obj->position;
            scaleVec = *(__m128*)obj->scaleVector;
            rot = *(__m128*)obj->rotation;
            int objType;  // src: GUESS (medium)
            {
                ReadLockGuard lock(world);
                objType = obj->filterBits & 0x7F;
                isType1E = (objType == 0x1E);
            }
            __m128 s;
            if (objType == 0x1E) {
                s = _mm_load_ss(&kFloat_1_copy10);
            } else {
                float f = bhkRigidBody_GetInverseMass(((Struct_140526fb0_obj_2*)obj)->motion);  // src: GUESS (low)
                s = _mm_set_ss(f);
            }
            scale = _mm_shuffle_ps(s, s, 0);
            goto build_transform;
        }
        obj = nullptr;
        goto load_uninit;
    }

    if (type == 0x1E) {
        scaleVec = kVec4_Zero_copy2;
        float unitScale = kFloat_0p0142875;  // src: GUESS (low)
        pos.m128_f32[0] = refr->data.location.x * unitScale;
        pos.m128_f32[1] = refr->data.location.y * unitScale;
        pos.m128_f32[2] = refr->data.location.z * unitScale;
        pos.m128_f32[3] = 0.0f;
        rot = scaleVec;
        scale = kVec4_1;
        goto check_type;
    }

load_uninit: {
    scale = unusedSlot;
    rot = unusedSlot;
    scaleVec = unusedSlot;
check_type:
    if (type != 0x1E)
        return;
build_transform:
    __m128 xformScale = _mm_shuffle_ps(scaleVec, _mm_unpackhi_ps(scaleVec, scale), 0xC4);  // src: GUESS (low)
    __m128 xformRot = rot;  // src: GUESS (low)
    TransformBuf xform;
    sub_140fcb840(&xform, &pos, &xformScale, &xformRot);
    if ((unsigned char)BSCurrent_ActionArray_Do(queryCtx, &xform)) {
        rowOut1 = xform.row1;
        unusedSlot = xform.row2;
        if (isType1E) {
            typedef void(__fastcall * VFunc4E8)(char*, float, __m128*, __m128*);
            ((void (*)(char*, float, __m128*, __m128*))(*(const TESObjectREFR_vtbl**)refr)->ApplyCurrent)((char*)refr, deltaTime, &rowOut1, &unusedSlot);  // class: RECORDED (receiver seen in the original game)
        } else {
            WriteLockGuard lock(world);
            hkpEntity_Activate((char*)obj);
            typedef void(__fastcall * VFuncB8)(char*, float, __m128*);
            char* sub = (char*)((Struct_140526fb0_obj_2*)obj)->motion;  // src: GUESS (medium)
            ((VFuncB8)(*(const hkpMotion_vtbl**)sub)->applyForce_17)(sub, deltaTime, &rowOut1);  // class: GUESS (confidence: low) (read, not recorded)
            hkpEntity_Activate((char*)obj);
            typedef void(__fastcall * VFuncC0)(char*, float, __m128*);
            ((VFuncC0)(*(const hkpMotion_vtbl**)sub)->applyTorque)(sub, deltaTime, &unusedSlot);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
}
}
