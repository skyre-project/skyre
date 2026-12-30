// ThirdPersonState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ThirdPersonState.h
#include "types/ButtonEvent.h"
#include "types/BSHandleRefObject.h"
#include "types/InputEvent.h"
#include "types/NiAVObject.h"
#include "types/UserEvents.h"
#include "types/NiNode.h"
#include "types/NiRefObject.h"
#include "types/ThirdPersonState.h"
#include <intrin.h>
#include "types/TESCamera.h"
#include "types/PlayerControls.h"
#include <math.h>
#include <stdint.h>
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/PlayerCharacter.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
#include "types/DragonCameraState.h"
#include <stddef.h>
#include "types/TESCameraState.h"

namespace {
// Struct_1408fdd20_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408fdd20_self_b {
    char* camera;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_1408fe720_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fe720_refObj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fe720_refObj) == 0x2C, "Struct_1408fe720_refObj layout");
}

namespace {
// Struct_1408fd4e0_this: the part of an object this function uses; src: SHAPE (a view, used as ThirdPersonState by the code it comes from or goes to, field names from there)
struct Struct_1408fd4e0_this {
    unsigned char _pad_0[0x20];
    unsigned char __vftable_PlayerInputHandler_[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408fd4e0_this) == 0x28, "Struct_1408fd4e0_this layout");
}

namespace {
// Struct_1408fe260_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408fe260_this {
    unsigned char _pad_0[0xC4];
    float animationTranslationY;  // C4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fe260_this) == 0xC8, "Struct_1408fe260_this layout");
}

namespace {
// Struct_1408fd390_cameraHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fd390_cameraHandle {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fd390_cameraHandle) == 0x28, "Struct_1408fd390_cameraHandle layout");
}

namespace {
// Struct_1408fdd20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fdd20_self {
    unsigned char _pad_0[0x54];
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x8];
    unsigned int unk64;  // 64
    unsigned char _pad_68[0x4];
    unsigned int unk6C;  // 6C
};
static_assert(sizeof(Struct_1408fdd20_self) == 0x70, "Struct_1408fdd20_self layout");
}
struct Opaque_1408fdca0_device;

// Opaque_1408fdd20_o: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408fdd20_o;

namespace {
// Struct_1408fdd20_obj1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fdd20_obj1 {
    void* eventName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fdd20_obj1) == 0x8, "Struct_1408fdd20_obj1 layout");
}

extern "C" void ThirdPersonState_dtor_5d3d0(void* self);  // 14055d3d0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned char PlayerCamera_GetCameraTarget(char* a, void** out);  // 1408fb240
extern "C" void PlayerControls_RegisterHandler(void* a, char* b, int c);  // 1407af240
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" PlayerControls* DAT_1431a5698;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
extern "C" char sub_1407af690(void* a, void* b);
extern "C" void NiQuaternion_ToRotation(float* self, float* rotation);  // 1402fbdf0
extern "C" void PlayerCharacter_Show1stPerson(PlayerCharacter* self, unsigned char open);  // 140748d10
extern "C" bool BSInputManager_IsGamepadConnected(char* self);  // 140cf9840
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" float* PlayerCamera_ApplyCameraShake(char* self, float* out, float* in);  // 1408fa2b0
extern "C" void PlayerCamera_UpdateTargetLooking(char* self);  // 1408fb2e0
extern "C" void ThirdPersonState_UpdateAnimationDelta(char* self, float* pos, float* m);  // 1408fee70
extern "C" float DAT_1420ba5a0;
extern "C" float DAT_1420ba570;
extern "C" float DAT_1420ba588;
extern "C" char* DAT_143204b30;
extern "C" float DAT_14327560c;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_143436028;
namespace {

struct Mat3 {
    float m[9];
};

struct RefObj {
    void** vtbl;
    volatile long rc;
    int pad_0c;
    char pad_10[0x38];
    Mat3 rot;
    float pos[3];
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->rc, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct UpdateArg {
    float f;
    unsigned int u;
};

}
extern "C" float DAT_1420ba600;
extern "C" float DAT_1420ba618;
extern "C" float DAT_1420ba630;
extern "C" float DAT_1420ba648;
extern "C" float DAT_1420ba660;
extern "C" float Actor_GetCurrentMovementSpeed_Process(char* a);  // 1406af0d0
extern "C" unsigned int Actor_GetCurrentVoiceState(char* a);  // 1406d9250
extern "C" UserEvents* DAT_1432048d0;
extern "C" float DAT_1420b8658;
extern "C" unsigned char DAT_1420ba708;
extern "C" float DAT_1420ba0f8;
extern "C" float DAT_1420ba5b8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417e2820;
extern "C" bool PlayerControls_IsPOVSwitchAllowed(void* p);  // 1407ae030
struct PlayerCamera;
extern "C" bool Actor_IsOnFlyingMount(Actor* self);  // 1406abb10
extern "C" void PlayerCamera_ForceFirstPerson(PlayerCamera* self);  // 1408f8de0
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned flags);  // 140639b90
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" char DAT_1420cf010[];
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
extern "C" void NiQuaternion_FromEulerAnglesXYZ(float* q, float a, float b, float c);  // 140ef9110
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char DAT_1418ecc08[];
extern "C" char DAT_1418ecc90[];
extern "C" char DAT_1418ecbc8[];
extern "C" char DAT_141806460[];
// 1402fbdf0: NiQuaternion -> NiMatrix3
namespace {

struct ThirdPersonStateView {
    void** vtbl;
    char pad08[0x60];
    float offsetX;                      // +0x68  // src: GUESS (medium)
    float offsetY;                      // +0x6c  // src: GUESS (medium)
    float offsetZ;                      // +0x70  // src: GUESS (medium)
};
static_assert(offsetof(ThirdPersonStateView, offsetX) == 0x68, "offsetX");
static_assert(offsetof(ThirdPersonStateView, offsetY) == 0x6c, "offsetY");
static_assert(offsetof(ThirdPersonStateView, offsetZ) == 0x70, "offsetZ");

struct Quat {
    float w, x, y, z;
};
struct Mat3_1408fda40 {
    float m[3][3];
};
static_assert(sizeof(Quat) == 0x10, "Quat");
static_assert(sizeof(Mat3_1408fda40) == 0x24, "Mat3");

typedef void (*UpdateRotationFn)(ThirdPersonStateView*);
typedef void (*GetRotationFn)(ThirdPersonStateView*, Quat*);

}
// sub_14055d4e0  name: ThirdPersonState::~ThirdPersonState  // src: COMMONLIB (vtable slot 0x0: ~ThirdPersonState() override)
// Scalar deleting destructor wrapper for a 0xE8-byte object: runs dtor, frees when flags&1, returns this.
ThirdPersonState* ThirdPersonState::DeletingDtor(unsigned int flags) {
    SKD_FN(14055d4e0);
    ThirdPersonState_dtor_5d3d0(this);
    if (flags & 1)
        operator_delete_sized(this, 0xE8);
    return this;
}

