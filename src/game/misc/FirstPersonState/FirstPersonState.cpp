// FirstPersonState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FirstPersonState.h
#include "types/ButtonEvent.h"
#include "types/Struct_1407b5140.h"
#include "types/ExtraDataList.h"
#include "types/InputEvent.h"
#include "types/MovementControllerNPC.h"
#include "types/UserEvents.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include "types/FirstPersonState.h"
#include "types/BaseExtraList.h"
#include "types/PlayerControls.h"
#include <intrin.h>
#include <math.h>
#include "types/PlayerCharacter.h"
#include <windows.h>
#include "types/PlayerInputHandler.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include "types/TESGlobal.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/IAnimationGraphManagerHolder.h"
#include "types/Actor.h"
#include "array_element.h"

namespace {
// Struct_1408f54b0_self: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1408f54b0_self {
    char* camera;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_1408f46d0_handleValid_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408f46d0_handleValid_obj {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1408f46d0_handleValid_obj) == 0xC, "Struct_1408f46d0_handleValid_obj layout");
}

namespace {
// Struct_1408f46d0_this: the part of an object this function uses; src: SHAPE (a view, used as FirstPersonState by the code it comes from or goes to, field names from there)
struct Struct_1408f46d0_this {
    unsigned char _pad_0[0x20];
    unsigned char __vftable_PlayerInputHandler_[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408f46d0_this) == 0x28, "Struct_1408f46d0_this layout");
}

namespace {
// Struct_1408f47a0_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f47a0_DAT_1431a5690 {
    unsigned char _pad_0[0x120];
    unsigned int enabledControls;  // 120  src: GUESS (low) (field of ControlMap)
};
static_assert(sizeof(Struct_1408f47a0_DAT_1431a5690) == 0x124, "Struct_1408f47a0_DAT_1431a5690 layout");
}

namespace {
// Struct_1408f47a0_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f47a0_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    int mode;  // 20  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_1408f47a0_DAT_1431a5720) == 0x24, "Struct_1408f47a0_DAT_1431a5720 layout");
}

namespace {
// Struct_1408f47a0_spcameraRoot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f47a0_spcameraRoot {
    unsigned char _pad_0[0x6C];
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f47a0_spcameraRoot) == 0x78, "Struct_1408f47a0_spcameraRoot layout");
}

namespace {
// Struct_1408f51b0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f51b0_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1408f51b0_unk08) == 0xC, "Struct_1408f51b0_unk08 layout");
}
struct ControlMap;
struct Opaque_1408f5430_eventKey;

namespace {
// Struct_1408f51b0_tableEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f51b0_tableEntry {
    int handleFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_1408f51b0_unk08* handleObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f51b0_tableEntry) == 0x10, "Struct_1408f51b0_tableEntry layout");
}

// Opaque_1408f56a0_version: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408f56a0_version;

