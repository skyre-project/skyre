// PlayerCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCamera.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PlayerCamera.cpp.
#include "types/ThirdPersonState.h"
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/BSHandleRefObject.h"
#include "types/DragonCameraState.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include "types/NiNode.h"
#include "types/PlayerCamera.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESCameraState.h"
#include "types/TESCamera.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include "types/FirstPersonState.h"
#include <stddef.h>
#include "types/bhkSphereShape.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include "types/bhkWorldObject.h"
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "types/bhkRefObject.h"
#include "types/bhkRigidBody.h"
#include "types/NiRefObject.h"
#include "types/BSSceneGraph.h"
#include "types/PlayerControls.h"
#include <stdint.h>
#include "types/SceneGraph.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "types/BGSLoadGameBuffer.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_releaseRef_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_releaseRef_a0_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_PlayerCamera_currentState: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_PlayerCamera_currentState {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x30];
    long long unk58;  // 58
};
}

namespace {
// Struct_1408f89b0_focusRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f89b0_focusRef {
    unsigned char _pad_0[0x20];
    long long handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f89b0_focusRef) == 0x28, "Struct_1408f89b0_focusRef layout");
}

namespace {
}

namespace {
// Struct_1408fbbf0_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fbbf0_state {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fbbf0_state) == 0xC, "Struct_1408fbbf0_state layout");
}

namespace {
// Struct_1408fc8a0_element: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fc8a0_element {
    void* _refCount;                        // 00  src: GUESS (low) (field of TESCameraState)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408fc8a0_element) == 0x10, "Struct_1408fc8a0_element layout");
}

namespace {
// Struct_1408f8ca0_firstState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f8ca0_firstState {
    unsigned char _pad_0[0x68];
    float cameraOffset;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1408f8ca0_firstState) == 0x6C, "Struct_1408f8ca0_firstState layout");
}

namespace {
// Struct_1408f8ca0_activeState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f8ca0_activeState {
    unsigned char _pad_0[0xD4];
    float yawOffset;  // D4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f8ca0_activeState) == 0xD8, "Struct_1408f8ca0_activeState layout");
}

namespace {
}

namespace {
}

namespace {
// Struct_1408fb0c0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408fb0c0_refObj {
    unsigned char _pad_0[0x54];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
};
static_assert(sizeof(Struct_1408fb0c0_refObj) == 0x60, "Struct_1408fb0c0_refObj layout");
}

namespace {
// Struct_1408fbbf0_smallArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fbbf0_smallArr {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* arrData;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1408fbbf0_smallArr) == 0x10, "Struct_1408fbbf0_smallArr layout");
}

