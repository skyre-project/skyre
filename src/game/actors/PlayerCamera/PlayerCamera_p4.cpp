// PlayerCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCamera.h
#include "types/TESFurniture.h"
#include "types/TESCamera.h"
#include "types/TESForm.h"
#include "types/PlayerCamera.h"
#include "types/TESCameraState.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "types/Struct_1405573c0.h"
#include "types/TweenMenuCameraState.h"
#include "types/MemoryManager.h"
#include "types/FurnitureCameraState.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408f9710_unk40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408f9710_unk40 {
    unsigned char _pad_0[0xE0];
    signed char isVehicle;  // E0  src: GUESS (low)
};
}

namespace {
// Struct_1408f9710_owner_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408f9710_owner_p {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f9710_owner_p) == 0x100, "Struct_1408f9710_owner_p layout");
}

namespace {
// Struct_1408f9710_primary: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408f9710_primary {
    unsigned char _pad_0[0x3C];
    signed char isLocked;  // 3C  src: GUESS (low)
};
static_assert(sizeof(Struct_1408f9710_primary) == 0x3D, "Struct_1408f9710_primary layout");
}

namespace {
// Struct_1408f9710_targetRef_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408f9710_targetRef_p {
    unsigned char _pad_0[0x40];
    char* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f9710_targetRef_p) == 0x48, "Struct_1408f9710_targetRef_p layout");
}

namespace {
// Struct_1408f95b0_newState_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f95b0_newState_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408f95b0_newState_2) == 0x28, "Struct_1408f95b0_newState_2 layout");
}

namespace {
// Struct_1408f9910_activeState_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f9910_activeState_2 {
    unsigned char _pad_0[0xDF];
    unsigned char unkDF[0x1];  // DF  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408f9910_activeState_2) == 0xE0, "Struct_1408f9910_activeState_2 layout");
}

namespace {
// Struct_1408f95b0_newState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f95b0_newState {
    unsigned char _pad_0[0x28];
    unsigned char unk28;  // 28
};
static_assert(sizeof(Struct_1408f95b0_newState) == 0x29, "Struct_1408f95b0_newState layout");
}

// FurnitureCameraState in sub_1408f95b0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1408f9910_activeState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f9910_activeState {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_1408f9910_activeState) == 0x1C, "Struct_1408f9910_activeState layout");
}

namespace {
// Struct_1408f9910_defaultState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f9910_defaultState {
    unsigned char _pad_0[0x20];
    unsigned char rotation[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f9910_defaultState) == 0x28, "Struct_1408f9910_defaultState layout");
}
struct PlayerCharacter;
struct PlayerControls;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void PlayerCharacter_Show1stPerson(PlayerCharacter* self, unsigned char open);  // 140748d10
extern "C" void sub_1407af580(void* a, void* b);
extern "C" void sub_1408f69b0(char* a, TESFurniture* b);
extern "C" PlayerControls* DAT_1431a5698;
extern "C" unsigned int DAT_143230774;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void sub_1408fc9b0(void*, u32, int);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void*, HRef*);  // 14018ff80
extern "C" void* AIProcess_GetOccupiedFurniture(void*, void*);  // 140725300
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, HRef*);  // 14017ed00
extern "C" char DAT_1420ba3f0;
extern "C" unsigned BSTArray_Add_fc200(unsigned* arr, char* item);  // 1408fc200
extern "C" unsigned PlayerCamera_AddCameraStateRef(unsigned* self, long long* pp);  // 1408fc730
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" unsigned char Actor_DoesFly(char* a);  // 140673b40
extern "C" void SendHUDMessage_PushHUDMode(char* a);  // 140935090
extern "C" void PlayerCamera_SetCameraTarget(PlayerCamera* a, long long b);  // 1408fb250
extern "C" char DAT_1420b3eb8;
extern "C" int DAT_14219e55c;
extern "C" char DAT_14196dc30[];
extern "C" void ThirdPersonState_SetAnimatedBone(char* self, char* obj, unsigned char keep);  // 1408fdfe0
extern "C" char DAT_1420cf010[];
extern "C" float DAT_14219e5f0;
extern "C" float GetCameraShake(float a, void* out);  // 140558600
extern "C" char NiMatrix3_ToEulerAnglesXYZ(float* m, float* a, float* b, float* c);  // 140eddc30
extern "C" void NiQuaternion_FromEulerAnglesXYZ(float* q, float a, float b, float c);  // 140ef9110
extern "C" void NiPointerPair_dtor(void* p);  // 140557400
extern "C" Struct_1405573c0* sub_1405573c0(void* p, float f, int v);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" float DAT_1420ba420;

