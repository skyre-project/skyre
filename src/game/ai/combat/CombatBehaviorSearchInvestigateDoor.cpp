// CombatBehaviorSearchInvestigateDoor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorSearchInvestigateDoor.h
#include "types/CombatBehaviorSearchInvestigateDoor.h"
#include "types/CombatPath.h"
#include "types/Actor.h"
#include "types/TESWorldSpace.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/Struct_14081f450.h"
#include "types/Struct_1408c85a0.h"
#include "types/BSHandleRefObject.h"
#include <windows.h>
#include "types/_nested.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPathT.h"

namespace {
// Struct_1408c8280_unk158: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408c8280_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_1408c8280_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c8280_unk6A0 {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c8280_unk6A0) == 0x160, "Struct_1408c8280_unk6A0 layout");
}
// Opaque_1408c8280_tlsObject: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c8280_tlsObject;
namespace {
// Struct_1408c8280_subObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c8280_subObject {
    unsigned char _pad_0[0x108];
    unsigned int raceFlags;  // 108  src: GUESS (medium)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_1408c8280_subObject) == 0x110, "Struct_1408c8280_subObject layout");
}
namespace {
// Struct_1408c8280_manager: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c8280_manager {
    unsigned char _pad_0[0x28];
    unsigned int handleId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c8280_manager) == 0xD8, "Struct_1408c8280_manager layout");
}
namespace {
// Struct_1408c8280_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c8280_state {
    unsigned char _pad_0[0x48];
    float angle;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x8];
    float angleTolerance;  // 54  src: GUESS (medium)
    unsigned char _pad_58[0x2B];
    char flags;  // 83  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1408c8280_state) == 0x88, "Struct_1408c8280_state layout");
}
extern "C" unsigned _tls_index;
extern "C" __declspec(thread) char* unk_tls6a0;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1418121c8;
extern "C" float DAT_141814590;
extern "C" float DAT_1419675c0;
extern "C" float DAT_141b5be64;
extern "C" float DAT_1420a0e98;
extern "C" float DAT_1420a3c58;
extern "C" float DAT_1420a3c70;
extern "C" float DAT_1420a3c88;
extern "C" char* DoorTeleportData_GetTeleportPosition(char* a);  // 140191880
extern "C" char* DoorTeleportData_GetTeleportSpace(unsigned* self);  // 140191b40
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" void* TESObjectREFR_GetLinkedDoorTeleportPosition(TESObjectREFR* s);  // 1403010a0
extern "C" int Actor_GetProcessLevel_af250(char* self);  // 1406af250
// 1406af250
struct Struct_14081f450;
extern "C" TESObjectREFR* CombatGroup_FindSearchDoor(void* self, char* ref, float radius);  // 14081eec0
extern "C" Struct_14081f450* CombatGroup_ReserveSearchDoor(char* self, TESObjectREFR* ref);  // 14081f490
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void* CombatPath_SetSearchRadius(void* self, float value);  // 1408d9ca0
extern "C" long long CombatPathUtilities_CreatePath_eca50(char* a1, float* a2, float f, unsigned a4);  // 1408eca50
extern "C" long long CombatPathUtilities_CreatePath_ecad0(char* self, int* posIn, float a3, int a4);  // 1408ecad0
// 1408ecad0
namespace {

struct HandlePair {
    unsigned h;
    char* p;
};

struct RefGuard {
    char* p;
    char* p2;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

struct PosData {
    int v[4];
    char* ptr;
};

__forceinline void AssignRef(long long* dst, long long val) {
    long long old = *dst;
    if (old != val) {
        if (val) {
            _InterlockedIncrement((volatile long*)&((CombatPathT*)val)->_refCount);
        }
        *dst = val;
        if (old) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
}

}
namespace {
// Struct_1408c85a0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c85a0_unk158 {
    unsigned char _pad_0[0x20];
    void* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c85a0_unk158) == 0x28, "Struct_1408c85a0_unk158 layout");
}
namespace {
// Struct_1408c85a0_curTask: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c85a0_curTask {
    unsigned char _pad_0[0x14];
    int state;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c85a0_curTask) == 0x18, "Struct_1408c85a0_curTask layout");
}
namespace {
// Struct_1408c85a0_tlsState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c85a0_tlsState {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c85a0_tlsState) == 0x160, "Struct_1408c85a0_tlsState layout");
}
namespace {
// Struct_1408c85a0_mgrSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c85a0_mgrSlot {
    void* combatGroup;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c85a0_mgrSlot) == 0x8, "Struct_1408c85a0_mgrSlot layout");
}
// Opaque_1408c85a0_tlsObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c85a0_tlsObj;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" int Actor_GetCurrentProcessType(char* a);  // 140675520
// 140675520
struct TESObjectREFR;
extern "C" void Actor_FadeOut(char* a);  // 140691a40
extern "C" Struct_14081f450* CombatGroup_InvestigatedSearchDoor(char* self, TESObjectREFR* ref);
extern "C" Struct_14081f450* CombatGroup_FailedToInvestigateSearchDoor(char* self, TESObjectREFR* ref);  // 14081f470
extern "C" float DAT_14324430c;
extern "C" __declspec(thread) char* tls_6a0_tls6a0;
namespace {

__forceinline void ReleaseRef(char* obj /* src: GUESS (medium) */) {
    if (obj) {
        char* rcObj = obj + 0x20;  // refcount block lives at +0x20
        long prevCount = _InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1);  // src: GUESS (medium)
        if (((prevCount - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rcObj)->DeleteThis();
        }
    }
}

struct RefGuard_1408c85a0 {
    char* p;
    __forceinline RefGuard_1408c85a0() : p(nullptr) {}
    __forceinline ~RefGuard_1408c85a0() {
        ReleaseRef(p);
    }
};

struct SplitRefGuard {
    char* p;
    char* q;
    __forceinline SplitRefGuard() : p(nullptr) {}
    __forceinline ~SplitRefGuard() {
        ReleaseRef(p);
    }
};

struct HandleOrPtr {
    unsigned h;
    char* p;
};

}
namespace {
// Struct_1408c8860_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c8860_unk158 {
    unsigned char _pad_0[0x20];
    char* threadContext;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c8860_unk158) == 0x28, "Struct_1408c8860_unk158 layout");
}
namespace {
// Struct_1408c8860_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c8860_unk6A0 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408c8860_unk6A0) == 0x160, "Struct_1408c8860_unk6A0 layout");
}
namespace {
// Struct_1408c8860_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c8860_tlsBlock {
    unsigned char _pad_0[0x6A0];
    Struct_1408c8860_unk6A0* currentThread;  // 6A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c8860_tlsBlock) == 0x6A8, "Struct_1408c8860_tlsBlock layout");
}
namespace {
// Struct_1408c8860_aiState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c8860_aiState {
    unsigned char _pad_0[0x28];
    unsigned int refHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (low) (field of CombatThreadContext)
    unsigned char _pad_CC[0x4];
    void* handleObj;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c8860_aiState) == 0xD8, "Struct_1408c8860_aiState layout");
}
extern "C" void Actor_FadeIn(void* a);  // 140691a10
extern "C" unsigned DAT_14369a278;
struct BGSSaveGameBuffer;
namespace {
// Struct_1408c8990_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c8990_self {
    unsigned char _pad_0[0xC];
    float fadeTimer;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c8990_self) == 0x10, "Struct_1408c8990_self layout");
}
namespace {
// Struct_1408c8990_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c8990_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408c8990_unk20) == 0x10, "Struct_1408c8990_unk20 layout");
}
namespace {
// Struct_1408c8990_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c8990_obj {
    unsigned char _pad_0[0x20];
    Struct_1408c8990_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c8990_obj) == 0x30, "Struct_1408c8990_obj layout");
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0