namespace {
// Struct_1408f47a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f47a0_p {
    void* controller;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f47a0_p) == 0x8, "Struct_1408f47a0_p layout");
}
extern "C" void* DAT_143230778;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
struct Actor;
extern "C" float DAT_14331c460;
extern "C" void PlayerCharacter_Show1stPerson(PlayerCharacter* self, unsigned char open);  // 140748d10
extern "C" void PlayerControls_RegisterHandler(void* a, char* b, int c);  // 1407af240
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" ControlMap* DAT_1431a5690;
extern "C" char* DAT_1431a5720;
extern "C" float DAT_1420ba068;
extern "C" float DAT_1420ba050;
extern "C" float DAT_143275608;
extern "C" float DAT_1420ba080;
extern "C" int DAT_14219deb8;
extern "C" unsigned char DAT_14219dd41;
extern "C" TESGlobal* DAT_14219d1a8;  // class: TESGlobal (te: heap scan)
extern "C" char DAT_14219d180[];
extern "C" float DAT_1420ba110;
extern "C" float DAT_1417ff7d0;
extern "C" float DAT_14196c2f4;
extern "C" unsigned DAT_1421a4280[];
extern "C" float DAT_1419379a0;
extern "C" char DAT_143255ab8[];
extern "C" float DAT_1420ba1e0;
extern "C" float DAT_1420ba1e4;
extern "C" float DAT_1420ba0c8;
extern "C" float DAT_1420ba0e0;
extern "C" float DAT_1420ba098;
extern "C" float DAT_1420ba0b0;
extern "C" unsigned DAT_143436028;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be2c;
extern "C" float DAT_141b5be44;
extern "C" void PlayerCamera_UpdateTargetLooking(char* self);  // 1408fb2e0
extern "C" bool sub_1407517d0(char* a);
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void* BGSDefaultObjectManager_ctor(void* self);  // 14031b830
extern "C" void DestroyDefaultObjectManagerAtExit();  // 14173c080
extern "C" bool Actor_IsCasting(char* self, long long key);  // 1406d6780
extern "C" float FirstPersonState_GetInitialPitchOffsetMult(FirstPersonState* self);  // 1408f5970
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
extern "C" void sub_1408f5c40(float* self);
extern "C" void IAnimationGraphManagerHolder_SetGraphVariable(void* self, void* graphVariableName, float value);  // 1405535a0
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned idx);  // 1401573e0
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" bool PlayerCamera_ApplyCameraCaster(char* self, float* a2, bool a3);  // 1408fa5d0
extern "C" float* PlayerCamera_ApplyCameraShake(char* self, float* out, float* rot);  // 1408fa2b0
extern "C" void PlayerCharacter_UpdateISM(char* self, unsigned short slotIndex, float animValue);  // 140746cb0
extern "C" bool TESCamera_GetCameraRoot(char* self, void** aspRoot);  // 140558e10
extern "C" void NiAVObject_Update(void* self, void* arg);  // 140ee0930
extern "C" float crt_powf(float x, float y);  // 1415a98ca
// powf
namespace {
inline bool handleValid(unsigned h) {
    unsigned idx = h & 0xFFFFF;
    unsigned flags = BSPointerHandleManager_5_HandleEntries[4 * idx];
    if (!(flags & 0x4000000)) return false;
    if ((flags & 0x3F00000) != (h & 0x3F00000)) return false;
    Struct_1408f46d0_handleValid_obj* obj = (Struct_1408f46d0_handleValid_obj*)*(char**)&BSPointerHandleManager_5_HandleEntries[4 * idx + 2];
    return (obj->unk08 >> 11) == idx;
}
}
struct M3;
extern "C" char NiMatrix3_ToEulerAnglesXYZ(float* m, float* a, float* b, float* c);  // 140eddc30
extern "C" void NiMatrix3_FromEulerAnglesZXY(M3* out, float ax2, float ax3, float ax4);  // 140edf900
extern "C" void NiQuaternion_FromEulerAnglesXYZ(float* q, float a, float b, float c);  // 140ef9110
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" char DAT_1420cf010[];
extern "C" UserEvents* DAT_1432048d0;
extern "C" bool PlayerControls_IsPOVSwitchAllowed(void* self);  // 1407ae030
extern "C" void PlayerCamera_ForceThirdPerson(char* self);  // 1408f8f40
extern "C" void sub_1408f8ed0(char* self);
extern "C" float DAT_1420b8658;
extern "C" float DAT_1420ba0f8;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
namespace {
__forceinline void WriteField(char* buf, const void* src, unsigned sz) {
    ((void (*)(char*, const void*, unsigned, unsigned, int))BGSSaveGameBuffer_SaveDataEndian)(buf, src, sz, sz, 0);
}
}
extern "C" float VATS_GetPlayerUpdateMult(char* self);  // 1408082d0
extern "C" float MovementUtils_QuadraticSmoothing(float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9);  // 141210280
extern "C" float DAT_141829400;
extern "C" float DAT_1420ba158;
extern "C" float DAT_1420ba170;
extern "C" float DAT_1420ba128;
extern "C" float DAT_1420ba140;
extern "C" float DAT_141b5bdd0;
extern "C" char* DAT_143204b30;
extern "C" float DAT_1420ba188;
extern "C" float DAT_1420ba1a0;
extern "C" float DAT_1420ba1b8;
extern "C" float DAT_1420ba1d0;
extern "C" float DAT_14327560c;
extern "C" unsigned char sub_1407ae0e0(char* a);
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" char* PlayerInputHandler_dtor_f46b0(char* a);  // 1408f46b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1408f5740_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f5740_self {
    unsigned char _pad_0[0x30];
    unsigned int lastPosition;                 // 30  src: GUESS (low) (field of FirstPersonState)
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    float lastFrameSpringVelocity;                        // 3C  src: GUESS (low) (field of FirstPersonState)
    float unk40;                        // 40
    float unk44;                        // 44
    unsigned char _pad_48[0x20];
    unsigned int sittingRotation;                 // 68  src: GUESS (low) (field of FirstPersonState)
    unsigned int currPitchOffsetMult;                 // 6C  src: GUESS (low) (field of FirstPersonState)
    unsigned long long prevPitchOffsetMult;           // 70  src: GUESS (low) (field of FirstPersonState)
    unsigned long long targetPitchOffset;           // 78  src: GUESS (low) (field of FirstPersonState)
    unsigned int dampeningBlend;                 // 80  src: GUESS (low) (field of FirstPersonState)
    unsigned char _pad_84[0x4];
    unsigned short cameraOverride;               // 88  src: GUESS (low) (field of FirstPersonState)
    unsigned char isOffsettingPitch;                // 8A  src: GUESS (low) (field of FirstPersonState)
    unsigned char _pad_8B[0x5];
};
static_assert(sizeof(Struct_1408f5740_self) == 0x90, "Struct_1408f5740_self layout");
}
struct BGSDefaultObjectManager;
struct PlayerCharacter;
namespace {
// Struct_1408f57c0_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f57c0_DAT_1431a5690 {
    unsigned char _pad_0[0x120];
    unsigned int enabledControls;  // 120  src: GUESS (low) (field of ControlMap)
};
static_assert(sizeof(Struct_1408f57c0_DAT_1431a5690) == 0x124, "Struct_1408f57c0_DAT_1431a5690 layout");
}
extern "C" int DAT_14369a278;

// sub_1408f46d0  name: FirstPersonState::Begin  // src: COMMONLIB (vtable slot 0x1: void Begin() override)
// sub_1408f46d0: init routine; calls two helpers, copies 3 dwords from global, stores float defaults.
unsigned int FirstPersonState::Begin(unsigned char unused /* src: GUESS (low) */) {
    SKD_FN(1408f46d0);
    (void)unused;
    // Opens the player state via the global PlayerCharacter (SetOpenState).
    PlayerCharacter_Show1stPerson((PlayerCharacter*)g_pPlayer, 1);
    // 0x20 is the PlayerInputHandler subobject inside FirstPersonState.
    char* inputHandler /* src: GUESS (low) */ = this ? (char*)((Struct_1408f46d0_this*)this)->__vftable_PlayerInputHandler_ : 0;
    PlayerControls_RegisterHandler(PlayerControls_pInstance, inputHandler, 0);
    this->cameraPitchOverride = false;
    PlayerCharacter* globalState /* src: GUESS (medium) */ = (PlayerCharacter*)g_pPlayer;
    this->lastPosition.x = globalState->data.location.x;
    this->lastPosition.y = globalState->data.location.y;
    unsigned int zBits /* src: GUESS (medium) */ = *(unsigned int*)&globalState->data.location.z;
    *(unsigned int*)&this->lastPosition.z = zBits;
    this->lastFrameSpringVelocity.x = NiPoint3_ZERO;
    this->lastFrameSpringVelocity.y = g_HighProcessData_ctor_float;
    this->lastFrameSpringVelocity.z = g_HighProcessData_ctor_float_2;
    // Writes 1.0f (0x3f800000) as a 64-bit store, covering dampeningBlend and the following dword.
    *(long long*)&this->dampeningBlend = 0x3f800000LL;
    return zBits;  // src: GUESS (low)
}