// sub_1408f95b0  name: PlayerCamera::StartFurnitureMode  // src: LE_MAP (?StartFurnitureMode@PlayerCamera@@QAEXPBVTESFurniture@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408f95b0: conditional state update on two objects (a1 = self, a2 = source), with virtual-check dispatch.
void PlayerCamera::StartFurnitureMode(TESFurniture* source /* src: GUESS (medium) */) {
    SKD_FN(1408f95b0);
    if (!this->IsInFurnitureMode() && this->currentState != this->cameraStates[8]) {
        FurnitureCameraState* camState5 = (FurnitureCameraState*)this->cameraStates[5];  // src: GUESS (medium)
        if (source->workBenchData.benchType) {
            // source flag set: push the vanity-style state and clear auto vanity
            Struct_1408f95b0_newState* newState = (Struct_1408f95b0_newState*)this->PushState(9);  // src: GUESS (medium)
            newState->unk28 = 0;
            if (PlayerControls_pInstance)
                sub_1407af580(PlayerControls_pInstance, ((Struct_1408f95b0_newState_2*)newState)->unk20);
            camState5->unk3C = 1;
            this->allowAutoVanityMode = false;
        } else {
            TESForm* form0B4 = BGSDefaultObjectManager_GetDefaultObject(0xB4);  // src: GUESS (low)
            TESForm* form0B5 = BGSDefaultObjectManager_GetDefaultObject(0xB5);  // src: GUESS (low)
            if ((&static_cast<BGSKeywordForm&>(*source))->HasKeyword((BGSKeyword*)form0B4)) {
                // target matches the player reference: switch back to state 0
                if (this->cameraTarget == hPlayer &&
                    this->currentState != this->cameraStates[0]) {
                    this->RestoreCollidedActorFade();
                    this->SetState(this->cameraStates[0]);
                }
            } else {
                PlayerCharacter_Show1stPerson(g_pPlayer, 0);
                camState5->unk3C =
                    (unsigned char)(&static_cast<BGSKeywordForm&>(*source))->HasKeyword((BGSKeyword*)form0B5) != 0;
                this->PushState(5);
            }
            sub_1408f69b0((char*)camState5, source);
        }
    }
}