// sub_1408c8280  name: CombatBehaviorSearchInvestigateDoor::Enter  // src: FO4_PDB (order: between 1408c7380 and 1408c8990; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 863, here 780)
// Reconstructs sub_1408c8280 (SkyrimSE.exe 1.7.104.0)
void CombatBehaviorSearchInvestigateDoor::Enter() {
    SKD_FN(1408c8280);
    CombatBehaviorSearchInvestigateDoor* outRef /* src: GUESS (medium) */ = this;
    // Per-thread base; the manager lives at a fixed chain of offsets from it.
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    Struct_1408c8280_manager* manager = (Struct_1408c8280_manager*)((Struct_1408c8280_unk158*)(((Struct_1408c8280_unk6A0*)tlsBase->currentThread)->behaviorController))->combatController;  // src: GUESS (medium)

    Actor* target;  // src: GUESS (low) [retyped target -> Actor: GUESS (confidence: medium), read off the code]
    unsigned handleId;  // src: GUESS (low)
    if (manager->cacheCount != 0) {
        target = (Actor*)manager->cachedAttacker;
        handleId = 0;
    } else {
        handleId = manager->handleId;
        target = nullptr;
    }

    HandlePair handlePair;  // src: GUESS (low)
    handlePair.h = handleId;
    handlePair.p = (char*)target;

    // Resolves the handle to a live reference; released on scope exit.
    RefGuard refGuard;  // src: GUESS (medium)
    if (handleId != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair.h, &refGuard.p);  // src: GUESS (low)
        target = (Actor*)refGuard.p;
    }
    refGuard.p2 = (char*)target;

    Struct_1408c8280_subObject* subObject = (Struct_1408c8280_subObject*)target->race;  // src: GUESS (medium)
    if (((subObject->raceFlags >> 20) & 1) == 0) {
        void* ctxObj = **(void***)&((Struct_1408c8280_unk158*)(((Struct_1408c8280_unk6A0*)tlsBase->currentThread)->behaviorController))->combatController;  // src: GUESS (low)
        int res = Actor_GetProcessLevel_af250((char*)target);  // src: GUESS (low)
        bool isZero = (res == 0);
        float dist = res ? fCombatSearchDoorDistanceLow : fCombatSearchDoorDistance;
        TESObjectREFR* itemNode = CombatGroup_FindSearchDoor(ctxObj, (char*)target, dist);  // src: GUESS (low)
        if (itemNode) {
            if (isZero) {
                float* pFloats = (float*)TESObjectREFR_GetLinkedDoorTeleportPosition(itemNode);
                long long newRef = CombatPathUtilities_CreatePath_eca50((char*)target, pFloats, kFloat_Neg1_copy2, 2);  // src: GUESS (low)
                AssignRef((long long*)outRef, newRef);

                long long curRef = (long long)outRef->path;  // src: GUESS (low)
                float scale = fDefaultAngleTolerance;  // src: GUESS (low)
                float* angleVec = (float*)itemNode->GetLinkedDoorTeleportRotation();  // src: GUESS (low)
                float angle = angleVec[2] - kFloat_3p141593;  // src: GUESS (low)
                float twoPi = kFloat_6p283185;
                // Normalise the angle into [0, twoPi].
                while (angle < 0.0f) {
                    angle += twoPi;
                }
                while (angle > twoPi) {
                    angle += kFloat_Neg6p283185;
                }
                Struct_1408c8280_state* state = (Struct_1408c8280_state*)(char*)((CombatPath*)curRef)->GetRequest();  // src: GUESS (low); class: GUESS (confidence: low) (read, not recorded)
                state->flags = (state->flags & 0xF7) | 4;
                state->angle = angle;
                state->angleTolerance = scale * kFloat_0p01745329;
                CombatPath_SetSearchRadius((void*)outRef->path, fCombatSearchDoorSearchRadius);
            } else {
                unsigned* node = ((unsigned* (*)(char*))TESObjectREFR_GetTeleport)((char*)itemNode);  // src: GUESS (low)
                TESWorldSpace* extra = (TESWorldSpace*)DoorTeleportData_GetTeleportSpace(node);  // src: GUESS (low) [retyped extra -> TESWorldSpace: GUESS (confidence: medium), read off the code]
                int* pos = (int*)DoorTeleportData_GetTeleportPosition((char*)node);  // src: GUESS (low)
                PosData posData;  // src: GUESS (low)
                posData.v[0] = pos[0];
                posData.v[1] = pos[1];
                posData.v[2] = pos[2];
                posData.ptr = (char*)extra;
                long long newRef = CombatPathUtilities_CreatePath_ecad0((char*)target, posData.v, kFloat_Neg1_copy2, 2);  // src: GUESS (low)
                AssignRef((long long*)outRef, newRef);
            }
            CombatPath_Start((long long*)outRef->path);
            unsigned outHandle;  // src: GUESS (low)
            outRef->searchDoorHandle = *itemNode->GetHandle(&outHandle);
            CombatGroup_ReserveSearchDoor((char*)ctxObj, itemNode);
        }
    }

    // No live path was produced: hand the thread over to Ascend.
    if (outRef->path == 0) {
        Opaque_1408c8280_tlsObject* tlsObject = (Opaque_1408c8280_tlsObject*)tlsBase->currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)tlsObject, (char*)1);
        CombatBehaviorThread_Ascend((char*)tlsObject);
    }
}