// sub_1408f47a0  name: FirstPersonState::Update  // src: COMMONLIB (vtable slot 0x3: void Update(BSTSmartPointer<TESCameraState>& a_nextState) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408f47a0 -- FirstPersonState::Update(this): per-frame first-person camera state. A 5-frame cooldown counter
// (+0x84) gates the work; otherwise it eases the roll/offset (+0x68), tracks the player-height scale (+0x6c/+0x70),
// integrates the camera position (+0x30..+0x38) and velocity (+0x3c..+0x44) with a damped follow, then pushes the
// resulting transform (quaternion -> 3x3 at +0x48, translation at +0x6c) into the camera node.
// Handle validity (handle = player+0x1f0): entry in DAT_1421a4280 (16-byte stride) has flag 0x4000000, matching
// generation bits (0x3f00000) and an object whose id (>> 11 at +8) equals the index.
void FirstPersonState::Update() {
    SKD_FN(1408f47a0);
    unsigned cooldownFrames = this->dampeningWeight;
    if (cooldownFrames) {
        unsigned nextCooldown = cooldownFrames + 1;
        if (cooldownFrames >= 4) nextCooldown = 0;
        this->dampeningWeight = nextCooldown;
        return;
    }

    float camPos[4];  // src: GUESS (medium) (camera offset accumulator, written to +0x48..+0x50 / handed to camera)
    camPos[0] = 0.0f;
    camPos[1] = 0.0f;
    camPos[2] = 0.0f;
    PlayerCamera_UpdateTargetLooking(((char*)this->camera));

    if ((((Actor*)g_pPlayer)->actorState1.lifeState & 0x3C000) == 0xC000 || sub_1407517d0(((char*)g_pPlayer))) {
        if ((((Struct_1408f47a0_DAT_1431a5690*)ControlMap_pInstance)->enabledControls >> 1) & 1) {
            this->sittingRotation = fFirstPersonSittingRotationSpeed_Camera * (PlayerControls_pInstance)->data.lookInputVec.x + this->sittingRotation;
        } else {
            float currentSitting = this->sittingRotation;
            if (currentSitting != 0.0f) {
                float lerpStep = fFirstPersonDisablePOVLerpDPS_Camera * appTimer_2;
                if (currentSitting <= 0.0f) {
                    float easedUp = lerpStep + currentSitting;
                    this->sittingRotation = easedUp;
                    if (easedUp >= 0.0f) *(unsigned*)&this->sittingRotation = 0;
                } else {
                    float easedDown = currentSitting - lerpStep;
                    this->sittingRotation = easedDown;
                    if (easedDown <= 0.0f) *(unsigned*)&this->sittingRotation = 0;
                }
            }
        }
        float sittingLimit = fFirstPersonSittingAngleLimit_Camera;
        if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
            if (Papyrus_ObjectReference_Say_guard == -1) {
                BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
                crt_atexit(DestroyDefaultObjectManagerAtExit);
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            }
        }
        if (g_FirstPersonState_flag && g_pTESGlobal && g_pTESGlobal->value > 0.0f)
            sittingLimit = g_pTESGlobal->value;
        float negativeLimit = -sittingLimit;
        float sittingCopy = this->sittingRotation;
        if (sittingCopy <= sittingLimit) {
            if (sittingCopy < negativeLimit) this->sittingRotation = negativeLimit;
        } else {
            this->sittingRotation = sittingLimit;
        }
    } else {
        *(unsigned*)&this->sittingRotation = 0;
    }

    float one = kFloat_1_copy10;
    if (!((Struct_1408f47a0_DAT_1431a5720*)VATS_pInstance)->mode) {
        bool rescale;
        if ((*(unsigned char*)&this->cameraPitchOverride) || ((((Actor*)g_pPlayer)->actorState1.lifeState >> 0x1C) - 1) <= 0xD ||
            ((Actor*)*(char**)&g_pPlayer)->IsBlocking() || Actor_IsCasting(((char*)g_pPlayer), 0)) {
            float pitchOffsetMult;
            if (this->isOffsettingPitch) {
                this->isOffsettingPitch = 0;
                pitchOffsetMult = FirstPersonState_GetInitialPitchOffsetMult(this);
                this->currPitchOffsetMult = pitchOffsetMult;
                this->prevPitchOffsetMult = pitchOffsetMult;
            } else {
                pitchOffsetMult = this->currPitchOffsetMult;
            }
            rescale = !(pitchOffsetMult >= kFloat_0p99 && pitchOffsetMult <= kFloat_1p01);
            if (rescale) this->CalculatePitchOffsetMult(one);
        } else {
            float currentPitchMult;
            if (this->isOffsettingPitch) {
                currentPitchMult = this->currPitchOffsetMult;
            } else {
                this->isOffsettingPitch = 1;
                currentPitchMult = FirstPersonState_GetInitialPitchOffsetMult(this);
                this->currPitchOffsetMult = currentPitchMult;
                this->prevPitchOffsetMult = currentPitchMult;
            }
            float t = f1stPitchOffsetTarget_Camera;
            rescale = !(currentPitchMult >= t * kFloat_0p99 && currentPitchMult <= t * kFloat_1p01);
            if (rescale) this->CalculatePitchOffsetMult(t);
        }
    }

    NiAVObject* cameraNode = this->firstPersonCameraObj;
    if (cameraNode) {
        if (!handleValid(((Actor*)g_pPlayer)->cartHandle) && this->sittingRotation == 0.0f) {
            float yawAngle, rollAngle;
            float pitchAngle;
            NiMatrix3_ToEulerAnglesZXY((float*)&cameraNode->world, &rollAngle, &pitchAngle, &yawAngle);
            float angleX = Actor_GetAngleX(((char*)g_pPlayer));
            pitchAngle = pitchAngle + angleX;
            this->targetPitchOffset = (pitchAngle * this->currPitchOffsetMult) * kFloat_Neg57p29578;
            sub_1408f5c40((float*)this);
            IAnimationGraphManagerHolder_SetGraphVariable(((char*)g_pPlayer) + 0x38, g_strPitchOffset, this->currentPitchOffset);
        }
    }

    float quat[4];  // src: GUESS (medium) (rotation quaternion from sub_1408fa2b0, copied into the transform)
    this->GetTranslation(camPos);
    this->GetRotation(quat);

    float playerX = ((Actor*)g_pPlayer)->data.location.x;
    float playerY = ((Actor*)g_pPlayer)->data.location.y;
    float playerZ = ((Actor*)g_pPlayer)->data.location.z;
    float deltaZ = this->lastPosition.z - playerZ;
    float deltaY = ((FirstPersonState*)this)->lastPosition.y - playerY;
    float deltaX = ((FirstPersonState*)this)->lastPosition.x - playerX;
    bool moved = sqrtf((deltaX * deltaX + deltaY * deltaY) + deltaZ * deltaZ) > g_FirstPersonState_Update_float;

    bool controlsDriven = false;
    if (*(char**)Actor_QMovementControllerNPC(((char*)g_pPlayer))) {
        Struct_1408f47a0_p* p = (Struct_1408f47a0_p*)Actor_QMovementControllerNPC(((char*)g_pPlayer));
        MovementControllerNPC* o = (MovementControllerNPC*)p->controller;
        if (o->GetControlsDriven()) controlsDriven = true;
    }
    float frameTime = appTimer_2;
    bool suppressed;
    if ((((Actor*)g_pPlayer)->boolFlags >> 1) & 1) {
        suppressed = false;
    } else {
        BaseExtraList* lockObj = (BaseExtraList*)(((char*)g_pPlayer) + 0x70);
        unsigned* lock = (unsigned*)&((ExtraDataList*)lockObj)->_lock;
        BSReadWriteLock_LockForRead(lock);
        bool r = BaseExtraList_HasExtra(lockObj, 0xA9);
        if (lock) BSReadWriteLock_UnlockForRead(lock);
        suppressed = r;
    }
    bool cartAttached = handleValid(((Actor*)g_pPlayer)->cartHandle);
    float springSpeed = sqrtf((((FirstPersonState*)this)->lastFrameSpringVelocity.x * ((FirstPersonState*)this)->lastFrameSpringVelocity.x + ((FirstPersonState*)this)->lastFrameSpringVelocity.y * ((FirstPersonState*)this)->lastFrameSpringVelocity.y) +
                      ((FirstPersonState*)this)->lastFrameSpringVelocity.z * ((FirstPersonState*)this)->lastFrameSpringVelocity.z);
    float blendAmount;
    if (suppressed || cartAttached || springSpeed > g_FirstPersonState_Update_float_2 || *(unsigned char*)&this->cameraOverride || !controlsDriven) {
        float x = this->dampeningBlend - frameTime * kFloat_1p5;
        blendAmount = (x > 0.0f) ? x : 0.0f;
    } else {
        float x = frameTime * kFloat_1p5 + this->dampeningBlend;
        blendAmount = (x < one) ? x : one;
    }
    this->dampeningBlend = blendAmount;

    float offsetX, offsetY, offsetZ;
    if (moved) {
        offsetX = NiPoint3_ZERO;
        offsetY = g_HighProcessData_ctor_float;
        offsetZ = g_HighProcessData_ctor_float_2;
    } else {
        float horzSpring = crt_powf(f1stHorzDampeningSpringConstant_Camera, frameTime);
        float horzDamp = f1stHorzDampeningVelocityDampening_Camera * frameTime;
        offsetY = blendAmount * (deltaY * horzSpring + horzDamp * this->lastFrameSpringVelocity.y);
        float vertSpring = crt_powf(f1stVertDampeningSpringConstant_Camera, frameTime);
        offsetZ = ((f1stVertDampeningVelocityDampening_Camera * frameTime) * ((FirstPersonState*)this)->lastFrameSpringVelocity.z + vertSpring * deltaZ) * blendAmount;
        offsetX = (horzDamp * ((FirstPersonState*)this)->lastFrameSpringVelocity.x + deltaX * horzSpring) * blendAmount;
    }
    camPos[0] = camPos[0] + offsetX;
    camPos[1] = camPos[1] + offsetY;
    camPos[2] = camPos[2] + offsetZ;
    ((FirstPersonState*)this)->dampeningOffset.x = offsetX;
    ((FirstPersonState*)this)->dampeningOffset.y = offsetY;
    ((FirstPersonState*)this)->dampeningOffset.z = offsetZ;
    float newPlayerY = playerY + offsetY;
    ((FirstPersonState*)this)->lastPosition.x = playerX + offsetX;
    ((FirstPersonState*)this)->lastPosition.y = newPlayerY;
    ((FirstPersonState*)this)->lastPosition.z = playerZ + offsetZ;

    float velocityX, springVelY, springVelZ;
    if (moved || !(frameTime > 0.0f)) {
        velocityX = NiPoint3_ZERO;
        springVelY = g_HighProcessData_ctor_float;
        springVelZ = g_HighProcessData_ctor_float_2;
    } else {
        float inv = one / frameTime;
        springVelZ = inv * (offsetZ - deltaZ);
        springVelY = inv * (offsetY - deltaY);
        velocityX = (offsetX - deltaX) * inv;
    }
    ((FirstPersonState*)this)->lastFrameSpringVelocity.x = velocityX;
    ((FirstPersonState*)this)->lastFrameSpringVelocity.y = springVelY;
    ((FirstPersonState*)this)->lastFrameSpringVelocity.z = springVelZ;

    if (!handleValid(((Actor*)g_pPlayer)->cartHandle))
        PlayerCamera_ApplyCameraCaster(((char*)this->camera), camPos, false);

    __declspec(align(16)) char buf79[0xB0];
    {
        float* q = PlayerCamera_ApplyCameraShake(((char*)this->camera), (float*)buf79, quat);
        quat[0] = q[0];
        quat[1] = q[1];
        quat[2] = q[2];
        quat[3] = q[3];
    }

    NiNode* fovNode = (NiNode*)(*(char**)&this->firstPersonFOVControl);
    if (fovNode) {
        float fovScaleX = fovNode->local.translate.x;
        float fovScaleY = fovNode->local.translate.y;
        g_fCameraFOV = *(unsigned int*)&fovNode->local.translate.z;
        PlayerCharacter_UpdateISM(((char*)g_pPlayer), (unsigned short)(int)fovScaleX, fovScaleY);
    }

    NiNode* spcameraRoot /* name src: FO4_PDB */ = nullptr;
    if (TESCamera_GetCameraRoot(((char*)this->camera), (void**)&spcameraRoot)) {
        float qx = quat[0], qy = quat[1], qz = quat[2], qw = quat[3];
        float twoFactor = kFloat_2_copy2;
        float t2y = qy * twoFactor, t2z = qz * twoFactor, t2w = qw * twoFactor;
        float xy = qx * t2y, xz = qx * t2z, xw = qx * t2w;
        float yy = qy * t2y, yz = qy * t2z, yw = qy * t2w;
        float zz = qz * t2z, zw = qz * t2w;
        float ww = qw * t2w;
        float a = one - (ww + zz);
        float b = yz + xw;
        float c = yz - xw;
        float d = yw + xz;
        float e = yw - xz;
        float f = one - (ww + yy);
        float g = zw + xy;
        float h = zw - xy;
        float i = one - (zz + yy);
        float* m = (float*)&spcameraRoot->local;
        m[0] = a;
        m[1] = c;
        m[2] = d;
        m[3] = b;
        m[4] = f;
        m[5] = h;
        m[6] = e;
        m[7] = g;
        m[8] = i;
        ((Struct_1408f47a0_spcameraRoot*)spcameraRoot)->translateX = camPos[0];
        ((Struct_1408f47a0_spcameraRoot*)spcameraRoot)->translateY = camPos[1];
        ((Struct_1408f47a0_spcameraRoot*)spcameraRoot)->translateZ = camPos[2];
        s64 zero = 0;
        NiAVObject_Update(spcameraRoot, &zero);
    }
    NiNode* node = spcameraRoot;
    if (node && _InterlockedExchangeAdd((volatile long*)&node->_refCount, -1) == 1)
        ((NiRefObject*)node)->DeleteThis();
}