namespace {
// Struct_1408fbbf0_slotBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fbbf0_slotBase {
    unsigned char _pad_0[0xB8];
    void* state;  // B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408fbbf0_slotBase) == 0xC0, "Struct_1408fbbf0_slotBase layout");
}
namespace {
// Struct_1408f89b0_stateNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f89b0_stateNode {
    unsigned char _pad_0[0xA0];
    float translateX;                        // A0  src: GUESS (medium)
    float translateY;                        // A4  src: GUESS (medium)
    float translateZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1408f89b0_stateNode) == 0xB0, "Struct_1408f89b0_stateNode layout");
}
namespace {
// Struct_1408f89b0_foundObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f89b0_foundObj {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
    unsigned char _pad_28[0x2C];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
    unsigned char _pad_60[0x68];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x124];
    unsigned int unk1F0;  // 1F0
    unsigned char _pad_1F4[0x4];
};
static_assert(sizeof(Struct_1408f89b0_foundObj) == 0x1F8, "Struct_1408f89b0_foundObj layout");
}
extern "C" void BSAutoLock_BSSpinLock_ctor(DWORD**, long long);  // 140199fa0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" float Actor_GetEyeLevel(Actor*);  // 140687450
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" long long DAT_1431df300;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" unsigned int DAT_1421a4280[];
extern "C" long long DAT_1421a4288[];
namespace {
// Struct_1408f8c10_posSource: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f8c10_posSource {
    unsigned char _pad_0[0xA0];
    unsigned int unkA0;                 // A0
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1408f8c10_posSource) == 0xB0, "Struct_1408f8c10_posSource layout");
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct RefGuard_1408f8ca0 {
    char* p;  // src: GUESS (low) (out-ref to release on exit)
    ~RefGuard_1408f8ca0() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" unsigned int DAT_143230774;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" bool PlayerControls_IsPOVSwitchAllowed(PlayerControls* self);  // 1407ae030
extern "C" void ThirdPersonState_InitTransition(TESCameraState* self, bool b, int c);  // 1408fd920
extern "C" __int64 ThirdPersonState_Init3D(__int64, NiAVObject*);  // 1408fd8a0
extern "C" void VATSCameraState_SetCameraTranslation(void* state /* src: GUESS (low) */, void* rec /* src: GUESS (medium) */);  // 1409002a0
extern "C" unsigned BSTArray_Add_fc200(unsigned* smallArr, char* item);  // 1408fc200
extern "C" void PlayerCamera_AddCameraStateRef(void* a, void* b);  // 1408fc730
namespace {
struct Rec {
    long long a;
    int b;
};
}
extern "C" void BSShaderUtil_SetCameraFOV(void* mgr, float f, bool a, void*, bool b);  // 141516f90
extern "C" float DAT_1420cf9e0;
extern "C" float DAT_1420cf9f8;
extern "C" SceneGraph* DAT_143230740;
extern "C" long long bhkRigidBodyCinfo_ctor(char* self);  // 141055d90
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void bhkRigidBody_SetActive(bhkRefObject* self, unsigned char flag);  // 141058cd0
extern "C" char DAT_1419ba670[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned DAT_143337858;
extern "C" unsigned DAT_1433378c8;
extern "C" unsigned DAT_1433378e0;
extern "C" unsigned DAT_143337978;
extern "C" unsigned DAT_143337880;
extern "C" unsigned DAT_143337670;
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_141827e28[];
extern "C" char vtbl_141827fe0[];
extern "C" char vtbl_141828f00[];
extern "C" char vtbl_141827120[];
extern "C" char vtbl_141828198[];
namespace {
// Release one reference of a refcounted object (count at +0x28, destructor vfn +8 of the sub-object at +0x20).
inline void releaseRef(char* p) {
    if ((_InterlockedDecrement((volatile long*)&((Struct_releaseRef_a0_2*)p)->unk28[0]) & 0x3ff) == 0)
        ((NiRefObject*)&((Struct_releaseRef_a0_2*)p)->unk20[0])->DeleteThis();
}
}
extern "C" float DAT_1417fde5c;
extern "C" unsigned DAT_14369a278;
namespace {
struct RefObj {
    char pad[0x20];  // object payload before the vtable pointer  // src: GUESS (medium)
    void** vt;  // src: GUESS (low)
    volatile long rc;  // src: GUESS (medium) refcount, decremented on release
};
struct RefGuard_1408fb0c0 {
    RefObj* p;  // src: GUESS (medium) object held until scope exit
    RefGuard_1408fb0c0() : p(0) {}
    ~RefGuard_1408fb0c0() {
        if (p) {
            long old = _InterlockedExchangeAdd(&p->rc, -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p))->DeleteThis();
        }
    }
};
}
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" unsigned DAT_14219e55c;
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
extern "C" bool Actor_IsBeingRidden(Actor* self);  // 1406be200
extern "C" unsigned char sub_1407ae0e0(char* a);
extern "C" float PlayerControls_GetSixaxisPitchDelta(PlayerControls* a);  // 1407ae110
extern "C" float VATS_GetPlayerUpdateMult(char* self);  // 1408082d0
extern "C" float FirstPersonState_GetCameraPitchFromNode(char* self);  // 1408f55b0
extern "C" float hkbBlendCurveUtils_blendParameterToWeight(unsigned int mode, float a2);  // 140ad7280
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420ba480;
extern "C" float DAT_1420ba4f8;
extern "C" char* DAT_1431a5720;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_143275608;
namespace {
struct HandleGuard {
    char* p;
    __forceinline ~HandleGuard() {
        if (p) {
            char* sub = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)sub)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}
extern "C" void Actor_FadeIn(void*);  // 140691a10
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_14196dc48[];
namespace {
struct IAllocatorFunctor {
    void* vt;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vt(vtbl_14196dc48), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vt = vtbl_1417e1408; }
};
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" unsigned char DAT_1420ba3f0;

// sub_1408f89b0  name: PlayerCamera::GetCameraPosition  // src: FO4_PDB (order: between 1408f8680 and 1408f9330; position, no other candidate close, 1 direct neighbour paired; FO4 size 492, here 597)
// sub_1408f89b0 -- compute/cache a node's world focus point into focusPos (vec3) under a reentrant
//   lock; caches result in +0x144..+0x14c with valid-flag +0x163. Returns whether exact.
unsigned long long PlayerCamera::GetCameraPosition(float* focusPos /* src: GUESS (high) */, unsigned long long unusedParam3 /* src: GUESS (low) */, unsigned long long unusedParam4 /* src: GUESS (low) */) {
    SKD_FN(1408f89b0);
    DWORD* spinLock;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&spinLock, (unsigned long long)&this->lock.owningThread);
    u64 exact = 0;  // src: GUESS (medium)
    PlayerCharacter* focusRef = 0;  // src: GUESS (medium)
    PlayerCharacter* foundObj = 0;  // src: GUESS (medium)

    if (*(char*)&this->isProcessed != '\0') {
        focusPos[0] = this->pos.x;
        focusPos[1] = this->pos.y;
        focusPos[2] = this->pos.z;
        exact = 1;
        goto release;
    }

    {
        char gotRef = BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)&this->cameraTarget, (char**)(&foundObj));  // src: GUESS (medium)
        focusRef = foundObj;
        if (gotRef == '\0') goto release;

        if (this->cameraStates[0] != nullptr && (long long)foundObj == TESObjectREFR_pPlayerRefr &&
            PlayerCamera_pInstance->currentState == PlayerCamera_pInstance->cameraStates[0]) {
            // Active state matches the camera's own target; try the cached-state fast path.
            unsigned int categoryId = foundObj->cartHandle & 0xfffff;  // src: GUESS (medium)
            if ((((BSPointerHandleManager_5_HandleEntries[(unsigned long long)categoryId * 4] >> 0x1a) & 1) != 0 &&
                 (BSPointerHandleManager_5_HandleEntries[(unsigned long long)categoryId * 4] & 0x3f00000) ==
                     (foundObj->cartHandle & 0x3f00000) &&
                 (*(unsigned int*)(g_pBSHandleRefObject[(unsigned long long)categoryId * 2] + 8) >> 0xb) == categoryId) ||
                (foundObj->actorState1.lifeState & 0x3c000) != 0) {
                goto generic;
            }
            Struct_1408f89b0_stateNode* stateNode = (Struct_1408f89b0_stateNode*)((Struct_PlayerCamera_currentState*)this->cameraStates[0])->unk58;  // src: GUESS (medium)
            if (stateNode == 0) {
                focusPos[0] = foundObj->data.location.x;
                focusPos[1] = foundObj->data.location.y;
                focusPos[2] = foundObj->data.location.z;
                goto genericAdd;
            }
            exact = 1;
            focusPos[0] = stateNode->translateX;
            focusPos[1] = stateNode->translateY;
            focusPos[2] = stateNode->translateZ;
            goto cache;
        }

    generic: {
        NiNode* root = this->cameraRoot;  // src: GUESS (medium)
        if (root == 0) {
        genericAdd: {
            float scale = Actor_GetEyeLevel(foundObj);  // src: GUESS (low)
            focusPos[0] = scale * g_BSCubeMapCamera_SetFace_float_6 + focusRef->data.location.x;
            focusPos[1] = scale * g_BSCubeMapCamera_SetFace_float_7 + focusRef->data.location.y;
            focusPos[2] = scale * g_BSCubeMapCamera_SetFace_float_8 + focusRef->data.location.z;
        }
        } else {
            focusPos[0] = root->world.translate.x;
            focusPos[1] = root->world.translate.y;
            focusPos[2] = root->world.translate.z;
            exact = 1;
        }
    }
    cache:
        *(unsigned char*)&this->isProcessed = 1;
        this->pos.x = focusPos[0];
        this->pos.y = focusPos[1];
        this->pos.z = focusPos[2];
    }