// sub_1408c85a0  name: CombatBehaviorSearchInvestigateDoor::Update  // src: FO4_PDB (order: between 1408c7380 and 1408c8990; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 675, here 685)
// sub_1408c85a0: updates/manages a ref-counted task/effect and its associated TESObjectREFR handle and TLS +0x6a0 state.
void CombatBehaviorSearchInvestigateDoor::Update() {
    SKD_FN(1408c85a0);
    CombatBehaviorSearchInvestigateDoor* self /* src: GUESS (medium) */ = this;
    CombatPath* owner = (CombatPath*)self->path;  // src: GUESS (medium)
    if (owner) {
        owner->Update();
        NiRefObject* curTask = (NiRefObject*)self->path;  // src: GUESS (medium)
        int taskState = ((Struct_1408c85a0_curTask*)curTask)->state;  // src: GUESS (medium)
        if (taskState == 5) {
            RefGuard_1408c85a0 handleRef;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer(&self->searchDoorHandle, &handleRef.p);
            char* targetRef = handleRef.p;  // src: GUESS (medium)
            if (targetRef) {
                Struct_1408c85a0_tlsState* tlsState = (Struct_1408c85a0_tlsState*)tls_6a0_tls6a0;  // src: GUESS (medium)
                char* manager = (char*)(*(char***)((Struct_1408c85a0_unk158*)tlsState->controller)->context);  // src: GUESS (low)
                CombatGroup_FailedToInvestigateSearchDoor(manager, (TESObjectREFR*)targetRef);
            }
            Opaque_1408c85a0_tlsObj* tlsObj = (Opaque_1408c85a0_tlsObj*)tls_6a0_tls6a0;  // src: GUESS (medium)
            ((void (*)(char*, bool))CombatBehaviorThread_SetStatus)((char*)tlsObj, true);
            CombatBehaviorThread_Ascend((char*)tlsObj);
        } else if ((unsigned)(taskState - 1) > 2) {
            if (curTask) {
                self->path = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&curTask->_refCount, -1) == 1) {
                    curTask->DeleteThis();
                }
            }
        }
    } else {
        RefGuard_1408c85a0 handleRef;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&self->searchDoorHandle, &handleRef.p);
        char* targetRef = handleRef.p;  // src: GUESS (medium)
        if (targetRef) {
            Struct_1408c85a0_tlsState* tlsState = (Struct_1408c85a0_tlsState*)tls_6a0_tls6a0;  // src: GUESS (medium)
            Struct_1408c85a0_mgrSlot* mgrSlot = (Struct_1408c85a0_mgrSlot*)*(char**)&((Struct_1408c85a0_unk158*)tlsState->controller)->context;  // src: GUESS (low)
            CombatGroup_InvestigatedSearchDoor((char*)mgrSlot->combatGroup, (TESObjectREFR*)targetRef);
            Struct_1408c85a0* mgrSlot2 = (Struct_1408c85a0*)*(char**)(((Struct_1408c85a0_tlsState*)tls_6a0_tls6a0)->controller + 0x20);  // src: GUESS (low)
            char* target;  // src: GUESS (medium)
            unsigned handle;  // src: GUESS (medium)
            if ((unsigned int)mgrSlot2->unkC8 != 0) {
                target = (char*)mgrSlot2->unkD0;
                handle = 0;
            } else {
                handle = mgrSlot2->unk28;
                target = nullptr;
            }
            HandleOrPtr handlePtr;  // src: GUESS (medium)
            handlePtr.h = handle;
            handlePtr.p = target;
            SplitRefGuard splitRef;  // src: GUESS (medium)
            if (handle != 0) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePtr.h, &splitRef.p);
                target = splitRef.p;
                splitRef.q = target;
            } else {
                splitRef.q = target;
            }
            if (!Actor_GetCurrentProcessType(target)) {
                Actor_FadeOut(target);
                self->fadeTimer.startTime = AITimer_fTimer;
                self->fadeTimer.targetTime = 3.0f;
            }
            self->searchDoorHandle = 0;
        } else {
            if (AITimer_fTimer - self->fadeTimer.startTime > self->fadeTimer.targetTime) {
                CombatBehaviorThread_Ascend(tls_6a0_tls6a0);
            }
        }
    }
}