// sub_1408f9710  name: PlayerCamera::StopFurnitureMode  // src: LE_MAP (?StopFurnitureMode@PlayerCamera@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408f9710 -- refresh/"retarget" step of an AI/combat target tracker (`self`).
// If the current target (+0x28) is the pending one (+0xf8) and not `force`, sub_1408fa160(self) first.
// When sub_1408f9500(self) passes (and, if `force`, the primary +0xe0 record's +0x3c flag is clear):
//   current == primary -> sub_140558f90(self, sub_1408fc8a0(self)) (tail);
//   else remove the primary from the inline-or-heap small array at +0x40 (data +0x48, size +0xb0)
//   via sub_1408fc9b0(+0x40, index, 1).
// Otherwise (not forced, +0x100 set): resolve the owner handle at +0x3c (sub_14018ff80); if it has a
// +0xf8 process, resolve that process's target handle and, when that ref's base (+0x40) has +0xe0 set,
// apply sub_140558f90(self, sub_1408fc8a0(self)) and latch +0x160 = !DAT_1420ba3f0.
void PlayerCamera::StopFurnitureMode(bool force /* src: GUESS (high) */) {
    SKD_FN(1408f9710);
    Struct_1408f9710_primary* primary = (Struct_1408f9710_primary*)((char*)this->cameraStates[5]);  // src: GUESS (medium) primary record at +0xe0
    if (this->currentState == this->cameraStates[8] && !force) this->StopAnimatedMode();
    if (this->IsInFurnitureMode() && (!force || !primary->isLocked)) {
        if (this->currentState == this->cameraStates[5]) {
            this->SetState(this->PopState());
            return;
        }
        u32 idx = 0xffffffff;  // src: GUESS (medium) index of primary in small array
        u32 n = this->tempReturnStatesSize;  // src: GUESS (medium) small-array size
        for (u32 i = 0; i < n; ++i) {  // src: GUESS (high) loop index
            if (idx != 0xffffffff) break;
            char** d = (this->tempReturnStates.unk00 < 0) ? (char**)&this->tempReturnStates.unk08 : (char**)this->tempReturnStates.unk08;  // src: GUESS (low) small-array data
            idx = (d[i] == (char*)primary) ? i : 0xffffffff;
        }
        if (idx != 0xffffffff) sub_1408fc9b0(&this->tempReturnStates, idx, 1);
    } else if (!force && this->cameraStates[9]) {
        HRef owner;  // src: GUESS (medium) owner ref from +0x3c handle
        if (BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->cameraTarget, &owner) && ((Struct_1408f9710_owner_p*)owner.p)->currentProcess) {
            char tmp[16];  // src: GUESS (low) scratch buffer for handle lookup
            void* handle = AIProcess_GetOccupiedFurniture(((Struct_1408f9710_owner_p*)owner.p)->currentProcess, tmp);  // src: GUESS (medium) process target handle
            HRef targetRef;  // src: GUESS (medium) resolved target ref
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &targetRef);
            if (targetRef.p && ((Struct_1408f9710_targetRef_p*)targetRef.p)->baseObject && ((Struct_1408f9710_unk40*)(((Struct_1408f9710_targetRef_p*)targetRef.p)->baseObject))->isVehicle) {
                this->SetState(this->PopState());
                this->allowAutoVanityMode = bDisableAutoVanityMode_Camera == 0;
            }
        }
    }
}

// sub_1408f9910  name: PlayerCamera::StartTweenMenuMode  // src: LE_MAP (?StartTweenMenuMode@PlayerCamera@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long PlayerCamera::StartTweenMenuMode() {
    SKD_FN(1408f9910);
    long long result = (long long)this->cameraStates[7];
    if ((long long)this->currentState != result) {
        *((char*)&PlayerCamera_pInstance->allowAutoVanityMode) = 0;
        bool stateTypeAtLeast9 = false;  // src: GUESS (low)
        TESCameraState* activeState = this->currentState;  // src: GUESS (medium)
        if (activeState)
            stateTypeAtLeast9 = activeState->id >= 9u;
        if (stateTypeAtLeast9) {
            *((char*)((Struct_1408f9910_activeState_2*)activeState)->unkDF) = 1;
            activeState = this->currentState;
        }
        __m128i outPose;  // src: GUESS (low)
        activeState->GetRotation(&outPose);
        TESCameraState* defaultState = this->cameraStates[7];  // src: GUESS (medium)
        char* tempStates = (char*)&this->tempReturnStates;  // src: GUESS (high)
        if ((char*)this->currentState == (char*)defaultState) {
            result = BSTArray_Add_fc200((unsigned*)tempStates, (char*)defaultState);
        } else {
            PlayerCamera_AddCameraStateRef((unsigned*)tempStates, (long long*)&this->currentState);
            this->SetState(defaultState);
        }
        _mm_storeu_si128((__m128i*)((Struct_1408f9910_defaultState*)defaultState)->rotation, outPose);
    }
    return result;
}