release:
    if (focusRef != 0) {
        int oldCount = _InterlockedExchangeAdd((long*)&focusRef->_refCount, -1);  // src: GUESS (medium)
        if (((oldCount - 1) & 0x3ff) == 0)
            ((BSHandleRefObject*)&(((Struct_1408f89b0_focusRef*)focusRef)->handleRefObject))->DeleteThis();  // retail: rcx = the object
    }
    if (spinLock != 0) {
        DWORD threadId = GetCurrentThreadId();  // src: GUESS (high)
        if (*spinLock == threadId) {
            if (spinLock[1] == 1) {
                *spinLock = 0;
                if (spinLock[1] == 1) spinLock[1] = 0;
            } else {
                _InterlockedExchangeAdd((long*)&spinLock[1], -1);
            }
        }
    }
    return exact;  // src: GUESS (low)
}

// sub_1408f8c10  name: PlayerCamera::GetCameraPosition  // src: GUESS (confidence: medium) (copies 3-float position from the active camera state's target, with default constants fallback; name)
// Copy the 3-float position of (self+0xb8)->+0x58 (+0xa0) into *out; default constants if absent.
void PlayerCamera::GetCameraPosition(unsigned* out /* src: GUESS (high) */) {
    SKD_FN(1408f8c10);
    FirstPersonState* state = (FirstPersonState*)this->cameraStates[0];  // src: COMMONLIB (cameraStates[kFirstPerson])
    NiAVObject* posSource;  // src: COMMONLIB (FirstPersonState::firstPersonCameraObj)
    if (state && (posSource = state->firstPersonCameraObj) != 0) {
        out[0] = *(unsigned*)&posSource->world.translate.x;
        out[1] = *(unsigned*)&posSource->world.translate.y;
        out[2] = *(unsigned*)&posSource->world.translate.z;
    } else {
        ((float*)out)[0] = NiPoint3_ZERO;
        ((clib::NiPoint3*)out)->y = g_HighProcessData_ctor_float;
        ((clib::NiPoint3*)out)->z = g_HighProcessData_ctor_float_2;
    }
}

// sub_1408f8ca0  name: PlayerCamera::UpdateCameraHeading  // src: FO4_PDB (?UpdateCameraHeading@PlayerCamera@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 3.4)
// Lookup at this+0x3c; if found, store vfunc+0x520 result plus a base-field float to this+0x154; release out-ref on exit.
void PlayerCamera::UpdateCameraHeading() {
    SKD_FN(1408f8ca0);
    bool hasSecondaryState = false;  // src: GUESS (medium) (set only when state has enough fields)
    char* outRef = 0;  // src: GUESS (high) (out-param of GetSmartPointer)
    bool found = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->cameraTarget, &outRef);  // src: GUESS (high) (branch on lookup result)
    RefGuard_1408f8ca0 g;  // src: GUESS (low) (guard releases outRef on exit)
    g.p = outRef;
    if (found) {
        Struct_1408f8ca0_firstState* firstState = (Struct_1408f8ca0_firstState*)this->cameraStates[0];  // src: GUESS (medium) (slot 0 of state array)
        TESCameraState* activeState = this->currentState;  // src: GUESS (medium) (current state pointer)
        if (((char*)activeState) == (char*)firstState) {
            float cameraOffset = firstState->cameraOffset;  // src: GUESS (low) (float in state at 0x68)
            float yawResult = ((Actor*)g.p)->GetHeading(0) + cameraOffset;  // src: GUESS (medium) (yaw value)
            this->yaw = yawResult;
        } else {
            if (activeState)
                hasSecondaryState = activeState->id >= 9u;
            if (hasSecondaryState) {
                float yawResult = ((Actor*)g.p)->GetHeading(0) + ((Struct_1408f8ca0_activeState*)activeState)->yawOffset;  // src: GUESS (medium) (yaw value)
                this->yaw = yawResult;
            }
        }
    }
}

// sub_1408f8d80  name: PlayerCamera::Set1stPerson  // src: LE_MAP (?Set1stPerson@PlayerCamera@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 3.5 above the next one)
// sub_1408f8d80: conditional update of self (gate on +0x3C global, +0x28 != +0xB8, predicate, then two calls)
void PlayerCamera::ResetToFirstPersonState() {
    SKD_FN(1408f8d80);
    // Only act when this camera's target matches the global handle.
    if (this->cameraTarget == hPlayer) {
        // Skip if the current state is already the first camera state.
        if (this->currentState != this->cameraStates[0]) {
            if (PlayerControls_IsPOVSwitchAllowed(PlayerControls_pInstance)) {
                this->RestoreCollidedActorFade();
                this->SetState(this->cameraStates[0]);
            }
        }
    }
}

// sub_1408f8e30  name: PlayerCamera::InitFirstPersonState  // src: GUESS (confidence: low) (called from PlayerCharacter::Load3D; forwards to first-person state at cameraStates[0], copies its c)
// sub_1408f8e30: forwards to sub_1408f5370 on this->[0xb8], then stores obj->[0x58] into this->[0xd8]->[0x20].
NiAVObject* PlayerCamera::InitFirstPersonState(BSFadeNode* node /* src: GUESS (low) */) {
    SKD_FN(1408f8e30);
    FirstPersonState* firstPersonState = (FirstPersonState*)(this->cameraStates[0]);  // src: GUESS (medium)
    firstPersonState->InitializeNodes(node);
    NiAVObject* objPtr = firstPersonState->firstPersonCameraObj;  // src: COMMONLIB (FirstPersonState::firstPersonCameraObj)
    *(NiAVObject**)&((Struct_PlayerCamera_currentState*)this->cameraStates[4])->unk20 = objPtr;
    return objPtr;  // src: GUESS (low)
}