// sub_1408fd390  name: ThirdPersonState::Begin  // src: COMMONLIB (vtable slot 0x1: void Begin() override)
void* ThirdPersonState::Begin_1408fd390() {
    SKD_FN(1408fd390);
    Struct_1408fd390_cameraHandle* cameraHandle = 0;  // src: GUESS (low) out-object filled from camera
    if (PlayerCamera_GetCameraTarget((char*)this->camera, (void**)&cameraHandle)) {
        float yaw = ((Actor*)cameraHandle)->GetHeading(0);  // src: GUESS (medium)
        this->currentYaw = yaw;
        this->targetYaw = yaw;
    }
    if (PlayerControls_pInstance)
        PlayerControls_RegisterHandler(PlayerControls_pInstance, (char*)&this->__vftable_PlayerInputHandler_, 0);
    // one 16-bit store: clears stateNotActive (DD) and sets unkDC low byte (DE)
    *(unsigned short*)&this->stateNotActive = 0x100;
    *(int*)&this->collisionPosValid = 0x7F7FFFFF;
    *(int*)&this->zoomTravel = 0x7F7FFFFF;
    if (this->animatedBoneNode == nullptr) {
        if ((int)BSFixedString_length((char* const*)&this->animatedBoneName)) {
            NiAVObject* animGraph = g_pPlayer->Get3D1(0);  // src: GUESS (low)
            if (animGraph) {
                NiAVObject* resolvedRef = animGraph->GetObjectByName(&this->animatedBoneName);  // src: GUESS (low)
                NiRefObject* oldRef = (NiRefObject*)this->animatedBoneNode;  // src: GUESS (medium)
                if (oldRef != (void*)resolvedRef) {
                    if (resolvedRef)
                        _InterlockedIncrement((volatile long*)&resolvedRef->_refCount);
                    this->animatedBoneNode = resolvedRef;
                    if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                        oldRef->DeleteThis();
                }
            }
        }
    }
    Actor* outObj = (Actor*)cameraHandle;  // src: GUESS (low)
    if (cameraHandle) {
        BSHandleRefObject* refCountBase = (BSHandleRefObject*)&cameraHandle->handleRefObject;  // src: GUESS (low) embedded refcounted sub-object
        if (((_InterlockedExchangeAdd((volatile long*)&refCountBase->_refCount, -1) - 1) & 0x3FF) == 0)
            return ((void* (*)(void*))(*(const BSHandleRefObject_vtbl**)refCountBase)->DeleteThis)(refCountBase);
    }
    return outObj;  // src: GUESS (low)
}