// sub_1408f9a00  name: PlayerCamera::StopTweenMenuMode  // src: LE_MAP (?StopTweenMenuMode@PlayerCamera@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408f9a00: guarded refresh of this->+0xF0 state; stores flag into global object +0x160; returns low byte.
char PlayerCamera::StopTweenMenuMode() {
    SKD_FN(1408f9a00);
    // cameraStates[7] is compared against currentState before the refresh path
    TweenMenuCameraState* slot7State = (TweenMenuCameraState*)this->cameraStates[7];  // src: COMMONLIB (cameraStates[kTween])
    // only refresh when the current state is the tween-menu state and it is not ending
    if ((char*)this->currentState == (char*)slot7State && !slot7State->endingState) {
        TESCameraState* helper = this->PopState();  // src: GUESS (low)
        // TESCamera::SetState
        this->SetState(helper);
        char enabledFlag = (bDisableAutoVanityMode_Camera == 0);  // src: GUESS (low)
        ((PlayerCamera*)PlayerCamera_pInstance)->allowAutoVanityMode = enabledFlag;
        return enabledFlag;  // src: GUESS (low)
    }
    return (char)(unsigned long long)slot7State;
}

// sub_1408f9aa0  name: PlayerCamera::StartHorseMode  // src: LE_MAP (?StartHorseMode@PlayerCamera@@QAEXABV?$NiPointer@VActor@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 3.7)
// sub_1408f9aa0: HorseMode state update on this+0x28 / +0x3c, slot select, vcall pair on slot object
void PlayerCamera::StartHorseMode(TESObjectREFR** targetRefPtr /* src: GUESS (low) */) {
    SKD_FN(1408f9aa0);
    TESCameraState* currentState = this->currentState;
    // skip when the current state is one of the two excluded camera states
    if (currentState == this->cameraStates[10] || currentState == this->cameraStates[12])
        return;
    TESObjectREFR* targetRef = *targetRefPtr;  // src: GUESS (medium)
    if (!targetRef)
        return;
    int targetHandle;  // src: GUESS (low)
    int handle;  // src: GUESS (low)
    if ((targetRef->_refCount & 0x3ff) != 0) {
        BSPointerHandleManager_GetHandle((unsigned*)&targetHandle, targetRef);
        handle = targetHandle;
    } else {
        handle = BSUntypedPointerHandle_16_10_hNull;
    }
    this->cameraTarget = handle;
    unsigned int slot = 0xA;  // src: GUESS (low)
    if (Actor_DoesFly((char*)*targetRefPtr)) {
        slot = 0xC;
        if (bDragonCameraTargetPlayer_Camera)
            PlayerCamera_SetCameraTarget(this, (long long)g_pPlayer);
    }
    TESObjectREFR* refNow = *targetRefPtr;  // src: GUESS (medium)
    TESCameraState* stateObj = this->cameraStates[slot];  // src: GUESS (medium)
    if (!refNow || (refNow->_refCount & 0x3ff) != 0)
        BSPointerHandleManager_GetHandle((unsigned*)&targetHandle, refNow);
    else
        targetHandle = BSUntypedPointerHandle_16_10_hNull;
    (*(void (**)(void*, int*))(*(char**)stateObj + 0x48))(stateObj, &targetHandle);
    (*(void (**)(void*))(*(char**)stateObj + 0x50))(stateObj);
    this->PushState(slot);
    SendHUDMessage_PushHUDMode(str_HorseMode);
}

// sub_1408fa160  name: PlayerCamera::StopAnimatedMode  // src: LE_MAP (?StopAnimatedMode@PlayerCamera@@QAEXXZ, matched by call graph: the one unmatched callee of a matched caller)
void PlayerCamera::StopAnimatedMode() {
    SKD_FN(1408fa160);
    bool stateIdAboveEight = false;  // src: GUESS (high)
    TESCameraState* state = this->currentState;  // src: GUESS (medium)
    if (state != 0) stateIdAboveEight = 8 < state->id;
    if (stateIdAboveEight || state->id == 8) {
        ThirdPersonState_SetAnimatedBone((char*)state, 0, state->id != 8);
        // re-read: the call above may have replaced currentState
        if ((int)this->currentState->id == 8) {
            this->allowAutoVanityMode = bDisableAutoVanityMode_Camera == 0;
            TESCameraState* root = this->PopState();  // src: GUESS (low)
            this->SetState(root);
        }
    }
}