// sub_1408c8860  name: CombatBehaviorSearchInvestigateDoor::Exit  // src: FO4_PDB (order: between 1408c7380 and 1408c8990; position, no other candidate close, 2 direct neighbours paired; FO4 size 270, here 294)
// Reads TLS actor/handle state, normalises a float angle into [0, 2pi], applies it, and releases a refcounted handle.
void CombatBehaviorSearchInvestigateDoor::Exit() {
    SKD_FN(1408c8860);
    CombatBehaviorSearchInvestigateDoor* self /* src: GUESS (high) */ = this;
    if (self->fadeTimer.targetTime != 0.0f) {
        char** tlsArr = *(char***)((char*)NtCurrentTeb() + 0x58);  // src: GUESS (high) TLS slot array
        Struct_1408c8860_tlsBlock* tlsBlock = (Struct_1408c8860_tlsBlock*)tlsArr[g_tls_index];  // src: GUESS (medium) per-thread block
        Struct_1408c8860_aiState* aiState = (Struct_1408c8860_aiState*)((Struct_1408c8860_unk158*)tlsBlock->currentThread->unk158)->threadContext;  // src: GUESS (medium) nested state object
        char* handleObj;  // src: GUESS (medium) object the handle refers to
        struct {
            unsigned refHandle;
            unsigned pad;
            long long ptrValue;
        } handleKey;  // src: GUESS (low) handle key for lookup
        char* handleOut[2];  // src: GUESS (medium) out-params of handle lookup
        if (aiState->useActorPointers) {
            handleObj = (char*)aiState->handleObj;
            handleKey.refHandle = 0;
        } else {
            handleKey.refHandle = aiState->refHandle;
            handleObj = 0;
        }
        handleKey.ptrValue = (long long)handleObj;
        handleOut[0] = 0;
        if (handleKey.refHandle)
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handleKey.refHandle, handleOut);  // BSPointerHandle::get
        Actor* refHolder = (Actor*)handleOut[0];  // src: GUESS (medium) refcounted holder
        Actor* actor = refHolder;  // src: GUESS (medium) actor the heading applies to
        handleOut[1] = (char*)actor;
        if (actor) {
            float heading = actor->GetHeading(0) + 3.1415927f;  // src: GUESS (high) heading in radians
            // Normalise into [0, 2pi].
            for (; heading < 0.0f; heading = heading + 6.2831855f);
            for (; heading > 6.2831855f; heading = heading + -6.2831855f);
            actor->SetHeading(heading);  // Actor::SetHeading
            Actor_FadeIn(actor);
        }
        if (refHolder) {
            volatile long* refCount = (volatile long*)&refHolder->_refCount;  // src: GUESS (high) refcount field
            int remaining = _InterlockedExchangeAdd(refCount, -1) - 1;  // src: GUESS (high) count after release
            if ((remaining & 0x3ff) == 0)
                static_cast<BSHandleRefObject&>(*refHolder).DeleteThis();
        }
    }
}