// sub_1408f8ed0  name: PlayerCamera::TryEnterGatedState  // src: GUESS (confidence: low) (gates on current state version >= 9 or a global check, then calls TESCamera::SetState with cameraSta)
// sub_1408f8ed0: validates a1->+0x28 (version >= 9), checks global via sub_1407ae030, then calls sub_1408fd920 and sub_140558f90.
char PlayerCamera::TryEnterGatedState() {
    SKD_FN(1408f8ed0);
    char gateOpen = 0;  // src: GUESS (medium)
    TESCameraState* currentState = this->currentState;
    if (currentState)
        gateOpen = currentState->id >= 9u;
    if (!gateOpen) {
        gateOpen = PlayerControls_IsPOVSwitchAllowed(PlayerControls_pInstance);  // src: GUESS (low)
        if (gateOpen) {
            // cameraStates[9] is at offset 0xE0 (array starts at 0xB8, 8-byte pointers)
            TESCameraState* state = this->cameraStates[9];  // src: GUESS (low)
            ThirdPersonState_InitTransition(state, true, 0);
            this->SetState(state);
            return gateOpen;  // src: GUESS (low)
        }
    }
    return gateOpen;  // src: GUESS (low)
}

// sub_1408f8fa0  name: PlayerCamera::Init3rdPersonCamera3D  // src: FO4_PDB (order: between 1408f89b0 and 1408f8ff0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 103, here 69)
NiAVObject* PlayerCamera::Init3rdPersonCamera3D(BSFadeNode* arg /* src: GUESS (low) */) {
    SKD_FN(1408f8fa0);
    // 0x100 is cameraStates[9]; the four entries from there are walked in order
    TESCameraState** statePtr = &this->cameraStates[9];  // src: GUESS (low)
    ptrdiff_t remaining = 4;  // src: GUESS (medium)
    NiAVObject* lastResult;  // src: GUESS (medium)
    do {
        lastResult = (NiAVObject*)ThirdPersonState_Init3D((__int64)*statePtr++, arg);  // src: GUESS (low)
        --remaining;
    } while (remaining);
    return lastResult;  // src: GUESS (low)
}

// sub_1408f9190  name: PlayerCamera::StartVATSMode  // src: LE_MAP (?StartVATSMode@PlayerCamera@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408f9190 -- if the generation stamp at +0x3c matches the global and sub_1408fc810 says go: ask the
// object at +0x28 (vtbl+0x28) to fill a small record, hand it to the helper at +0xc8, then either
// refresh in place (target == +0xf0) or swap the target and notify.
void PlayerCamera::StartVATSMode() {
    SKD_FN(1408f9190);
    if ((int)this->cameraTarget == (hPlayer)) {
        if (this->IsReferenceStateActive() == 0) {
            Rec rec;  // src: GUESS (medium) (filled by the +0x28 virtual call)
            rec.a = 0;
            rec.b = 0;
            TESCameraState* tgt = this->currentState;  // src: GUESS (medium) (current state object)
            tgt->GetTranslation((void*)&rec);
            VATSCameraState_SetCameraTranslation(this->cameraStates[2], &rec);
            TESCameraState* newState = this->cameraStates[2];  // src: GUESS (medium) (state passed to the helper above)
            if ((long long)this->currentState == (long long)this->cameraStates[7]) {
                BSTArray_Add_fc200((unsigned*)&this->tempReturnStates, (char*)newState);
                return;
            }
            PlayerCamera_AddCameraStateRef(&this->tempReturnStates, &this->currentState);
            this->SetState(newState);
        }
    }
}

// sub_1408f9290  name: PlayerCamera::StopVATSMode  // src: FO4_PDB (order: between 1408f8680 and 1408f9330; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 90, here 85)
// sub_1408f9290 -- run sub_140558f90((TESCamera*)self, sub_1408fc8a0(self)), then notify the global manager with one of
// two float constants depending on whether the current state (+0x28) equals the first camera state (+0xb8).
void PlayerCamera::StopVATSMode() {
    SKD_FN(1408f9290);
    TESCameraState* newState = this->PopState();  // src: GUESS (low)
    this->SetState(newState);
    // Pick the notify value: the default float unless the active state is cameraStates[0].
    float notifyValue = fDefaultWorldFOV_Display;  // src: GUESS (low)
    if (this->currentState == this->cameraStates[0]) notifyValue = fDefault1stPersonFOV_Display;
    BSShaderUtil_SetCameraFOV(Main_spWorldRoot, notifyValue, true, 0, false);
}

namespace camera_body {

const unsigned int kHavokTag = 0x33;
const unsigned int kCameraFilter = 0x30024;  // collision layer and group; src: GUESS (medium)
enum { kKeyframed = 4 };  // src: GUESS (medium) (values of Havok's motion types)
enum { kKeyframedReporting = 9 };  // src: GUESS (medium) (values of Havok's quality types)

// What a bhkRigidBody is made from: Bethesda's part, then Havok's. Only the members used here.
struct BodyInfo {
    unsigned int collisionFilter;
    unsigned char _pad_4[4];
    void* shape;
    unsigned char _pad_10[8];
    void** constraints;  // an hkArray; src: GUESS (low) (what is in it)
    int numConstraints;
    int constraintsCapacity;  // the upper two bits are flags
    unsigned char _pad_28[8];
    struct {
        unsigned int collisionFilter;
        unsigned char _pad_4[4];
        void* shape;
        unsigned char _pad_10[0x90];
        unsigned int unkA0;
        unsigned char _pad_A4[0x28];
        unsigned char motionType;
        bool enableDeactivation;
        unsigned char _pad_CE;
        unsigned char qualityType;
        unsigned char _pad_D0[0x10];
    } body;