// sub_1408fa270  name: PlayerCamera::RefreshCameraState  // src: GUESS (confidence: medium) (dirty byte at +0x165 gates a state fetch, then TESCamera::SetState, then clears the flag)
// sub_1408fa270 -- if the dirty byte at +0x165 is set, refresh via sub_140558f90((TESCamera*)self, sub_1408fc8a0((PlayerCamera*)())) and clear it.
void PlayerCamera::RefreshCameraState_1408fa270() {
    SKD_FN(1408fa270);
    // isStatePopPending is the dirty flag; a set flag means the camera state must be refreshed
    if ((char)this->isStatePopPending != 0) {
        TESCameraState* refreshed = this->PopState();  // src: GUESS (low)
        this->SetState(refreshed);
        this->isStatePopPending = 0;
    }
}

// sub_1408fa2b0  name: PlayerCamera::ApplyCameraShake  // src: LE_MAP (?ApplyCameraShake@PlayerCamera@@QAE?AVNiQuaternion@@ABV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408fa2b0 -- (unused a1, out quaternion out, rotation quaternion rot): start out from the identity-ish constant at
// DAT_1420cf010; when sub_140558600(DAT_14219e5f0, &m) yields a positive angle, build a rotation from the 3x3 matrix m
// (sub_140eddc30 -> three axis values, scaled by the angle, sub_140ef9110 writes the quaternion into out); then
// out = out * rot (Hamilton product, components stored (x, y, z, w)) and return out.
// NOTE: the result lanes are stored (D, A, B, C) = (x*rotX - y*ry - z*rz - w*rw, ...), matching retail's shuffle chain.
float* PlayerCamera::ApplyCameraShake(float* out /* src: GUESS (high) */, float* rot /* src: GUESS (high) */) {
    SKD_FN(1408fa2b0);
    (void)((char*)this);
    float m[40];  // src: GUESS (medium) 0xa0 bytes of matrix scratch at rsp+0x30
    float axisZ, axisY, axisX;  // src: GUESS (medium) axis outputs of sub_140eddc30
    const float* init = (const float*)NiQuaternion_IDENTITY;  // src: GUESS (high) start constant
    out[0] = init[0];
    out[1] = init[1];
    out[2] = init[2];
    out[3] = init[3];
    float angle = GetCameraShake(fCellAppTime, m);  // src: GUESS (medium) rotation angle
    if (angle > 0.0f) {
        NiMatrix3_ToEulerAnglesXYZ(m, &axisX, &axisY, &axisZ);
        NiQuaternion_FromEulerAnglesXYZ(out, axisX * angle, axisY * angle, axisZ * angle);
    }
    float rotX = rot[0], rotY = rot[1], rotZ = rot[2], rotW = rot[3];
    float qx = out[0], qy = out[1], qz = out[2], qw = out[3];
    float D = qx * rotX - qy * rotY - qz * rotZ - qw * rotW;
    float A = qx * rotY + qy * rotX + qw * rotZ - qz * rotW;
    float B = qz * rotX + qx * rotZ + qy * rotW - qw * rotY;
    float C = qw * rotX + qx * rotW + qz * rotY - qy * rotZ;
    out[0] = D;
    out[1] = A;
    out[2] = B;
    out[3] = C;
    return out;
}

// sub_1408fa4a0  name: PlayerCamera::InitCameraCaster  // src: LE_MAP (?InitCameraCaster@PlayerCamera@@QAEXI@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.1)
// sub_1408fa4a0: release old *(self+0x120), lazy-init pool, alloc 16 bytes, store into self+0x120 and return it.
void* PlayerCamera::InitCameraCaster(int initValue /* src: GUESS (low) */) {
    SKD_FN(1408fa4a0);
    Struct_1405573c0* oldObj = (Struct_1405573c0*)this->cameraCaster;  // src: GUESS (medium) (same object type as the replacement below)
    if (oldObj) {
        NiPointerPair_dtor(oldObj);
        operator_delete_sized(oldObj, 16);
    }
    this->cameraCaster = 0;
    // one-time init of the pool before the first allocation
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1405573c0* newObj = (Struct_1405573c0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
    if (newObj) {
        newObj = sub_1405573c0(newObj, fCameraCasterSize_Camera, initValue);  // src: GUESS (low)
        this->cameraCaster = newObj;
    } else {
        this->cameraCaster = 0;
    }
    return newObj;  // src: GUESS (low)
}