// sub_1408fd4e0  name: ThirdPersonState::End  // src: COMMONLIB (vtable slot 0x2: void End() override)
// sub_1408fd4e0: reset helper for object at +0xD4/+0xD8/+0xA0/+0xCC with refcount release
void ThirdPersonState::End() {
    SKD_FN(1408fd4e0);
    if (this->preserveRotation) {  // 0xDF is the high byte of unkDC, no typed member covers it
        this->preserveRotation = 0;
    } else {
        this->freeRotation.x = NiPoint2_ZERO;
        this->freeRotation.y = g_PlayerControls_Ctor_float;
    }
    if (PlayerControls_pInstance && sub_1407af690(PlayerControls_pInstance, ((Struct_1408fd4e0_this*)this)->__vftable_PlayerInputHandler_))
        PlayerControls_pInstance->UpdateHandlerList((char*)((Struct_1408fd4e0_this*)this)->__vftable_PlayerInputHandler_);
    NiRefObject* held = (NiRefObject*)this->animatedBoneNode;  // src: GUESS (medium) refcounted object released below
    if (held) {
        this->animatedBoneNode = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
            held->DeleteThis();
    }
    *(int*)&this->animationBlend = 0;  // no typed member at 0xCC in the header
}

// sub_1408fd590  name: ThirdPersonState::Update  // src: COMMONLIB (vtable slot 0x3: void Update(BSTSmartPointer<TESCameraState>& a_nextState) override)
// sub_1408fd590: camera/actor state update with refcounted node transform propagation
void ThirdPersonState::Update() {
    SKD_FN(1408fd590);
    if (this->show3rdPersonModel) {
        PlayerCharacter_Show1stPerson(g_pPlayer, 0);
        this->show3rdPersonModel = 0;
    }
    if (!*(unsigned char*)&this->toggleAnimCam) {
        PlayerCamera_UpdateTargetLooking((char*)this->camera);
        this->HandleLookInput((const clib::NiPoint2*)&PlayerControls_pInstance->data.lookInputVec.x);
    }
    if (*(unsigned char*)&(PlayerControls_pInstance)->data.fovSlideMode || *(unsigned char*)&this->toggleAnimCam) {
        PlayerControls* playerBase;  // src: GUESS (medium)
        float* axisVec;  // src: GUESS (low)
        if (BSInputManager_IsGamepadConnected(g_Main_ctor_ptr) && !*(unsigned char*)&this->toggleAnimCam) {
            playerBase = PlayerControls_pInstance;
            axisVec = (float*)&playerBase->data;
        } else {
            playerBase = PlayerControls_pInstance;
            axisVec = (float*)&playerBase->data.lookInputVec;
        }
        if (playerBase->data.fovSlideMode || *(unsigned char*)&this->toggleAnimCam) {
            float zoomTarget = this->targetZoomOffset - (fThumbstickZoomSpeed_Camera * axisVec[1]);  // src: GUESS (medium)
            this->targetZoomOffset = zoomTarget;
            float zoomMin = fMinCurrentZoom_Camera;  // src: GUESS (high)
            float zoomClamped = 1.0f;  // src: GUESS (medium)
            if (zoomTarget > 1.0f) {
                this->targetZoomOffset = 1.0f;
            } else {
                zoomClamped = zoomTarget;
                if (zoomTarget < zoomMin) {
                    this->targetZoomOffset = zoomMin;
                    zoomClamped = zoomMin;
                }
            }
            this->zoomTravel = fabsf(zoomClamped - this->currentZoomOffset) + this->zoomTravel;
            this->currentZoomOffset = zoomClamped;
            this->freeRotation.x = this->freeRotation.x - (fFreeRotationSpeed_Camera * axisVec[0] * g_TweenMenuCameraState_Update_float);
        }
    }

    this->UpdateOffsets();
    this->UpdateRotation();

    __m128 camQuat;  // src: GUESS (medium)
    this->GetRotation(&camQuat);

    float scratchQuat[4];  // src: GUESS (low)
    camQuat = *(__m128*)PlayerCamera_ApplyCameraShake((char*)this->camera, scratchQuat, (float*)&camQuat);

    Mat3 camMatrix;  // src: GUESS (medium)
    NiQuaternion_ToRotation((float*)&camQuat, camMatrix.m);

    this->translation.x = NiPoint3_ZERO;
    this->translation.y = g_HighProcessData_ctor_float;
    this->translation.z = g_HighProcessData_ctor_float_2;

    ThirdPersonState_UpdateAnimationDelta((char*)this, (float*)&this->translation, camMatrix.m);
    NiQuaternion_FromRotation((float*)&this->rotation, camMatrix.m);
    this->UpdateTranslation(camMatrix.m);

    NiNode* fovControl = this->thirdPersonFOVControl;  // src: GUESS (medium)
    if (fovControl) {
        float fovValueA = fovControl->local.translate.x;  // src: GUESS (low)
        float fovValueB = fovControl->local.translate.y;  // src: GUESS (low)
        g_fCameraFOV = fovControl->local.translate.z;
        g_pPlayer->UpdateISM((unsigned short)(int)fovValueA, fovValueB);
    }

    RefPtr nodeRef;  // src: GUESS (medium)
    if (this->camera->GetCameraRoot((NiNode**)&nodeRef.p)) {
        nodeRef.p->rot = camMatrix;
        nodeRef.p->pos[0] = this->translation.x;
        nodeRef.p->pos[1] = this->translation.y;
        nodeRef.p->pos[2] = this->translation.z;
        UpdateArg arg;  // src: GUESS (low)
        arg.f = 0.0f;
        arg.u = 0;
        NiAVObject_Update((void**)nodeRef.p, &arg);
    }
}

