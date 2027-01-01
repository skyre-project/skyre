// DragonCameraState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DragonCameraState.h
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/UserEvents.h"
#include "types/PlayerCharacter.h"
#include "types/PlayerCamera.h"
#include "types/DragonCameraState.h"
#include "types/ThirdPersonState.h"
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <math.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "second_base.h"

namespace {
}

namespace {
// Struct_14055c7f0_cameraState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055c7f0_cameraState {
    unsigned char _pad_0[0xB4];
    float unkB4;                        // B4
    float unkB8;                        // B8
};
static_assert(sizeof(Struct_14055c7f0_cameraState) == 0xBC, "Struct_14055c7f0_cameraState layout");
}

namespace {
// Struct_14055cc60_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055cc60_refHolder {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055cc60_refHolder) == 0x2C, "Struct_14055cc60_refHolder layout");
}

// Opaque_14055c690_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055c690_param3;

// Opaque_14055c7f0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055c7f0_extra;

namespace {
// Struct_14055cdf0_targetRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055cdf0_targetRef {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055cdf0_targetRef) == 0x60, "Struct_14055cdf0_targetRef layout");
}
extern "C" char DAT_1418eccd0[];
extern "C" char DAT_1418ecd58[];
extern "C" unsigned int DAT_14219e55c;
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
extern "C" long long ThirdPersonState_End(ThirdPersonState* self);  // 1408fd4e0
extern "C" void* ThirdPersonState_ProcessButton(void* a1, float* a2, void* a3);  // 1408fdd20
extern "C" UserEvents* DAT_1432048d0;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
namespace {
struct RelGuard {
    char* p;
    __forceinline ~RelGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df628[];
extern "C" char DAT_1420b3eb8[];
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void ThirdPersonState_Revert(ThirdPersonState*);  // 1408fe260
extern "C" float DAT_1420ba588;
extern "C" float DAT_14327560c;
extern "C" float DAT_1420b3ed0;
extern "C" float DAT_1418121c8;
extern "C" float DAT_1418ecd90;
extern "C" float DAT_1420ba690;
extern "C" float DAT_14181ab90;
extern "C" char* DAT_1431a5698;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" float PlayerControls_GetSmoothedHeadingDelta(char* a);  // 1407ae130
extern "C" float PlayerControls_GetSixaxisPitchDelta(char* a);  // 1407ae110
extern "C" unsigned char sub_1407ae0e0(char* a);
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
extern "C" void PlayerCamera_GetCameraTarget(char* a);  // 1408fb240
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void WrapAngleToRange(float* value, float rangeMin, float rangeMax);  // 14055d520
extern "C" char Actor_UsesHorseControls(Actor* self);  // 1406ab930
extern "C" float Actor_GetCurrentMovementSpeed_Process(char* a);  // 1406af0d0
extern "C" float* CombatUtilities_GetAngleToProjectedPoint(float* out, const float* from, const float* to);  // 140867050
extern "C" void NiQuaternion_FromEulerAnglesXYZ(float* q, float a, float b, float c);  // 140ef9110
extern "C" float DAT_1420b3ee8;
extern "C" float DAT_1432048c8;
extern "C" float DAT_143275608;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

__forceinline float WrapAngle(float a, float negPi, float twoPi, float pi) {
    if (a > pi) {
        return fmodf(a - negPi, twoPi) - pi;
    }
    if (a < negPi) {
        return fmodf(a - negPi, twoPi) + pi;
    }
    return a;
}

}
extern "C" void ThirdPersonState_dtor_5d3d0(DragonCameraState*);  // 14055d3d0
extern "C" void operator_delete_sized(void*, unsigned);  // 1415a743c
extern "C" float DAT_1420b3e10;
extern "C" float DAT_1420b3e28;
extern "C" float DAT_1420b3e40;
extern "C" float DAT_1420b3e58;
extern "C" float DAT_1420b3e70;
extern "C" float DAT_1420b3e88;

// sub_14055c690  name: DragonCameraState::DragonCameraState  // src: GUESS (confidence: high) (Base ctor call, vtable stores at offsets 0 and 0x20, field defaults, returns this, in the DragonCame)
// DragonCameraState-style ctor: base ctor call, two vtable stores, field init at +0xE8..+0x10C, returns this.
DragonCameraState* DragonCameraState::Construct(PlayerCamera* playerCamera /* src: GUESS (low) */, Opaque_14055c690_param3* param3 /* src: GUESS (low) */) {
    SKD_FN(14055c690);
    this->ThirdPersonState::Construct(playerCamera, (int)param3);
    (*(void**)this) = DragonCameraState_vftable;
    this->__vftable_PlayerInputHandler_ = DragonCameraState_vftable_PlayerInputHandler;
    this->dragonHandle = BSUntypedPointerHandle_16_10_hNull;
    this->prevDragonYaw = 0;
    this->isFreeYawClamped = 0;
    this->blendProgress = 0x3f800000u;
    *(unsigned char*)&this->lockedOnTarget = 0;
    this->blendStartYaw = NiPoint2_ZERO;
    this->blendStartPitch = g_PlayerControls_Ctor_float;
    this->unk104 = NiPoint2_ZERO;
    this->targetPitch = g_PlayerControls_Ctor_float;
    this->targetLockHandle = BSUntypedPointerHandle_16_10_hNull;
    return this;
}

// sub_14055c740  name: DragonCameraState::Begin  // src: COMMONLIB (vtable slot 0x1: void Begin() override)
// sub_14055c740: call sub_1408fd390, clear dword at +0xEC, return the call's result
void DragonCameraState::Begin() {
    SKD_FN(14055c740);
    s64 result = (long long)this->Begin_1408fd390();
    this->prevDragonYaw = 0;
    return;
}

// sub_14055c770  name: DragonCameraState::End  // src: COMMONLIB (vtable slot 0x2: void End() override)
// sub_14055c770: call sub_1408fd4e0((ThirdPersonState*)this), clear byte this+0xF0, return the call's result.
void DragonCameraState::End() {
    SKD_FN(14055c770);
    s64 result = ThirdPersonState_End(this);
    this->isFreeYawClamped = 0;
    return;
}

// sub_14055c7f0  name: DragonCameraState::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// sub_14055c7f0: conditional state-set on this+0xB4/0xB8 after vtable-validated check; else tail-call sub_1408fdd20
void* DragonCameraState::ProcessButton(float* hitInfo /* src: GUESS (low) */, Opaque_14055c7f0_extra* extra /* src: GUESS (low) */) {
    SKD_FN(14055c7f0);
    const WholeObject<DragonCameraState, 0x20> self(this);  // called through the PlayerInputHandler part at 20
    // flag byte at +0xC2 gates the whole check; not a DragonCameraState member
    if (!*(char*)&self->unkE2)
        return ThirdPersonState_ProcessButton(this, hitInfo, extra);
    UserEvents* globals = g_pUserEvents;  // src: GUESS (low)
    void** hitRef = (void**)(*(void* (**)(void*))(*(char**)hitInfo + 0x10))(hitInfo);  // src: GUESS (low)
    if ((unsigned long long)(*hitRef) != (unsigned long long)globals->togglePOV.data ||
        hitInfo[0xA] != 0.0f || hitInfo[0xB] < 0.0f)
        return ThirdPersonState_ProcessButton(this, hitInfo, extra);
    self->freeRotation.x = NiPoint2_ZERO;
    self->freeRotation.y = g_PlayerControls_Ctor_float;
    return hitRef;  // src: GUESS (low)
}

// sub_14055c8a0  name: DragonCameraState::SaveGame  // src: COMMONLIB (vtable slot 0x6: void SaveGame(BGSSaveFormBuffer* a_buf) override)
void DragonCameraState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(14055c8a0);
    uint32_t handle;  // src: GUESS (medium) (dragonHandle copied for smart-pointer lookup)
    char* smartPtr;  // src: GUESS (medium) (out param of GetSmartPointer)
    this->ThirdPersonState::SaveGame(buf);
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->isFreeYawClamped, 1, 1, 0);
    handle = this->dragonHandle;
    smartPtr = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &smartPtr);
    char* target = smartPtr;  // src: GUESS (low) (object pointer released by RelGuard below)
    ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)target, 0);
    {
        // scope ends the refcount release on target
        RelGuard g = {target};
    }
    return (void)(((unsigned long long (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->prevDragonYaw, 4, 4, 0));
}

// sub_14055c980  name: DragonCameraState::LoadGame  // src: COMMONLIB (vtable slot 0x7: void LoadGame(BGSLoadFormBuffer* a_buf) override)
int DragonCameraState::LoadGame_14055c980(BGSLoadGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(14055c980);
    unsigned formKey;  // src: GUESS (medium)
    int dragonRefHandle;  // src: GUESS (medium)
    TESObjectREFR* smartPtrOut;  // src: GUESS (medium)
    int retVal;  // src: GUESS (low)
    TESObjectREFR* cachedRef;  // src: GUESS (low)
    unsigned refHandle;  // src: GUESS (medium)
    this->ThirdPersonState::LoadGame(buf);
    buf->LoadDataEndian(&this->isFreeYawClamped, 1);
    formKey = 0;
    buf->ReadTag3((int*)&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    Actor* dragonRef = (Actor*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!dragonRef || (dragonRef->_refCount & 0x3ff) != 0) {
        BSPointerHandleManager_GetHandle((unsigned*)&dragonRefHandle, dragonRef);
        refHandle = dragonRefHandle;
    } else {
        refHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    this->dragonHandle = refHandle;
    buf->LoadDataEndian(&this->prevDragonYaw, 4);
    smartPtrOut = 0;
    char found = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->dragonHandle, (char**)&smartPtrOut);  // src: GUESS (low)
    cachedRef = smartPtrOut;
    retVal = (unsigned char)found;
    if (found) {
        PlayerCamera* mgr = PlayerCamera_pInstance;  // src: GUESS (low)
        TESObjectREFR* obj;  // src: GUESS (low)
        if (bDragonCameraTargetPlayer_Camera[0])
            obj = 0;
        else
            obj = smartPtrOut;
        mgr->SetCameraTarget(obj);  // src: GUESS (low)
    }
    // drop our reference; when the count reaches zero, release through the object's vtable
    if (cachedRef) {
        retVal = _InterlockedExchangeAdd((volatile long*)&cachedRef->_refCount, -1) - 1;
        if ((retVal & 0x3ff) == 0) {
            char released = ((char (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*cachedRef))->DeleteThis)(&static_cast<BSHandleRefObject&>(*cachedRef));  // src: GUESS (low)
            retVal = (retVal & ~0xff) | (unsigned char)released;
        }
    }
    return (char)retVal;
}

// sub_14055cab0  name: DragonCameraState::Revert  // src: COMMONLIB (vtable slot 0x8: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_14055cab0: init per-object state (calls sub_1408fe260((ThirdPersonState*)this), then sets flags, floats and an int from globals)
void DragonCameraState::Revert(BGSLoadGameBuffer* buf) {
    SKD_FN(14055cab0);
    // base state reset first, then this class's own fields
    ThirdPersonState_Revert(this);
    this->isFreeYawClamped = 0;
    this->dragonHandle = BSUntypedPointerHandle_16_10_hNull;
    *(int*)&this->prevDragonYaw = 0;
    this->blendProgress = 0x3f800000u;
    *(unsigned char*)&this->lockedOnTarget = 0;
    this->blendStartYaw = NiPoint2_ZERO;
    this->blendStartPitch = g_PlayerControls_Ctor_float;
    this->unk104 = NiPoint2_ZERO;
    this->targetPitch = g_PlayerControls_Ctor_float;
    int lockHandle = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
    this->targetLockHandle = lockHandle;
    return;  // src: GUESS (low)
}

// sub_14055cc60  name: DragonCameraState::HandleLookInput  // src: COMMONLIB (vtable slot 0xf: void HandleLookInput(const NiPoint2& a_input) override)
// sub_14055cc60: updates float state (+0xD4/+0xD8), clamps angle, writes +0x88, releases ref-counted helper.
long long DragonCameraState::HandleLookInput(const clib::NiPoint2* input /* src: GUESS (medium) */) {
    SKD_FN(14055cc60);
    Struct_14055cc60_refHolder* refHolder = 0;  // src: GUESS (medium)
    float newFreeRotY;  // src: GUESS (medium)
    float pitchClamped;  // src: GUESS (medium)
    if (!((unsigned char (*)(char*, void*))PlayerCamera_GetCameraTarget)((char*)this->camera, &refHolder))
        goto L9;
    if (sub_1407ae0e0(PlayerControls_pInstance)) {
        this->freeRotation.x = PlayerControls_GetSmoothedHeadingDelta(PlayerControls_pInstance) + this->freeRotation.x;
        float yawStep = PlayerControls_GetSixaxisPitchDelta(PlayerControls_pInstance);  // src: GUESS (low)
        newFreeRotY = this->freeRotation.y - yawStep;
    } else {
        // input is a packed pair of floats (x, y), loaded as one 64-bit value
        __m128 inputVec = _mm_castpd_ps(_mm_load_sd((double*)input));  // src: GUESS (medium)
        float inputX = _mm_cvtss_f32(inputVec);  // src: GUESS (medium)
        float inputY = _mm_cvtss_f32(_mm_shuffle_ps(inputVec, inputVec, 0x55));  // src: GUESS (medium)
        float scaledY = (fFreeRotationSpeed_Camera * inputY) * g_TweenMenuCameraState_Update_float;  // src: GUESS (medium)
        this->freeRotation.x = (fFreeRotationSpeed_Camera * inputX) * g_TweenMenuCameraState_Update_float + this->freeRotation.x;
        this->freeRotation.y = scaledY + this->freeRotation.y;
        float pitchHelper = Actor_GetAngleX((char*)g_pPlayer);  // src: GUESS (low)
        newFreeRotY = -pitchHelper;
    }
    this->freeRotation.y = newFreeRotY;
    pitchClamped = fDragonMaxUpwardPitch * kFloat_0p01745329;
    if (newFreeRotY <= pitchClamped) {
        pitchClamped = newFreeRotY;
        if (newFreeRotY < kFloat_Neg1p570796) {
            // clamp lower bound to a fixed angle constant
            *(unsigned*)&this->freeRotation.y = 0xBFC90FDBu;
            pitchClamped = kFloat_Neg1p570796;
            goto L8;
        }
    } else {
        this->freeRotation.y = pitchClamped;
    }
    if (pitchClamped >= 0.0f)
        goto L9;
L8:
    this->pitchZoomOffset = (pitchClamped * kFloat_Neg0p6366197) * fPitchZoomOutMaxDist_Camera;
L9: {
    long long result = (long long)refHolder;
    if (refHolder) {
        char* helperObj = (char*)&refHolder->handleRefObject;  // src: GUESS (medium)
        int oldCount = _InterlockedExchangeAdd((volatile long*)&refHolder->refCount, -1);  // src: GUESS (medium)
        unsigned refCountAfter = oldCount - 1;  // src: GUESS (medium)
        result = refCountAfter;
        // release the helper when its refcount reaches a 0x400 boundary
        if ((refCountAfter & 0x3FF) == 0)
            ((NiRefObject*)helperObj)->DeleteThis();
    }
    return result;
}
}

// sub_14055cdf0  name: DragonCameraState::UpdateRotation  // src: COMMONLIB (vtable slot 0xe: void UpdateRotation() override)
// sub_14055cdf0: updates third-person/horse camera yaw/pitch state and orientation quaternion
void DragonCameraState::UpdateRotation_14055cdf0() {
    SKD_FN(14055cdf0);
    const float kPi = 3.1415927f;
    const float kNegPi = -3.1415927f;
    const float kTwoPi = 6.2831855f;

    RefGuard camGuard;  // src: GUESS (medium) camera-owner ref
    RefGuard dragonGuard;  // src: GUESS (medium) dragon ref from handle

    if (!((bool (*)(char* a, char** out))PlayerCamera_GetCameraTarget)((char*)this->camera, &camGuard.p)) {
        return;
    }
    if (!BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->dragonHandle, &dragonGuard.p)) {
        return;
    }

    Actor* dragon = (Actor*)(dragonGuard.p);  // src: GUESS (medium) dragon ref pointer
    float dragonYaw = dragon->GetHeading(0);  // src: GUESS (low) current yaw of dragon

    if (Actor_GetCurrentMovementSpeed_Process((char*)dragon) != 0.0f && Actor_UsesHorseControls(dragon)) {
        float wrappedDelta = WrapAngle(this->prevDragonYaw - dragonYaw, kNegPi, kTwoPi, kPi);  // src: GUESS (low) yaw delta
        float newYaw = wrappedDelta + this->freeRotation.x;  // src: GUESS (low) updated free yaw
        this->freeRotation.x = newYaw;

        float clampedYaw = newYaw;  // src: GUESS (low) yaw after clamp
        float limit = g_DragonCameraState_UpdateRotation_float;
        if (fabsf(newYaw) > limit && wrappedDelta == 0.0f) {
            float negLimit = -limit;
            if (newYaw > limit) {
                this->freeRotation.x = limit;
                clampedYaw = limit;
            } else if (newYaw < negLimit) {
                this->freeRotation.x = negLimit;
                clampedYaw = negLimit;
            }
        }

        NiQuaternion_FromEulerAnglesXYZ((float*)&this->rotation, -this->freeRotation.y, 0.0f, clampedYaw + dragonYaw);

        float curFreeX = this->freeRotation.x;  // src: GUESS (low) current free yaw
        float limit2 = g_DragonCameraState_UpdateRotation_float;
        if (fabsf(curFreeX) > limit2) {
            float negLimit2 = -limit2;
            if (curFreeX > limit2) {
                this->freeRotation.x = limit2;
                this->isFreeYawClamped = 1;
                this->prevDragonYaw = dragonYaw;
            } else {
                if (curFreeX < negLimit2) {
                    this->freeRotation.x = negLimit2;
                }
                this->isFreeYawClamped = 1;
                this->prevDragonYaw = dragonYaw;
            }
        } else {
            this->isFreeYawClamped = 0;
            this->prevDragonYaw = dragonYaw;
        }
        return;
    }

    bool fallback = true;
    PlayerCharacter* player = g_pPlayer;
    if ((*(uint8_t*)&player->playerFlags.dragonRideTargetLocked & 4) != 0) {
        unsigned playerHandle = player->lockedTargetHandle;  // src: GUESS (medium) player's target handle
        RefGuard targetGuard;  // src: GUESS (medium) resolved target ref
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&playerHandle, &targetGuard.p);
        Struct_14055cdf0_targetRef* targetRef = (Struct_14055cdf0_targetRef*)targetGuard.p;  // src: GUESS (medium) target ref pointer
        if (targetRef) {
            PlayerCharacter* playerNow = g_pPlayer;
            if (camGuard.p != (char*)playerNow) {
                PlayerCamera_pInstance->SetCameraTarget(playerNow);
                playerNow = g_pPlayer;
            }
            float toPos[3];
            toPos[0] = targetRef->positionX;
            toPos[1] = targetRef->positionY;
            toPos[2] = targetRef->positionZ;

            float fromPos[3];
            fromPos[0] = playerNow->data.location.x;
            fromPos[1] = playerNow->data.location.y;
            fromPos[2] = playerNow->data.location.z;

            float angles[3];
            CombatUtilities_GetAngleToProjectedPoint(angles, fromPos, toPos);

            if (!*(char*)&this->lockedOnTarget) {
                this->blendProgress = 0;
                *(char*)&this->lockedOnTarget = 1;
                *(uint64_t*)&this->blendStartYaw = *(uint64_t*)&this->unk104;
            }
            if (this->targetLockHandle != g_pPlayer->lockedTargetHandle) {
                *(uint64_t*)&this->blendStartYaw = *(uint64_t*)&this->unk104;
                this->blendProgress = 0;
                this->targetLockHandle = g_pPlayer->lockedTargetHandle;
            }

            float yaw = WrapAngle(angles[2], kNegPi, kTwoPi, kPi);
            angles[2] = yaw;
            this->unk104 = yaw;
            this->targetPitch = angles[0];
            fallback = false;
        }
    } else {
        if (!(*(char*)&bDragonCameraTargetPlayer_Camera) && camGuard.p == (char*)player) {
            PlayerCamera_pInstance->SetCameraTarget(dragon);
        }
    }

    if (fallback) {
        if (*(char*)&this->lockedOnTarget) {
            this->blendProgress = 0;
            *(char*)&this->lockedOnTarget = 0;
            *(uint64_t*)&this->blendStartYaw = *(uint64_t*)&this->unk104;
        }
        WrapAngleToRange((float*)&this->freeRotation, kNegPi, kPi);
        float wrappedYaw = WrapAngle(dragonYaw + this->freeRotation.x, kNegPi, kTwoPi, kPi);  // src: GUESS (low) fallback yaw
        this->unk104 = wrappedYaw;
        this->targetPitch = -this->freeRotation.y;
    }

    float curYaw = this->unk104;
    float curPitch = this->targetPitch;
    if (fDragonCameraDollyTime_Camera != 0.0f) {
        float prevYaw = this->blendStartYaw;
        float t = *(float*)&this->blendProgress;
        curYaw = (curYaw - prevYaw) * t + prevYaw;
        float prevPitch = this->blendStartPitch;
        curPitch = (curPitch - prevPitch) * t + prevPitch;
    }
    NiQuaternion_FromEulerAnglesXYZ((float*)&this->rotation, curPitch, 0.0f, curYaw);

    float interp = *(float*)&this->blendProgress;
    if (interp < 1.0f) {
        float nextInterp = (appTimer_2 / fDragonCameraDollyTime_Camera) + interp;
        *(float*)&this->blendProgress = nextInterp;
        if (nextInterp > 1.0f) {
            *(float*)&this->blendProgress = 1.0f;
        } else if (nextInterp < 0.0f) {
            *(float*)&this->blendProgress = 0.0f;
        }
    }
}