// sub_1408f51b0  name: FirstPersonState::GetRotation  // src: COMMONLIB (vtable slot 0x4: void GetRotation(NiQuaternion& a_rotation) override)
// sub_1408f51b0: table-validated transform query on a1; writes a 16-byte result to a2 (default constant if a1+0x58 is null).
void FirstPersonState::GetRotation(void* outRotation /* src: GUESS (medium) */) {
    SKD_FN(1408f51b0);
    NiAVObject* cameraObj = this->firstPersonCameraObj;  // src: GUESS (medium)
    if (cameraObj) {
        unsigned int playerFlags = ((PlayerCharacter*)g_pPlayer)->cartHandle;  // src: GUESS (low)
        unsigned int tableIndex = playerFlags & 0xfffff;  // src: GUESS (low)
        Struct_1408f51b0_tableEntry* tableEntry = ARRAY_ELEMENT(Struct_1408f51b0_tableEntry, BSPointerHandleManager_5_HandleEntries, tableIndex);  // src: GUESS (low)
        if (((unsigned int)tableEntry->handleFlags & 0x4000000) != 0 && ((playerFlags ^ (unsigned int)tableEntry->handleFlags) & 0x3f00000) == 0 && (tableEntry->handleObject->unk08 >> 11) == tableIndex && this->unk8B != 0) {
            float rotA;  // src: GUESS (low)
            float rotB;  // src: GUESS (low)
            unsigned int rotC;  // src: GUESS (low)
            NiMatrix3_ToEulerAnglesXYZ((float*)&cameraObj->world, &rotA, (float*)&rotC, &rotB);
            float heading = Actor_GetAngleX((char*)(*(PlayerCharacter**)&g_pPlayer));  // src: GUESS (low)
            float pitch = rotB + this->sittingRotation;  // src: GUESS (low)
            rotA = rotA + heading;
            rotB = pitch;
            NiQuaternion_FromEulerAnglesXYZ((float*)outRotation, rotA, *(float*)&rotC, rotB);
        } else {
            float rotA;  // src: GUESS (low)
            float rotB;  // src: GUESS (low)
            unsigned int rotC;  // src: GUESS (low)
            char m3Buf[56];  // src: GUESS (medium)
            NiMatrix3_ToEulerAnglesZXY((float*)&cameraObj->world, &rotB, &rotA, (float*)&rotC);
            float heading = Actor_GetAngleX((char*)(*(PlayerCharacter**)&g_pPlayer));  // src: GUESS (low)
            float pitch = rotB + this->sittingRotation;  // src: GUESS (low)
            rotA = rotA + heading;
            rotB = pitch;
            NiMatrix3_FromEulerAnglesZXY((M3*)m3Buf, rotB, rotA, *(float*)&rotC);
            NiQuaternion_FromRotation((float*)outRotation, (const float*)m3Buf);
        }
    } else {
        _mm_storeu_si128((__m128i*)outRotation, _mm_loadu_si128((const __m128i*)NiQuaternion_IDENTITY));
    }
}