    __forceinline BodyInfo() { bhkRigidBodyCinfo_ctor((char*)this); }
    __forceinline ~BodyInfo() {
        const int kNotOwned = 0x80000000, kCapacity = 0x3fffffff;
        numConstraints = 0;
        if (!(constraintsCapacity & kNotOwned)) {
            char* const allocator = hkContainerHeapAllocator_s_alloc;
            typedef void (*Free)(void* allocator, void* block, unsigned int size);
            ((Free)(*(const hkMemoryAllocator_vtbl**)allocator)->bufFree)(allocator, constraints, (unsigned int)(constraintsCapacity & kCapacity) * 8);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
static_assert(sizeof(BodyInfo) == 0x110 && offsetof(BodyInfo, body.unkA0) == 0xD0 && offsetof(BodyInfo, body.qualityType) == 0xFF, "retail layout");

__forceinline void* Allocate(unsigned int size) {
    volatile int* const state = (volatile int*)&MemoryManager_Instance_uiinitFence;
    if (*state != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((int*)state);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

// The constructors of the four classes on top of bhkSerializable, each with its counter of living objects
__forceinline bhkSphereShape* NewSphereShape() {
    bhkSphereShape* const shape = (bhkSphereShape*)Allocate(0x28);
    if (!shape)
        return nullptr;
    shape->bhkRefObject::Construct();
    shape->serializable = 0;
    *(void**)shape = vtbl_141826ec8;
    shape->materialID = 0;
    ++bhkShape_iCount;
    *(void**)shape = vtbl_141827e28;
    ++bhkSphereRepShape_iCount;
    *(void**)shape = vtbl_141827fe0;
    ++bhkConvexShape_iCount;
    *(void**)shape = vtbl_141828f00;
    ++bhkSphereShape_iCount;
    return shape;
}

__forceinline bhkRigidBody* NewRigidBody(BodyInfo& info) {
    bhkRigidBody* const body = (bhkRigidBody*)Allocate(0x40);
    if (!body)
        return nullptr;
    body->Construct();
    *(void**)body = vtbl_141827120;
    ++g_TESObjectREFR_BuildAcousticSpaceRigidBody_count;
    *(void**)body = vtbl_141828198;
    char* const constraints = (char*)&body->constraints;  // a BSTArray
    BSTArrayHeapAllocator_ctor(constraints);
    BSTArrayBase_ctor(constraints + 0x10);
    body->bhkRigidBody::Init((char*)&info);
    ++bhkRigidBody_iCount;
    return body;
}

__forceinline void AssignBody(bhkRigidBody*& pointer, bhkRigidBody* body) {
    bhkRigidBody* const old = pointer;
    if (old == body)
        return;
    if (body)
        _InterlockedIncrement((volatile long*)&body->_refCount);
    pointer = body;
    if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
        old->DeleteThis();
}

struct TargetPointer {
    TESObjectREFR* reference;
    bool isFound;
    __forceinline TargetPointer(unsigned int* handle) : reference(nullptr) { isFound = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, (char**)&reference); }
    __forceinline ~TargetPointer() {
        if (reference)
            releaseRef((char*)reference);
    }
};

__forceinline void MoveBodyTo(bhkRigidBody* const& body, const clib::NiPoint3& place) {
    const float kToHavok = 0.0142875f;
    const unsigned int oldTag = core1_tlsAllocTag;
    core1_tlsAllocTag = kHavokTag;
    alignas(16) float position[4] = {place.x * kToHavok, place.y * kToHavok, place.z * kToHavok, 0.0f};
    body->SetPosition(position);
    body->SetLinearVelocity(kVec4_Zero_copy2);
    core1_tlsAllocTag = oldTag;
}

}  // namespace camera_body

// sub_1408fad00  name: PlayerCamera::EnsureRigidBody  // src: GUESS (confidence: medium) (sphere rigid body creation, tag 0x33 save/restore)
// Gives the camera the tiny sphere that it collides with, if it has none yet, and puts it into the physics world of the cell the camera's target is in.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned PlayerCamera::EnsureRigidBody() {
    SKD_FN(1408fad00);
    using namespace camera_body;
    const unsigned int oldTag = core1_tlsAllocTag;
    core1_tlsAllocTag = kHavokTag;
    if (!this->rigidBody) {
        bhkSphereShape* const sphere = NewSphereShape();
        struct {
            unsigned int material;
            float radius;
        } sphereInfo = {0, 0.001f};
        sphere->Init((char*)&sphereInfo);

        BodyInfo info;
        info.shape = info.body.shape = sphere->referencedObject;
        info.collisionFilter = info.body.collisionFilter = kCameraFilter;
        info.body.motionType = kKeyframed;
        info.body.enableDeactivation = false;
        info.body.unkA0 = 0;
        info.body.qualityType = kKeyframedReporting;
        AssignBody(this->rigidBody, NewRigidBody(info));
        bhkRigidBody_SetActive((bhkRefObject*)this->rigidBody, true);

        const TargetPointer target(&this->cameraTarget);
        if (target.isFound) MoveBodyTo(this->rigidBody, target.reference->data.location);
    }

    {
        const TargetPointer target(&this->cameraTarget);
        TESObjectCELL* const cell = target.isFound ? target.reference->parentCell : nullptr;
        if (cell) this->rigidBody->MoveToWorld(cell->GetbhkWorld());
    }
    core1_tlsAllocTag = oldTag;
    return oldTag;
}

// sub_1408fb0c0  name: PlayerCamera::UpdateCameraRigidBodyPos  // src: FO4_PDB (?UpdateCameraRigidBodyPos@PlayerCamera@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1408fb0c0: query object via sub_14018ff80, push scaled transform to vfunc at +0x1a8 under TLS tag 0x33, release object.
int PlayerCamera::UpdateCameraRigidBodyPos() {
    SKD_FN(1408fb0c0);
    RefGuard_1408fb0c0 objGuard;  // src: GUESS (medium) releases the queried object on every return path
    TESObjectREFR* outObj = 0;  // src: GUESS (medium) out-param of sub_14018ff80
    char found = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->cameraTarget, (char**)&outObj);  // src: GUESS (low)
    TESObjectREFR* refObj = outObj;  // src: GUESS (medium) SmartPointer result
    objGuard.p = (RefObj*)refObj;
    if (found) {
        // TLS slot tag is set around the call and restored afterwards
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
        unsigned oldTag = tlsBlock->memContext;  // src: GUESS (low)
        tlsBlock->memContext = 0x33;
        bhkRigidBody* rigidBody = this->rigidBody;
        alignas(16) float scaledPos[10];  // retail rsp+0x30 (16-aligned, 40 bytes): the vfunc loads it with aligned SSE  // src: GUESS (low)
        scaledPos[0] = refObj->data.location.x * kFloat_0p0142875;
        scaledPos[1] = refObj->data.location.y * kFloat_0p0142875;
        scaledPos[2] = refObj->data.location.z * kFloat_0p0142875;
        scaledPos[3] = 0.0f;
        rigidBody->SetPosition(scaledPos);
        this->rigidBody->SetLinearVelocity(kVec4_Zero_copy2);
        tlsBlock->memContext = oldTag;
    }
    return found;  // src: GUESS (low)
}

// sub_1408fb250  name: PlayerCamera::SetCameraTarget  // src: FO4_PDB (order: between 1408fb240 and 1408fb6c0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 61, here 60)
// sub_1408fb250: conditionally copies a dword (from callee or global) into a1+0x3C when a2 is non-null
void PlayerCamera::SetCameraTarget(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1408fb250);
    if (ref) {
        // refCount low bits nonzero: the ref is live, so resolve the target through the callee
        if (ref->_refCount & 0x3ff) {
            unsigned value;  // src: GUESS (medium)
            BSPointerHandleManager_GetHandle(&value, ref);
            this->cameraTarget = value;
        } else {
            this->cameraTarget = BSUntypedPointerHandle_16_10_hNull;
        }
    }
}

// sub_1408fb2e0  name: PlayerCamera::UpdateTargetLooking  // src: LE_MAP (?UpdateTargetLooking@PlayerCamera@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstructed sub_1408fb2e0 (SkyrimSE.exe 1.7.104.0)
void PlayerCamera::UpdateTargetLooking() {
    SKD_FN(1408fb2e0);
    TESObjectREFR* smartPtr = nullptr;  // src: GUESS (medium)
    bool ok = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->cameraTarget, (char**)&smartPtr);
    PlayerCharacter* actorPtr = (PlayerCharacter*)smartPtr;  // src: GUESS (medium)
    HandleGuard guard{((char*)actorPtr)};
    if (!ok) {
        return;
    }