// sub_1408fd970  name: ThirdPersonState::ProcessWeaponDrawnChange  // src: COMMONLIB (vtable slot 0xb: virtual void ProcessWeaponDrawnChange(bool a_drawn))
// sub_1408fd970 -- ThirdPersonState: set the camera offset (floats at +0x5c/+0x60/+0x64) to the combat or the normal
// over-the-shoulder setting. Weapon drawn (a2): the three combat INI floats (DAT_1420ba630 / DAT_1420ba660 /
// DAT_1420ba648); otherwise the two normal ones with y = 0 (DAT_1420ba600, 0, DAT_1420ba618).
void ThirdPersonState::ProcessWeaponDrawnChange(bool combat /* src: GUESS (high) */) {
    SKD_FN(1408fd970);
    if (combat) {
        this->posOffsetExpected.x = fOverShoulderCombatPosX_Camera;
        this->posOffsetExpected.y = fOverShoulderCombatAddY_Camera;
        this->posOffsetExpected.z = fOverShoulderCombatPosZ_Camera;
    } else {
        this->posOffsetExpected.x = fOverShoulderPosX_Camera;
        this->posOffsetExpected.y = 0.0f;
        this->posOffsetExpected.z = fOverShoulderPosZ_Camera;
    }
}

// sub_1408fdb50  name: ThirdPersonState::SetFreeRotationMode  // src: COMMONLIB (vtable slot 0xd: virtual void SetFreeRotationMode(bool a_weaponSheathed))
__int64 ThirdPersonState::SetFreeRotationMode(char enableFree /* src: GUESS (medium) */) {
    SKD_FN(1408fdb50);
    Actor* owner = 0;  // src: GUESS (low)
    Actor* held;  // src: GUESS (low)
    char forceFree;  // src: GUESS (medium)
    char wantFree;  // src: GUESS (medium)
    char gotOwner;  // src: GUESS (medium)
    float ownerValue;  // src: GUESS (low)
    long newRefCount;  // src: GUESS (medium)
    gotOwner = ((char (*)(char* a, char** out))PlayerCamera_GetCameraTarget)((char*)this->camera, (char**)&owner);
    if (!gotOwner) {
        held = owner;
        goto LABEL_20;
    }
    ownerValue = Actor_GetCurrentMovementSpeed_Process((char*)owner);
    if (ownerValue != 0.0f || Actor_GetCurrentVoiceState((char*)owner)) {
        forceFree = 1;
    } else {
        forceFree = ((owner->actorState1.lifeState & 0x1E00000) == 0x1000000) ? 1 : 0;
    }
    held = owner;
    wantFree = (enableFree != 0) && !forceFree;
    if (*(char*)&this->freeRotationEnabled != wantFree && !*(char*)&(PlayerControls_pInstance)->data.fovSlideMode && !*(char*)&this->toggleAnimCam) {
        if (forceFree || !enableFree) {
            held->ModHeading(this->freeRotation.x);
            owner->AdjustLookPitch(-this->freeRotation.y);
            held = owner;
        }
        this->freeRotation.x = NiPoint2_ZERO;
        this->freeRotation.y = g_PlayerControls_Ctor_float;
        *(char*)&this->freeRotationEnabled = wantFree;
    }
LABEL_20:
    if (held) {
        BSHandleRefObject* refSub = &static_cast<BSHandleRefObject&>(*held);  // src: GUESS (low)
        // Drop the ref at +0x28; when the low bits hit zero, call the object's vtable slot 1.
        newRefCount = (long)_InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) - 1;
        if (((unsigned long)newRefCount & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const BSHandleRefObject_vtbl**)refSub)->DeleteThis)(refSub);
        return newRefCount;
    }
    return (__int64)held;
}