// sub_14055d460  name: DragonCameraState::~DragonCameraState  // src: COMMONLIB (vtable slot 0x0: ~DragonCameraState() override)
DragonCameraState* DragonCameraState::DeletingDtor(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(14055d460);
    *(void**)this = DragonCameraState_vftable;
    this->__vftable_PlayerInputHandler_ = DragonCameraState_vftable_PlayerInputHandler;
    ThirdPersonState_dtor_5d3d0(this);
    if (flags & 1)
        operator_delete_sized(this, 0x110);
    return this;
}

// sub_14055cb50  name: DragonCameraState::ProcessWeaponDrawnChange  // src: COMMONLIB (vtable slot 0xb: void ProcessWeaponDrawnChange(bool a_drawn) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14055cb50: sets 3 floats at +0x5C..+0x64 from one of two global sets depending on bool flag
void DragonCameraState::ProcessWeaponDrawnChange(bool weaponDrawn /* src: GUESS (medium) */) {
    SKD_FN(14055cb50);
    float* dst = (float*)&this->posOffsetExpected;
    if (weaponDrawn) {
        float offsetX = fOverShoulderRangedDragonPosX;
        float offsetZ = fOverShoulderRangedDragonPosZ;
        float offsetY = fOverShoulderRangedDragonAddY;
        dst[0] = offsetX;
        dst[1] = offsetY;
        dst[2] = offsetZ;
    } else {
        float offsetX = fOverShoulderDragonPosX_Camera;
        float offsetZ = fOverShoulderDragonPosZ_Camera;
        float offsetY = fOverShoulderDragonAddY_Camera;
        dst[0] = offsetX;
        dst[1] = offsetY;
        dst[2] = offsetZ;
    }
}