    // Current state is the active camera slot 0: follow it while it is the current state.
    TESCameraState* camState = this->cameraStates[0];  // src: GUESS (medium)
    if (this->currentState == camState && *(char*)&((FirstPersonState*)camState)->cameraOverride != 0) {
        float f = FirstPersonState_GetCameraPitchFromNode((char*)camState);  // src: GUESS (medium)
        actorPtr->SetLooking(f, 0, 0);
        return;
    }

    if (this->zeroOutPitch != 0) {
        float scale = appTimer_2;  // src: GUESS (low)
        float elapsed = VATS_GetPlayerUpdateMult(VATS_pInstance) * scale + *(float*)&this->originalPitchToZero;  // src: GUESS (low)
        *(float*)&this->originalPitchToZero = elapsed;
        float one = kFloat_1_copy10;
        float blend = one;  // src: GUESS (low)
        float limit = fPitchZeroBlendTime_Camera;
        if (elapsed < limit) {
            blend = hkbBlendCurveUtils_blendParameterToWeight(0, elapsed / limit);
        } else {
            this->zeroOutPitch = 0;
        }
        actorPtr->SetLooking((one - blend) * *(float*)&this->originalPitch, 0, 0);
        return;
    }

    float fovThreshold = fDefaultWorldFOV_Display;  // src: GUESS (low)
    float worldFov = (Main_spWorldRoot)->cameraFOV;  // src: GUESS (medium)
    float factor = kFloat_1_copy10;  // src: GUESS (low)
    bool isOnMount = g_pPlayer->IsOnMount();  // src: GUESS (high)
    if (worldFov < fovThreshold) {
        factor = worldFov / fovThreshold;
    }

    bool hasLookInput = sub_1407ae0e0((char*)(PlayerControls_pInstance)) && PlayerControls_GetSixaxisPitchDelta(PlayerControls_pInstance) != 0.0f;  // src: GUESS (medium)
    if ((PlayerControls_pInstance)->data.lookInputVec.y != 0.0f || hasLookInput) {
        TESCameraState* curState = this->currentState;  // src: GUESS (medium)
        bool stateOk = curState && curState->id >= 9u;  // src: GUESS (low)
        if ((!stateOk || !((ThirdPersonState*)curState)->GetFreeRotationMode()) &&  // class: GUESS (confidence: medium) (read, not recorded)
                !this->IsInFurnitureMode() ||
            Actor_IsBeingRidden(actorPtr) || isOnMount) {
            if (Actor_IsBeingRidden(actorPtr) || isOnMount) {
                PlayerCharacter* mgr = g_pPlayer;  // src: GUESS (medium)
                if (((uint8_t)mgr->playerFlags.dragonRideTargetLocked & 4) == 0) {
                    PlayerControls* inp = PlayerControls_pInstance;
                    float delta = -(fLookingSpeed_Camera * inp->data.lookInputVec.y * factor);  // src: GUESS (low)
                    if (hasLookInput) {
                        delta = PlayerControls_GetSixaxisPitchDelta(inp) * factor;
                        mgr = g_pPlayer;
                    }
                    if (isOnMount) {
                        mgr->AdjustLookPitch(delta);
                    } else {
                        actorPtr->AdjustLookPitch(delta);
                        PlayerCharacter* target = g_pPlayer;  // src: GUESS (medium)
                        float lookValue = Actor_GetAngleX((char*)actorPtr);  // src: GUESS (low)
                        target->SetLooking(lookValue, 0, 0);
                    }
                }
            } else {
                PlayerControls* inp = PlayerControls_pInstance;
                float delta = -(((*(float*)&inp->data.pendingLookPitchInput) + inp->data.lookInputVec.y) * fLookingSpeed_Camera * factor);  // src: GUESS (low)
                actorPtr->AdjustLookPitch(delta);
                (PlayerControls_pInstance)->data.pendingLookPitchInput = 0;
            }
        }
    }
}

// sub_1408fb6c0  name: PlayerCamera::SetZeroOutPitch  // src: LE_MAP (?SetZeroOutPitch@PlayerCamera@@QAEX_N@Z, matched by call graph: the one unmatched callee of a matched caller)
void PlayerCamera::SetZeroOutPitch(char flag /* src: GUESS (medium) */) {
    SKD_FN(1408fb6c0);
    TESObjectREFR* obj;  // src: GUESS (medium)
    TESObjectREFR* out;  // src: GUESS (medium)
    this->zeroOutPitch = flag;
    obj = 0;
    out = 0;
    if (flag) {
        // Resolve the target handle to its object; cache the float only on success.
        bool ok = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->cameraTarget, (char**)&out);  // src: GUESS (medium)
        obj = out;
        if (ok) {
            *(float*)&this->originalPitch = ((float (*)(char* object /* src: GUESS (low) */))Actor_GetAngleX)((char*)out);
            this->originalPitchToZero = 0;
        }
    }
    if (obj) {
        // Drop the reference; the release call runs when the count's low bits reach zero.
        long r = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) - 1;  // src: GUESS (medium)
        if ((r & 0x3ff) == 0)
            static_cast<BSHandleRefObject&>(*obj).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
    }
}