// sub_1408c8990  name: CombatBehaviorSearchInvestigateDoor::SaveGame  // src: FO4_PDB (order: between 1408c6470 and 1408c9b10; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 132, here 147)
// sub_1408c8990: calls two helpers on this+0xC/stream, looks up a refcounted object via sub_14017ebe0, releases it (virtual slot 1 when count hits a 0x400 boundary).
void CombatBehaviorSearchInvestigateDoor::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1408c8990);
    clib::BSTArray<void>* self /* src: GUESS (high) */ = (clib::BSTArray<void>*)this;
    CombatObject_Save(stream, self->data);
    AITimer_SaveGame(&((Struct_1408c8990_self*)self)->fadeTimer, stream);
    unsigned handle = self->capacity;  // src: GUESS (medium)
    Struct_1408c8990_obj* resolvedObj = 0;  // src: GUESS (medium)
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&handle, &resolvedObj);
    Struct_1408c8990_obj* obj = resolvedObj;  // src: GUESS (medium)
    stream->WriteTag3((unsigned long long)resolvedObj);
    if (obj) {
        // Release: drop refcount; slot 1 runs when it crosses a 0x400 boundary.
        unsigned refCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) - 1;  // src: GUESS (medium)
        if ((refCount & 0x3FF) == 0)
            ((NiRefObject*)&obj->handleRefObject)->DeleteThis();
    }
}