// sub_1408f5310  name: FirstPersonState::GetTranslation  // src: COMMONLIB (vtable slot 0x5: void GetTranslation(NiPoint3& a_translation) override)
// sub_1408f5310 -- copy the 3-float vector at (this+0x58)->+0xa0, or the default DAT_14331c458.. when null.
void FirstPersonState::GetTranslation(void* out__p /* src: GUESS (medium) */) {
    SKD_FN(1408f5310);
    unsigned* out = (unsigned*)out__p;
    NiAVObject* src = this->firstPersonCameraObj;  // src: GUESS (low)
    if (src) {
        out[0] = *(unsigned int*)&src->world.translate.x;
        out[1] = *(unsigned int*)&src->world.translate.y;
        out[2] = *(unsigned int*)&src->world.translate.z;
    } else {
        *(float*)&out[0] = NiPoint3_ZERO;
        *(float*)&out[1] = g_HighProcessData_ctor_float;
        *(float*)&out[2] = g_HighProcessData_ctor_float_2;
    }
}

// sub_1408f5430  name: FirstPersonState::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_1408f5430: gated double vtable-pointer identity check against two global-object slots
bool FirstPersonState::CanProcess(InputEvent* event /* src: GUESS (medium) */) {
    SKD_FN(1408f5430);
    PlayerInputHandler* self /* src: GUESS (medium) */ = (PlayerInputHandler*)this;
    (void)((void*)self);
    bool matched = false;  // src: GUESS (medium)
    // Gate: only proceed when the global check passes.
    if (PlayerControls_IsPOVSwitchAllowed(PlayerControls_pInstance)) {
        UserEvents* globalObj = g_pUserEvents;  // src: GUESS (medium)
        // Fetch the event's key via its virtual getter (slot 2) and compare against the first slot.
        Opaque_1408f5430_eventKey* eventKey = (Opaque_1408f5430_eventKey*)(event->QUserEvent());  // src: GUESS (low)
        if (*(void**)eventKey == (void*)globalObj->togglePOV.data)
            return true;
        // Same key fetch compared against the second global slot.
        UserEvents* globalObj2 = g_pUserEvents;  // src: GUESS (medium)
        eventKey = (Opaque_1408f5430_eventKey*)(event->QUserEvent());
        if (*(void**)eventKey == (void*)globalObj2->zoomOut.data)
            return true;
    }
    return matched;  // src: GUESS (low)
}