// sub_1408fdca0  name: ThirdPersonState::CanProcess  // src: GUESS (confidence: high) (Matches the InputEvent CanProcess vtable slot; checks the event's device against three singleton han)
bool ThirdPersonState::CanProcess(InputEvent* a_event /* src: COMMONLIB */) {
    SKD_FN(1408fdca0);
    // Global singleton; compares the event's device pointer against three stored handles.
    UserEvents* singleton = g_pUserEvents;  // src: GUESS (low)
    Opaque_1408fdca0_device* device = (Opaque_1408fdca0_device*)(a_event->QUserEvent());  // src: GUESS (low)
    if (*(void**)device == (void*)singleton->togglePOV.data) return true;
    singleton = g_pUserEvents;
    device = (Opaque_1408fdca0_device*)(a_event->QUserEvent());
    if (*(void**)device == (void*)singleton->zoomIn.data) return true;
    singleton = g_pUserEvents;
    device = (Opaque_1408fdca0_device*)(a_event->QUserEvent());
    if (*(void**)device == (void*)singleton->zoomOut.data) return true;
    return false;
}

// sub_1408fdd20  name: ThirdPersonState::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1408fdd20: float-timer state update on a2 (vtable-checked) driving a1 fields; tail-calls sub_1408f8de0.
char ThirdPersonState::ProcessButton(float* ctx /* src: GUESS (low) */) {
    SKD_FN(1408fdd20);
    // `this` is the PlayerInputHandler sub-object at +0x20 (retail: ThirdPersonState's vtable for PlayerInputHandler, slot 0x6); the object is `outer`
    ThirdPersonState* outer = reinterpret_cast<ThirdPersonState*>(reinterpret_cast<char*>(this) - 0x20);
    ThirdPersonState* self /* src: GUESS (medium) */ = this;
    UserEvents* playerCam = g_pUserEvents;  // src: GUESS (medium) global camera singleton
    PlayerControls* lastObj = (PlayerControls*)((ButtonEvent*)ctx)->QUserEvent();  // src: GUESS (low) [retyped ctx -> ButtonEvent: GUESS (confidence: medium), read off the code]
    float timerA = ((ButtonEvent*)ctx)->value;  // src: GUESS (medium) first timer on ctx
    if (*(void**)lastObj == (void*)playerCam->togglePOV.data) {
        if (timerA == 0.0f || ((ButtonEvent*)ctx)->heldDownSecs != 0.0f) {
            if (((char*)&self->animationTranslationX)[2] && timerA == 0.0f && fTogglePOVDelay_Controls <= ((ButtonEvent*)ctx)->heldDownSecs) {
                if (!*(char*)&self->animationRotation.z) {
                    outer->freeRotation.x = NiPoint2_ZERO;
                    outer->freeRotation.y = g_PlayerControls_Ctor_float;
                }
                if (outer->zoomTravel == 0.0f || (bReturnTo1stPersonFromVanity_Camera && f1st3rdSwitchDelay_Camera < ((ButtonEvent*)ctx)->heldDownSecs)) {
                    if ((g_pPlayer->actorState1.lifeState & 0xE000000) == 0) {
                        if (PlayerControls_IsPOVSwitchAllowed(PlayerControls_pInstance)) {
                            if (!Actor_IsOnFlyingMount(g_pPlayer)) {
                                self->posOffsetExpected.z = self->rotation.z;
                                outer->targetZoomOffset = fMinCurrentZoom_Camera;
                                ((char*)&self->animationRotation.z)[1] = 1;
                                *(unsigned int*)&self->posOffsetActual.y = 0x7F7FFFFF;
                            }
                        }
                    }
                }
            }
        } else {
            *(unsigned int*)&self->posOffsetActual.y = 0;
            ((char*)&self->animationTranslationX)[2] = 1;
        }
        if (((ButtonEvent*)ctx)->value == 0.0f && ((ButtonEvent*)ctx)->heldDownSecs >= 0.0f)
            ((char*)&self->animationTranslationX)[2] = 0;
    } else if (timerA != 0.0f && ((ButtonEvent*)ctx)->heldDownSecs == 0.0f) {
        UserEvents* gPlayer = g_pUserEvents;  // src: GUESS (medium) reloaded global camera
        Struct_1408fdd20_obj1* obj1 = (Struct_1408fdd20_obj1*)((ButtonEvent*)ctx)->QUserEvent();  // src: GUESS (low) object from ctx vtable
        bool isMatch = obj1->eventName == (void*)gPlayer->zoomIn.data;  // src: GUESS (low) vtable match flag
        if (!isMatch) {
            gPlayer = g_pUserEvents;
            Struct_1408fdd20_obj1* obj2 = (Struct_1408fdd20_obj1*)((ButtonEvent*)ctx)->QUserEvent();  // src: GUESS (low) second object
            isMatch = obj2->eventName == (void*)gPlayer->zoomOut.data;
        }
        if (isMatch) {
            PlayerControls* actorRef = PlayerControls_pInstance;  // src: GUESS (low) actor-like global
            lastObj = actorRef;
            if (!actorRef->data.fovSlideMode && !*(char*)&self->animationTranslationX && !((char*)&self->animationRotation.z)[1]) {
                UserEvents* zoomEvents = g_pUserEvents;  // src: GUESS (low) global camera for check
                Struct_1408fdd20_obj1* zoomEventRef = (Struct_1408fdd20_obj1*)((ButtonEvent*)ctx)->QUserEvent();  // src: GUESS (low) object for check
                bool bad = zoomEventRef->eventName != (void*)zoomEvents->zoomIn.data;  // src: GUESS (low) early-out flag
                if (!bad)
                    bad = fMinCurrentZoom_Camera < outer->currentZoomOffset;
                if (!bad)
                    bad = (g_pPlayer->actorState1.lifeState & 0xE000000) != 0;
                if (!bad)
                    bad = !PlayerControls_IsPOVSwitchAllowed(PlayerControls_pInstance);
                if (!bad)
                    bad = Actor_IsOnFlyingMount(g_pPlayer);
                if (bad) {
                    UserEvents* eventSet = g_pUserEvents;  // src: GUESS (low) global camera for step
                    PlayerControls* zoomCtrl = (PlayerControls*)((ButtonEvent*)ctx)->QUserEvent();  // src: GUESS (low) object for step
                    lastObj = zoomCtrl;
                    float sgn = (*(void**)zoomCtrl == (void*)eventSet->zoomIn.data) ? kFloat_Neg1 : kFloat_1_copy10;  // src: GUESS (medium) step direction
                    float stepped = sgn * fMouseWheelZoomIncrement_Camera + outer->targetZoomOffset;  // src: GUESS (medium) stepped value
                    outer->targetZoomOffset = stepped;
                    if (stepped <= kFloat_1_copy10) {
                        if (stepped < fMinCurrentZoom_Camera)
                            outer->targetZoomOffset = fMinCurrentZoom_Camera;
                    } else {
                        *(unsigned int*)&self->rotation.y = 0x3F800000;
                    }
                } else {
                    Opaque_1408fdd20_o* o = (Opaque_1408fdd20_o*)((Struct_1408fdd20_self_b*)self)[-1].camera;  // src: GUESS (medium) owner pointer
                    outer->savedZoomOffset = fMinCurrentZoom_Camera;
                    return ((char (*)(char*))PlayerCamera_ForceFirstPerson)((char*)o);
                }
            }
        }
    }
    return (char)(uintptr_t)lastObj;
}