// sub_1408fb750  name: PlayerCamera::RestoreCollidedActorFade  // src: FO4_PDB (order: between 1408fb6c0 and 1408fb7d0; position, no other candidate close, 2 direct neighbours paired; FO4 size 140, here 120)
// sub_1408fb750 -- resolve handle at self+0x130; if live, notify it and reset the handle id.
void PlayerCamera::RestoreCollidedActorFade() {
    SKD_FN(1408fb750);
    RefGuard guard(0);  // src: GUESS (medium) (scoped holder for the resolved pointer)
    char resolved = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->objectFadeHandle, &guard.p);  // src: GUESS (medium) (success flag)
    TESObjectREFR* target = (TESObjectREFR*)guard.p;  // src: GUESS (low) (resolved object pointer)
    if (resolved) {
        Actor_FadeIn(target);
        this->objectFadeHandle = BSUntypedPointerHandle_16_10_hNull;
    }
}

// sub_1408fbbf0  name: PlayerCamera::LoadGame  // src: LE_MAP (?LoadGame@PlayerCamera@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408fbbf0: deserializes state fields, sub-objects, and small-array entries from a stream
void PlayerCamera::LoadGame(BGSLoadGameBuffer* stream) {
    SKD_FN(1408fbbf0);
    stream->LoadDataEndian(&this->allowAutoVanityMode, 1);
    stream->LoadDataEndian(&this->isWeapSheathed, 1);
    stream->LoadDataEndian(&this->worldFOV, 4);
    stream->LoadDataEndian(&this->firstPersonFOV, 4);

    this->cameraStates[0]->LoadGame(stream);
    this->cameraStates[9]->LoadGame(stream);
    this->cameraStates[1]->LoadGame(stream);
    this->cameraStates[2]->LoadGame(stream);
    this->cameraStates[3]->LoadGame(stream);
    this->cameraStates[4]->LoadGame(stream);
    this->cameraStates[5]->LoadGame(stream);
    this->cameraStates[7]->LoadGame(stream);
    this->cameraStates[10]->LoadGame(stream);
    this->cameraStates[6]->LoadGame(stream);
    this->cameraStates[11]->LoadGame(stream);
    this->cameraStates[8]->LoadGame(stream);

    // Version 0x41+ adds one more camera state
    if (stream->GetVersion() >= 0x41u) {
        this->cameraStates[12]->LoadGame(stream);
    }

    unsigned stateIdx = 0;  // src: GUESS (medium) index of the active camera state read from the stream
    stream->LoadDataEndian(&stateIdx, 4);
    this->SetState((TESCameraState*)*(char**)(((char*)this) + 8ULL * stateIdx + 0xB8));

    unsigned entryCount = 0;  // src: GUESS (medium) number of small-array entries that follow
    stream->LoadDataEndian(&entryCount, 4);
    if (entryCount > 0) {
        Struct_1408fbbf0_smallArr* smallArr = (Struct_1408fbbf0_smallArr*)&this->tempReturnStates;  // src: GUESS (medium) BSTSmallArray at tempReturnStates
        unsigned entryIdx = 0;  // src: GUESS (medium) loop counter over entries
        do {
            stream->LoadDataEndian(&stateIdx, 4);
            Struct_1408fbbf0_slotBase* slotBase = (Struct_1408fbbf0_slotBase*)(((char*)this) + 8ULL * stateIdx);  // src: GUESS (low) address of cameraStates slot
            unsigned slotIdx;  // src: GUESS (low) slot returned by ReserveSlot
            {
                IAllocatorFunctor allocFunc((&smallArr->capacity));  // src: GUESS (low) allocator for ReserveSlot
                slotIdx = BSTArrayBase_AddUninitialized((unsigned*)((int*)smallArr + 0x1C), &allocFunc, (unsigned)smallArr->capacity & 0x7FFFFFFFu, 8);
            }
            if (slotIdx != 0xFFFFFFFFu) {
                char** arrData = (char**)&smallArr->arrData;  // src: GUESS (low) inline or heap storage of the array
                if (smallArr->capacity >= 0) {
                    arrData = (char**)smallArr->arrData;
                }
                arrData[slotIdx] = (char*)slotBase->state;
                Struct_1408fbbf0_state* state = (Struct_1408fbbf0_state*)slotBase->state;  // src: GUESS (low) camera state being stored
                if (state) {
                    _InterlockedIncrement((volatile long*)&state->refCount);
                }
            }
            ++entryIdx;
        } while (entryIdx < entryCount);
    }

    // Version 0x13+ adds these fields
    if (stream->GetVersion() >= 0x13u) {
        stream->LoadDataEndian(&this->originalPitchToZero, 4);
        stream->LoadDataEndian(&this->originalPitch, 4);
        stream->LoadDataEndian(&this->zeroOutPitch, 1);
    }

    if (stateIdx == 1 && this->tempReturnStatesSize == 0) {
        BSTArray_Add_fc200((unsigned*)&this->tempReturnStates, (char*)this->cameraStates[0]);
    }
}