// sub_1408f54b0  name: FirstPersonState::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// sub_1408f54b0: float-threshold state latch on input with vtable-gated dispatch to sub_1408f8f40 / sub_1408f8ed0.
// sub_1408f8f40 is PlayerCamera::ForceThirdPerson (known name, comment use only).
void* FirstPersonState::ProcessButton(float* input /* src: GUESS (low) */) {
    SKD_FN(1408f54b0);
    FirstPersonState* self /* src: GUESS (low) */ = this;
    void** handle;  // src: GUESS (low)
    UserEvents* cameraSingleton;  // src: GUESS (medium)
    UserEvents* singletonB;  // src: GUESS (low)
    // input vtable slot 2 (+0x10) returns the control handle
    if (((ButtonEvent*)input)->value != 0.0f && ((ButtonEvent*)input)->heldDownSecs == 0.0f) {
        cameraSingleton = g_pUserEvents;
        handle = (void**)((InputEvent*)input)->QUserEvent();
        if (*handle == (void*)cameraSingleton->zoomOut.data) {
            PlayerCamera_ForceThirdPerson(((Struct_1408f54b0_self*)self)[-1].camera);  // retail: mov rcx,[rsi-0x10] (the pointer stored there)
            return handle;  // src: GUESS (low)
        }
    }
    singletonB = g_pUserEvents;
    handle = (void**)((InputEvent*)input)->QUserEvent();
    if (*handle == (void*)singletonB->togglePOV.data) {
        float rate;  // src: GUESS (low)
        rate = ((ButtonEvent*)input)->value;
        // self[0x6c] is the latch byte (FirstPersonState::unk6C region)
        if (rate == 0.0f || ((ButtonEvent*)input)->heldDownSecs != 0.0f) {
            if (!*(char*)&self->currPitchOffsetMult)
                goto LABEL_16;
        } else {
            *(char*)&self->currPitchOffsetMult = 1;
            rate = ((ButtonEvent*)input)->value;
        }
        if (rate == 0.0f) {
            if (fTogglePOVDelay_Controls <= ((ButtonEvent*)input)->heldDownSecs) {
                sub_1408f8ed0(((Struct_1408f54b0_self*)self)[-1].camera);
                goto LABEL_16;
            }
            goto LABEL_16;
        }
        if (f1st3rdSwitchDelay_Camera <= ((ButtonEvent*)input)->heldDownSecs)
            PlayerCamera_ForceThirdPerson(((Struct_1408f54b0_self*)self)[-1].camera);  // retail: mov rcx,[rsi-0x10] (the pointer stored there)
        goto LABEL_16;
    }
    return handle;  // src: GUESS (low)
LABEL_16:
    if (((ButtonEvent*)input)->value == 0.0f && ((ButtonEvent*)input)->heldDownSecs >= 0.0f)
        *(char*)&self->currPitchOffsetMult = 0;
    return handle;  // src: GUESS (low)
}

// sub_1408f55f0  name: FirstPersonState::SaveGame  // src: COMMONLIB (vtable slot 0x6: void SaveGame(BGSSaveFormBuffer* a_buf) override)
void FirstPersonState::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408f55f0);
    WriteField((char*)apSaveGameBuffer, &this->sittingRotation, 4);
    WriteField((char*)apSaveGameBuffer, &this->currPitchOffsetMult, 4);
    WriteField((char*)apSaveGameBuffer, &this->prevPitchOffsetMult, 4);
    WriteField((char*)apSaveGameBuffer, &this->cameraPitchOverride, 1);
    WriteField((char*)apSaveGameBuffer, &this->isOffsettingPitch, 1);
}

// sub_1408f56a0  name: FirstPersonState::LoadGame  // src: COMMONLIB (vtable slot 0x7: void LoadGame(BGSLoadFormBuffer* a_buf) override)
void* FirstPersonState::LoadGame_1408f56a0(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408f56a0);
    apLoadGameBuffer->LoadDataEndian(&this->sittingRotation, 4);
    // version is returned unchanged; the call's full pointer-width result is preserved
    Opaque_1408f56a0_version* version = (Opaque_1408f56a0_version*)((void* (*)(void*))(*(const BGSLoadGameBuffer_vtbl**)(apLoadGameBuffer))->GetVersion)(apLoadGameBuffer);  // src: GUESS (medium)
    if ((unsigned char)(unsigned long long)version >= 0x15) {
        apLoadGameBuffer->LoadDataEndian(&this->currPitchOffsetMult, 4);
        apLoadGameBuffer->LoadDataEndian(&this->prevPitchOffsetMult, 4);
        apLoadGameBuffer->LoadDataEndian(&this->cameraPitchOverride, 1);
        apLoadGameBuffer->LoadDataEndian(&this->isOffsettingPitch, 1);
    }
    return version;  // src: GUESS (low)
}