// sub_1408fe0c0  name: ThirdPersonState::SaveGame  // src: COMMONLIB (vtable slot 0x6: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1408fe0c0: writes five fixed-size fields of *self via sub_140639f00, then tail-calls sub_140639b90 with self->[0xa8].
void ThirdPersonState::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408fe0c0);
    typedef void (*F5)(char*, const void*, unsigned, unsigned, unsigned);
    typedef void (*F3)(char*, const char*, unsigned);
    F5 w = (F5)BGSSaveGameBuffer_SaveDataEndian;
    w((char*)apSaveGameBuffer, &this->posOffsetExpected, 0xC, 4, 0);
    w((char*)apSaveGameBuffer, &this->targetZoomOffset, 4, 4, 0);
    w((char*)apSaveGameBuffer, &this->freeRotation, 8, 4, 0);
    w((char*)apSaveGameBuffer, &this->freeRotationEnabled, 1, 1, 0);
    w((char*)apSaveGameBuffer, &this->savedZoomOffset, 4, 4, 0);
    ((F3)BGSSaveGameBuffer_SaveString)((char*)apSaveGameBuffer, this->animatedBoneName.data, 0);
}

// sub_1408fe190  name: ThirdPersonState::LoadGame  // src: COMMONLIB (vtable slot 0x7: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1408fe190: read a block of fields from stream a2 into *a1 and tail-call sub_140637c30 for the last field.
void ThirdPersonState::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408fe190);
    BGSLoadGameBuffer* stream = apLoadGameBuffer;
    stream->LoadDataEndian(&this->posOffsetExpected, 12u);
    this->posOffsetActual.x = this->posOffsetExpected.x;
    this->posOffsetActual.y = this->posOffsetExpected.y;
    this->posOffsetActual.z = this->posOffsetExpected.z;
    stream->LoadDataEndian(&this->targetZoomOffset, 4u);
    this->currentZoomOffset = this->targetZoomOffset;
    stream->LoadDataEndian(&this->freeRotation, 8u);
    stream->LoadDataEndian(&this->freeRotationEnabled, 1u);
    stream->LoadDataEndian(&this->savedZoomOffset, 4u);
    return stream->LoadStringA_140637c30(&this->animatedBoneName);
}