// sub_14055cbc0  name: DragonCameraState::Init  // src: GUESS (confidence: medium) (by vtable slot: slot 0xa of ThirdPersonState; 1 of 1 other sourced functions in this slot have the name)
// sub_14055cbc0: initializes vector/transform and state fields on the object at rcx
void DragonCameraState::Init_14055cbc0() {
    SKD_FN(14055cbc0);
    float y = fOverShoulderDragonAddY_Camera;
    float z = fOverShoulderDragonPosZ_Camera;
    float x = fOverShoulderDragonPosX_Camera;

    this->posOffsetActual.x = x;
    this->posOffsetActual.y = y;
    this->posOffsetActual.z = z;

    this->posOffsetExpected.x = this->posOffsetActual.x;
    *(uint32_t*)&this->posOffsetExpected.y = *(uint32_t*)&this->posOffsetActual.y;
    *(uint32_t*)&this->posOffsetExpected.z = *(uint32_t*)&this->posOffsetActual.z;

    *(float*)&this->blendProgress = 1.0f;
    this->lockedOnTarget = 0;

    this->blendStartYaw = NiPoint2_ZERO;
    this->blendStartPitch = g_PlayerControls_Ctor_float;
    _ReadWriteBarrier();
    this->unk104 = NiPoint2_ZERO;
    this->targetPitch = g_PlayerControls_Ctor_float;

    this->targetLockHandle = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
}