// sub_1408f5a40  name: FirstPersonState::CalculatePitchOffsetMult  // src: FO4_PDB (FirstPersonState::CalculatePitchOffsetMult, Diaphora partial match (Same constants, ratio 0.594) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// locals: src: GUESS (confidence: high) (named from their use)
void FirstPersonState::CalculatePitchOffsetMult(float selector /* src: GUESS (low) */) {
    SKD_FN(1408f5a40);
    float scale = appTimer_2;  // src: GUESS (low)
    float dt = VATS_GetPlayerUpdateMult(VATS_pInstance) * scale;  // src: GUESS (low)
    if (dt >= kFloat_1p192093em7) {
        float cur = this->currPitchOffsetMult;  // src: GUESS (medium)
        float prev = this->prevPitchOffsetMult;  // src: GUESS (medium)
        this->prevPitchOffsetMult = cur;
        float rate = (cur - prev) / dt;  // src: GUESS (medium)
        float accelRate;  // src: GUESS (low)
        float maxSpeed;  // src: GUESS (low)
        if (selector == kFloat_1_copy10) {
            accelRate = f1stPitchOffsetMultOffAccel_Camera;
            maxSpeed = f1stPitchOffsetMultOffMaxSpeed_Camera;
        } else {
            accelRate = f1stPitchOffsetMultOnAccel_Camera;
            maxSpeed = f1stPitchOffsetMultOnMaxSpeed_Camera;
        }
        float factor = kFloat_0p01_copy3;  // src: GUESS (low)
        float res = MovementUtils_QuadraticSmoothing(cur, rate, selector, 0.0f, dt, accelRate, maxSpeed, selector * factor, maxSpeed * factor);  // src: GUESS (medium)
        this->currPitchOffsetMult = res;
        float minVal = f1stPitchOffsetTarget_Camera * kFloat_0p99;  // src: GUESS (low)
        if (res > kFloat_1p01) {
            this->currPitchOffsetMult = 1.01f;  // clamp to upper limit (float bit pattern)
        } else if (res < minVal) {
            this->currPitchOffsetMult = minVal;
        }
    }
}

// sub_1408f5c40  name: FirstPersonState::InterpolateSmoothedValue  // src: GUESS (confidence: low) (steps a float toward target at +0x78 with velocity and clamps; only caller is FirstPersonState::Upda)
// Interpolates and clamps float state at +0x74/+0x7c toward target at +0x78.
void FirstPersonState::InterpolateSmoothedValue() {
    SKD_FN(1408f5c40);
    FirstPersonState* state /* src: GUESS (medium) */ = this;
    if (state->targetPitchOffset == state->currentPitchOffset)
        return;

    if (sub_1407ae0e0((char*)PlayerControls_pInstance)) {
        float target = state->targetPitchOffset;  // src: GUESS (medium)
        float velocity = state->pitchOffsetVelocity;  // src: GUESS (medium)
        float current = state->currentPitchOffset;  // src: GUESS (medium)
        float delta = target - current;  // src: GUESS (medium)
        float newValue;  // src: GUESS (medium)
        float stepSize;  // src: GUESS (medium)
        if (velocity == 0.0f || (stepSize = velocity + f1stPitchOffsetSixaxisMaxSnapDelta_Camera, fabsf(delta) <= fabsf(stepSize))) {
            state->currentPitchOffset = target;
            newValue = target;
        } else {
            if (delta > 0.0f) {
                newValue = stepSize + current;
                state->currentPitchOffset = newValue;
            } else {
                current = current - stepSize;
                state->currentPitchOffset = current;
                newValue = current;
            }
            delta = velocity + f1stPitchOffsetSixaxisMaxSnapDelta_Camera;
        }

        float limit = f1stPitchOffsetSixaxisMaxLag_Camera;  // src: GUESS (low)
        if (newValue - target > limit) {
            target = target + limit;
            state->currentPitchOffset = target;
            delta = velocity;
        } else if (target - newValue > limit) {
            target = target - limit;
            state->currentPitchOffset = target;
            delta = velocity;
        }
        state->pitchOffsetVelocity = fabsf(delta);
        return;
    }

    if (BSInputManager_QUsingGamepad(g_Main_ctor_ptr)) {
        state->currentPitchOffset = state->targetPitchOffset;
        state->pitchOffsetVelocity = 0.0f;
        return;
    }

    float target = state->targetPitchOffset;  // src: GUESS (medium)
    float current = state->currentPitchOffset;  // src: GUESS (medium)
    float stepSize = f1stPitchOffsetMouseFollowSpeed_Camera * g_TweenMenuCameraState_Update_float;  // src: GUESS (medium)
    if (fabsf(stepSize) > fabsf(target - current)) {
        current = target;
    } else if (target < current) {
        current = current - stepSize;
    } else {
        current = current + stepSize;
    }
    state->currentPitchOffset = current;

    float limit = f1stPitchOffsetMouseMaxLag_Camera;  // src: GUESS (low)
    if (current - target > limit) {
        state->pitchOffsetVelocity = 0.0f;
        state->currentPitchOffset = target + limit;
        return;
    }
    if (target - current > limit) {
        state->pitchOffsetVelocity = 0.0f;
        state->currentPitchOffset = target - limit;
        return;
    }
    state->pitchOffsetVelocity = 0.0f;
}

// sub_1408fc570  name: FirstPersonState::~FirstPersonState  // src: COMMONLIB (vtable slot 0x0: ~FirstPersonState() override)
// sub_1408fc570: scalar deleting dtor thunk - base dtor, then sized free (0x90) if flag bit0 set; returns this
FirstPersonState* FirstPersonState::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408fc570);
    PlayerInputHandler_dtor_f46b0((char*)this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x90);
    return this;
}

// sub_1408f55b0  name: FirstPersonState::GetCameraPitchFromNode  // src: LE_MAP (order: between 1408f5310 and 1408f55f0, callees or strings agree)
// sub_1408f55b0: returns float out-param from sub_140eddc30 on the object at [a1+0x58]+0x7c
float FirstPersonState::GetCameraPitchFromNode() {
    SKD_FN(1408f55b0);
    float outValue = 0.0f;  // src: GUESS (medium) value returned to caller
    alignas(8) char scratch[4];  // src: GUESS (low) sub_140eddc30 stores floats through r8 and r9 (both point here)
    ((char (*)(void* m, void* a, void* b, void* c))NiMatrix3_ToEulerAnglesXYZ)(&this->firstPersonCameraObj->world, &outValue, scratch, scratch);  // src: GUESS (low)
    return outValue;  // src: GUESS (low)
}