// sub_1408fe260  name: ThirdPersonState::Revert  // src: COMMONLIB (vtable slot 0x8: void Revert(BGSLoadFormBuffer* a_buf) override)
// Initializes an object's default fields, releases the refcounted ptr at +0xA0, and re-inits the sub-object at +0xA8.
void ThirdPersonState::Revert(BGSLoadGameBuffer* buf) {
    SKD_FN(1408fe260);
    this->translation.x = NiPoint3_ZERO;
    this->translation.y = g_HighProcessData_ctor_float;
    this->translation.z = g_HighProcessData_ctor_float_2;
    _mm_storeu_ps((float*)&this->rotation, _mm_loadu_ps((float*)NiQuaternion_IDENTITY));
    this->posOffsetExpected.x = NiPoint3_ZERO;
    this->posOffsetExpected.y = g_HighProcessData_ctor_float;
    this->posOffsetExpected.z = g_HighProcessData_ctor_float_2;
    this->posOffsetActual.x = NiPoint3_ZERO;
    this->posOffsetActual.y = this->posOffsetExpected.y;
    this->posOffsetActual.z = this->posOffsetExpected.z;
    *(int*)&this->pitchZoomOffset = 0;
    *(long long*)&this->targetZoomOffset = 0;
    *(unsigned*)&this->zoomTravel = 0x7f7fffffu;
    this->freeRotation.x = NiPoint2_ZERO;
    this->freeRotation.y = g_PlayerControls_Ctor_float;
    *(int*)&this->freeRotationEnabled = 1;  // src: GUESS (confidence: medium) (read off the code: member ThirdPersonState)
    *(int*)&this->savedZoomOffset = 0;
    this->toggleAnimCam = false;

    NiRefObject* oldRef = (NiRefObject*)this->animatedBoneNode;  // src: GUESS (medium) (refcounted object released below)
    if (oldRef) {
        this->animatedBoneNode = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }

    void* defaultHandle = InputEvent_QUserEvent_7eed0();  // src: GUESS (low) (returned value passed to re-init of +0xA8)
    BSFixedString_assign_b11e0((char**)&this->animatedBoneName, (char**)defaultHandle);

    _mm_storeu_ps((float*)&this->animationRotation, _mm_loadu_ps((float*)NiQuaternion_IDENTITY));
    *(float*)&this->animationTranslationX = NiPoint3_ZERO;
    ((Struct_1408fe260_this*)this)->animationTranslationY = g_HighProcessData_ctor_float;
    this->animationTranslationZ = g_HighProcessData_ctor_float_2;
    *(int*)&this->animationBlend = 0;
    this->animationBlendRate = 0x3f800000;
}

// sub_1408fe720  name: ThirdPersonState::UpdateRotation  // src: COMMONLIB (vtable slot 0xe: virtual void UpdateRotation())
// sub_1408fe720: refcounted-object update of float fields at +0x7C/+0x80 with release of the held ref.
long long ThirdPersonState::UpdateRotation() {
    SKD_FN(1408fe720);
    Struct_1408fe720_refObj* refObj = 0;  // src: GUESS (low) (held refcounted object from camera lookup)
    unsigned long long retVal;  // src: GUESS (low) (return value holding refcount result)
    if (((bool (*)(char* a, char** out))PlayerCamera_GetCameraTarget)((char*)this->camera, (char**)&refObj)) {
        this->targetYaw = ((Actor*)refObj)->GetHeading(0);
        float angleX = 0.0f;  // src: GUESS (low) (first float arg to EulerAnglesToQuaternion)
        if (this->applyOffsets) {
            bool isOnMount = ((bool (*)(void* self))Actor_IsOnFlyingMount)(g_pPlayer);  // src: GUESS (medium) (Actor::IsOnFlyingMount result)
            Actor* zoomTarget = g_pPlayer;  // src: GUESS (low) (object chosen for zoom query)
            if (!isOnMount)
                zoomTarget = (Actor*)refObj;
            angleX = Actor_GetAngleX((char*)zoomTarget);
            if (this->GetFreeRotationMode() && this->applyOffsets) {
                angleX = angleX - this->freeRotation.y;
                float yaw = this->freeRotation.x + this->targetYaw;  // src: GUESS (low) (combined free-rotation yaw)
                this->targetYaw = yaw;
                this->currentYaw = yaw;
            }
        }
        NiQuaternion_FromEulerAnglesXYZ((float*)&this->rotation, angleX, 0.0f, this->currentYaw);
    }
    retVal = (unsigned long long)refObj;
    if (refObj) {
        BSHandleRefObject* releaseObj = (BSHandleRefObject*)&refObj->handleRefObject;  // src: GUESS (low) (sub-object whose release is called)
        long prevCount = _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);  // src: GUESS (medium) (refcount before decrement)
        retVal = (unsigned)(prevCount - 1);
        if ((retVal & 0x3FF) == 0)
            return ((long long (*)(char*))(*(BSHandleRefObject_vtbl**)releaseObj)->DeleteThis)((char*)releaseObj);
    }
    return retVal;
}