// sub_1408fbf00  name: PlayerCamera::Revert  // src: LE_MAP (?Revert@PlayerCamera@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void PlayerCamera::Revert(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(1408fbf00);
    *(unsigned short*)&this->bowZoomedIn = 0x100;
    this->isStatePopPending = 0;
    this->allowAutoVanityMode = (bDisableAutoVanityMode_Camera == 0);
    this->worldFOV = fDefaultWorldFOV_Display;
    this->firstPersonFOV = fDefault1stPersonFOV_Display;
    {
        TESCameraState* o = this->cameraStates[0];
        o->Revert(loadBuffer);
    }
    this->cameraStates[9]->Revert(loadBuffer);
    this->cameraStates[1]->Revert(loadBuffer);
    this->cameraStates[2]->Revert(loadBuffer);
    this->cameraStates[3]->Revert(loadBuffer);
    this->cameraStates[4]->Revert(loadBuffer);
    this->cameraStates[5]->Revert(loadBuffer);
    this->cameraStates[7]->Revert(loadBuffer);
    this->cameraStates[10]->Revert(loadBuffer);
    this->cameraStates[6]->Revert(loadBuffer);
    this->cameraStates[11]->Revert(loadBuffer);
    this->cameraStates[8]->Revert(loadBuffer);
    this->cameraStates[12]->Revert(loadBuffer);
    {
        PlayerCharacter* handleRef = g_pPlayer;  // src: GUESS (low)
        if (handleRef) {
            unsigned newTarget;  // src: GUESS (low)
            if ((handleRef->_refCount & 0x3ff) != 0) {
                unsigned handleTmp;  // src: GUESS (low)
                BSPointerHandleManager_GetHandle(&handleTmp, handleRef);
                newTarget = handleTmp;
            } else {
                newTarget = BSUntypedPointerHandle_16_10_hNull;
            }
            this->cameraTarget = newTarget;
        }
    }
    int arrayCapacity = this->tempReturnStates.unk00;  // src: GUESS (low)
    char** elemPtr = (char**)&this->tempReturnStates.unk08;  // src: GUESS (low)
    char** arrayData = (char**)&this->tempReturnStates.unk08;  // src: GUESS (low)
    if (arrayCapacity >= 0)
        arrayData = (char**)*elemPtr;
    if (arrayData) {
        if (arrayCapacity >= 0)
            elemPtr = (char**)*elemPtr;
        if (this->tempReturnStatesSize) {
            u64 remaining = this->tempReturnStatesSize;  // src: GUESS (low)
            do {
                DragonCameraState* elem = (DragonCameraState*)*elemPtr;  // src: GUESS (low) [retyped elem -> DragonCameraState: GUESS (confidence: medium), read off the code]
                if (*elemPtr && _InterlockedExchangeAdd((volatile long*)&elem->_refCount, -1) == 1)
                    ((PolymorphicObject*)elem)->DeletingDtor(1);
                elemPtr += 1;
                --remaining;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)&this->tempReturnStates);
        this->tempReturnStatesSize = 0;
    }
    this->SetState(this->cameraStates[0]);
    *(unsigned int*)&this->idleTimer = 0;
    this->zeroOutPitch = 0;
    *(long long*)&this->originalPitchToZero = 0;
}

// sub_1408fc170  name: PlayerCamera::StartAutoVanityMode  // src: LE_MAP (?StartAutoVanityMode@PlayerCamera@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408fc170: if [a1+0x28] != [a1+0xC0] and sub_1407ae030(g) succeeds, tail-call sub_1408fc920(a1,1); else return low byte.
char PlayerCamera::StartAutoVanityMode() {
    SKD_FN(1408fc170);
    // Compare currentState against cameraStates[1] (kAutoVanity).
    TESCameraState* camState1 = this->cameraStates[1];  // src: COMMONLIB (PlayerCamera::cameraStates)
    if (this->currentState != camState1) {
        char ok = PlayerControls_IsPOVSwitchAllowed(PlayerControls_pInstance);  // src: GUESS (medium)
        if (ok)
            return this->PushState(1);
        return ok;  // src: GUESS (low)
    }
    return (char)(u64)camState1;
}

// sub_1408fc1c0  name: PlayerCamera::GetAutoVanityState  // src: GUESS (confidence: medium) (returns cameraStates[1]; if it is active, swaps to a default state and clears the idle timer)
// sub_1408fc1c0: if (self->+0x28 == self->+0xc0) { sub_140558f90((TESCamera*)self, sub_1408fc8a0(self)); } self->+0x150 = 0; returns +0xc0 value.
TESCameraState* PlayerCamera::GetAutoVanityState() {
    SKD_FN(1408fc1c0);
    TESCameraState* result = this->cameraStates[1];  // src: GUESS (medium) (offset 0xC0 = cameraStates[1])
    if (this->currentState == result) {
        TESCameraState* newState = this->PopState();  // src: GUESS (low)
        this->SetState(newState);
        *(uint32_t*)&this->idleTimer = 0;  // idleTimer (float slot at 0x150), cleared as a 32-bit integer
    }
    return result;
}

// sub_1408fc8a0  name: PlayerCamera::PopState  // src: FO4_PDB (?PopState@PlayerCamera@@AEAAPEAVTESCameraState@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 7.9)
// sub_1408fc8a0: pop-last-from-array (count at +0xb0) with refcount release of the element; else return default at +0xb8.
TESCameraState* PlayerCamera::PopState() {
    SKD_FN(1408fc8a0);
    // Array count sits at +0xb0, inside the tempReturnStates block, so offsets stay as raw casts.
    if (this->tempReturnStatesSize != 0) {
        // Sign of the int at +0x40 selects the storage: non-negative means a heap pointer is stored at +0x48 (guess).
        void** base = &this->tempReturnStates.unk08;  // src: GUESS (medium)
        if (this->tempReturnStates.unk00 >= 0) base = *(void***)base;
        unsigned int idx = this->tempReturnStatesSize - 1;  // src: GUESS (medium)
        TESCameraState* poppedValue = (TESCameraState*)base[idx];  // src: GUESS (medium)
        base = &this->tempReturnStates.unk08;
        if (this->tempReturnStates.unk00 >= 0) base = *(void***)base;
        Struct_1408fc8a0_element* element = (Struct_1408fc8a0_element*)base[idx];  // src: GUESS (medium)
        if (element != 0) {
            // Drop one reference; destroy the object when this was the last one.
            long prevRefCount = _InterlockedExchangeAdd((volatile long*)&element->refCount, -1);  // src: GUESS (medium)
            if (prevRefCount == 1) {
                void** vtable = (void**)element->_refCount;  // src: GUESS (medium)
                ((PolymorphicObject*)element)->DeletingDtor(1);
            }
        }
        this->tempReturnStatesSize = this->tempReturnStatesSize - 1;
        return poppedValue;  // src: GUESS (low)
    }
    return (TESCameraState*)(*(unsigned long long*)&this->cameraStates[0]);
}