// sub_1408f5740  name: FirstPersonState::Revert  // src: COMMONLIB (vtable slot 0x8: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1408f5740: resets transform/bounds fields and flags on object
void FirstPersonState::Revert_1408f5740() {
    SKD_FN(1408f5740);
    Struct_1408f5740_self* self = (Struct_1408f5740_self*)this;
    self->currPitchOffsetMult = 0x3F800000u;
    self->sittingRotation = 0;
    self->targetPitchOffset = 0;
    self->prevPitchOffsetMult = 0x3F800000ull;
    self->lastFrameSpringVelocity = NiPoint3_ZERO;
    self->unk40 = g_HighProcessData_ctor_float;
    self->unk44 = g_HighProcessData_ctor_float_2;
    self->dampeningBlend = 0x3F800000u;
    self->lastPosition = 0x7F7FFFFFu;
    self->unk34 = 0x7F7FFFFFu;
    self->unk38 = 0x7F7FFFFFu;
    self->cameraOverride = 0;
    self->isOffsettingPitch = 1;
}

// sub_1408f57c0  name: FirstPersonState::UpdateSittingRotation  // src: FO4_PDB (?UpdateSittingRotation@FirstPersonState@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 12.3, 2.2 above the next one)
// Per-frame clamp/decay of float at obj+0x68 with lazy thread-local init of a static (sub_1408f57c0).
void FirstPersonState::UpdateSittingRotation() {
    SKD_FN(1408f57c0);
    FirstPersonState* obj /* src: GUESS (low) */ = this;
    if (((*(PlayerCharacter**)&g_pPlayer)->actorState1.lifeState & 0x3c000) == 0xc000 || ((bool (*)(PlayerCharacter* inputState /* src: GUESS (low) */))sub_1407517d0)((*(PlayerCharacter**)&g_pPlayer))) {
        if (((Struct_1408f57c0_DAT_1431a5690*)ControlMap_pInstance)->enabledControls & 2) {
            obj->sittingRotation = fFirstPersonSittingRotationSpeed_Camera * PlayerControls_pInstance->data.lookInputVec.x + obj->sittingRotation;
        } else {
            float value = obj->sittingRotation;  // src: GUESS (medium) current float at +0x68
            if (value != 0.0f) {
                float step = fFirstPersonDisablePOVLerpDPS_Camera * appTimer_2;  // src: GUESS (medium) decay step per frame
                if (value <= 0.0f) {
                    float stepped = step + value;  // src: GUESS (medium) moved toward zero from below
                    obj->sittingRotation = stepped;
                    if (stepped >= 0.0f)
                        *(int*)&obj->sittingRotation = 0;
                } else {
                    float decayed = value - step;  // src: GUESS (medium) moved toward zero from above
                    obj->sittingRotation = decayed;
                    if (decayed <= 0.0f)
                        *(int*)&obj->sittingRotation = 0;
                }
            }
        }
        float limit = fFirstPersonSittingAngleLimit_Camera;  // src: GUESS (medium) clamp bound, may be overridden below
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) thread-local storage block
        if (Papyrus_ObjectReference_Say_guard > tls[g_tls_index]->initThreadEpoch) {
            try {
                ((void (*)(void* guard))crt_Init_thread_header)(&Papyrus_ObjectReference_Say_guard);
                if (Papyrus_ObjectReference_Say_guard == -1) {
                    ((BGSDefaultObjectManager * (*)(void* self)) BGSDefaultObjectManager_ctor)(g_BGSDefaultObjectManager);
                    crt_atexit(DestroyDefaultObjectManagerAtExit);
                    ((void (*)(void* guard))crt_Init_thread_footer)(&Papyrus_ObjectReference_Say_guard);
                }
            } catch (...) {
                throw;
            }
        }
        if ((*(char*)&g_FirstPersonState_flag) && g_pTESGlobal && g_pTESGlobal->value > 0.0f)
            limit = g_pTESGlobal->value;
        float negLimit = -limit;  // src: GUESS (medium) symmetric lower bound
        float current = obj->sittingRotation;  // src: GUESS (medium) value after decay
        if (current <= limit) {
            if (current < negLimit)
                obj->sittingRotation = negLimit;
        } else {
            obj->sittingRotation = limit;
        }
    } else {
        *(int*)&obj->sittingRotation = 0;
    }
}

// sub_1408f5970  name: FirstPersonState::GetInitialPitchOffsetMult  // src: FO4_PDB (order: between 1408f5740 and 1408f5a40; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 210, here 193)
float FirstPersonState::GetInitialPitchOffsetMult() {
    SKD_FN(1408f5970);
    float pitchOut = 0.0f;  // src: GUESS (low)
    // sub_140edf800 (RotationMatrixToEuler) stores floats through rdx and r9
    alignas(8) char scratch[4];  // src: GUESS (low)
    float rotDelta;  // src: GUESS (low)
    IAnimationGraphManagerHolder* obj = (IAnimationGraphManagerHolder*)((*(char**)&g_pPlayer) + 0x38);  // src: GUESS (low)
    obj->GetGraphVariableImpl1((long long*)g_strPitchOffset, (int*)&pitchOut);
    ((bool (*)(void* m, void* a, void* b, void* c))NiMatrix3_ToEulerAnglesZXY)(&this->firstPersonCameraObj->world, scratch, &rotDelta, scratch);
    float baseValue = ((float (*)(void* a))Actor_GetAngleX)((*(char**)&g_pPlayer));  // src: GUESS (low)
    float sum = baseValue + rotDelta;  // src: GUESS (low)
    if (fabsf(sum) <= 1.1920929e-7f) {
        float clampedMin = f1stPitchOffsetTarget_Camera * 0.99f;  // src: GUESS (low)
        return clampedMin > 1.0f ? clampedMin : 1.0f;
    }
    float radPerUnit = 0.017453294f / sum;  // src: GUESS (low)
    float scaledPitch = -(radPerUnit * pitchOut);  // src: GUESS (low)
    if (scaledPitch <= 1.01f) {
        float clampedMin = f1stPitchOffsetTarget_Camera * 0.99f;  // src: GUESS (low)
        return clampedMin > scaledPitch ? clampedMin : scaledPitch;
    }
    return 1.01f;
}