// sub_14055d3d0  name: ThirdPersonState::~ThirdPersonState  // src: EXE (stores the vtables ThirdPersonState -> TESCameraState into its object in this order (RTTI))
// ThirdPersonState dtor body: vtable resets, member dtor at +0xa8, refcount release at +0xa0.
void* ThirdPersonState::Destruct_14055d3d0() {
    SKD_FN(14055d3d0);
    DragonCameraState* self /* src: GUESS (high) */ = (DragonCameraState*)this;
    *(void**)self = ThirdPersonState_vftable;
    self->__vftable_PlayerInputHandler_ = ThirdPersonState_vftable_PlayerInputHandler;
    BSFixedString_Release(&self->animatedBoneName);
    NiRefObject* obj = (NiRefObject*)*(char**)&self->animatedBoneNode;  // src: GUESS (low) refcounted object released below
    if (obj) {
        long r = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (low) refcount value
        if (r == 1)
            obj->DeleteThis();
    }
    self->__vftable_PlayerInputHandler_ = PlayerInputHandler_vftable;
    *(void**)self = TESCameraState_vftable;
    return TESCameraState_vftable;
}

// sub_1408fda40  name: ThirdPersonState::GetShoulderOffset  // src: FO4_PDB (order: between 1408fd970 and 1408fdb50; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 357, here 260)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408fda40: ThirdPersonState -- world-space camera offset. Refreshes the rotation
// (vfunc 0x0E UpdateRotation), fetches it (vfunc 0x04 GetRotation -> NiQuaternion),
// converts it to a NiMatrix3 R and returns R * (over-the-shoulder offset at +0x68/+0x6c/+0x70):
// out[i] = x*R[i][0] + (skipY ? 0 : y*R[i][1]) + z*R[i][2].
void ThirdPersonState::GetShoulderOffset(float* out /* src: GUESS (medium) */, bool skipY /* src: GUESS (medium) */) {
    SKD_FN(1408fda40);
    ThirdPersonStateView* self /* src: GUESS (high) */ = (ThirdPersonStateView*)this;
    Quat q;  // src: GUESS (high)
    Mat3_1408fda40 r;  // src: GUESS (high)

    ((UpdateRotationFn)(*(const ThirdPersonState_vtbl**)self)->UpdateRotation)(self);  // class: RECORDED (receiver seen in the original game)
    ((GetRotationFn)(*(const TESCameraState_vtbl**)self)->GetRotation)(self, &q);  // class: RECORDED (receiver seen in the original game)
    ((void (*)(void* quat, void* outMatrix))NiQuaternion_ToRotation)(&q.w, &r.m[0][0]);

    float x = self->offsetX;  // src: GUESS (high)
    float worldZ = x * r.m[2][0];  // src: GUESS (medium)
    float worldY = x * r.m[1][0];  // src: GUESS (medium)
    float worldX = x * r.m[0][0];  // src: GUESS (medium)
    if (skipY) {
        float z = self->offsetZ;  // src: GUESS (high)
        worldZ = worldZ + z * r.m[2][2];
        worldY = worldY + z * r.m[1][2];
        worldX = worldX + z * r.m[0][2];
    } else {
        float y = self->offsetY;  // src: GUESS (high)
        float z = self->offsetZ;  // src: GUESS (high)
        worldZ = (worldZ + y * r.m[2][1]) + z * r.m[2][2];
        worldY = (worldY + y * r.m[1][1]) + z * r.m[1][2];
        worldX = (worldX + y * r.m[0][1]) + z * r.m[0][2];
    }
    out[0] = worldX;
    out[1] = worldY;
    out[2] = worldZ;
}

// sub_1408fd920  name: ThirdPersonState::InitTransition  // src: FO4_PDB (order: between 1408fd590 and 1408fd970; position, no other candidate close, 2 direct neighbours paired; FO4 size 64, here 72)
// Copies 3 dwords at +0x5C..+0x64 to +0x68..+0x70 and updates float fields at +0x74, +0x78, +0x84.
void ThirdPersonState::InitTransition(bool save /* src: GUESS (medium) */, bool enable /* src: GUESS (medium) */) {
    SKD_FN(1408fd920);
    ThirdPersonState* p = (ThirdPersonState*)this;
    (*(unsigned int*)&p->posOffsetActual.x) = (*(unsigned int*)&p->posOffsetExpected.x);
    (*(unsigned int*)&p->posOffsetActual.y) = (*(unsigned int*)&p->posOffsetExpected.y);
    (*(unsigned int*)&p->posOffsetActual.z) = (*(unsigned int*)&p->posOffsetExpected.z);
    if (enable) {
        p->savedZoomOffset = fMinCurrentZoom_Camera;
    }
    (*(unsigned int*)&p->targetZoomOffset) = *(uint32_t*)&p->savedZoomOffset;
    p->currentZoomOffset = fMinCurrentZoom_Camera;
    if (!save) {
        (*(unsigned int*)&p->targetZoomOffset) = *(uint32_t*)&p->currentZoomOffset;
    }
}
