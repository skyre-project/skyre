// CombatBehaviorHide: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorHide.h
#include "types/CombatBehaviorHide.h"
#include "types/NiRefObject.h"
#include "types/Character.h"
#include "types/Struct_140898650.h"
#include "types/CombatBehaviorContext.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"

namespace {
// Struct_1408a0ec0_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408a0ec0_unk20 {
    unsigned char _pad_0[0x8];
    char* targetState;  // 08  src: GUESS (low)
};
}
struct Actor;
struct Character;
struct TESObjectREFR;
namespace {
// Struct_1408a0ec0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a0ec0_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a0ec0_unk158) == 0x28, "Struct_1408a0ec0_unk158 layout");
}
namespace {
// Struct_1408a0ec0_targetInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408a0ec0_targetInfo {
    unsigned char _pad_0[0x9];
    char isDetected;  // 09  src: GUESS (low)
    unsigned char _pad_A[0x1E];
    float lastSeenTime;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1408a0ec0_targetInfo) == 0x30, "Struct_1408a0ec0_targetInfo layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle /* src: GUESS (high) */, void* out /* src: GUESS (high) */);  // 1402676c0
extern "C" float CombatUtilities_GetAttackerTargetExtents(TESObjectREFR* p1 /* src: GUESS (medium) */, Actor* p2 /* src: GUESS (medium) */);  // 1408669a0
extern "C" float CombatUtilities_CalculateAnticipatedDistanceSquared(Character* target1 /* src: GUESS (medium) */, TESObjectREFR* target2 /* src: GUESS (medium) */, float t /* src: GUESS (low) */);  // 14086a530
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(const TESObjectREFR* a /* src: GUESS (medium) */, const TESObjectREFR* b /* src: GUESS (medium) */);  // 14086a730
extern "C" void CombatBehaviorThread_Ascend(void* mgr /* src: GUESS (medium) */);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* mgr /* src: GUESS (medium) */, void* flag /* src: GUESS (low) */);  // 1408732d0
extern "C" float DAT_14324430c;
extern "C" float DAT_1420a15b8;
extern "C" float DAT_1420a35f8;
extern "C" float DAT_1420a35e0;
extern "C" __declspec(thread) char* tls_currentThread;
namespace {

struct HandleOrPtr {
    unsigned int handle;
    char* ptr;
};

struct RefGuard {
    char* ref;
    char* ptr;

    __forceinline ~RefGuard() {
        char* p = ref;  // src: GUESS (medium)
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* obj = p + 0x20;  // src: GUESS (medium)
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

}
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90

// sub_1408a0ec0  name: CombatBehaviorHide::Update  // src: LE_MAP (?Update@CombatBehaviorHide@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408a0ec0: updates combat target distance/timer state and triggers path/combat refresh
void CombatBehaviorHide::Update() {
    SKD_FN(1408a0ec0);
    float* timer /* src: GUESS (medium) */ = (float*)this;
    if (AITimer_fTimer - timer[0] > timer[1]) {
        CombatBehaviorThread_Ascend(tls_currentThread);
        return;
    }

    if (AITimer_fTimer - timer[2] > timer[3]) {
        Struct_140898650* combatMgr = (Struct_140898650*)tls_currentThread;  // src: GUESS (medium)
        CombatBehaviorContext* ctx = (CombatBehaviorContext*)((Struct_1408a0ec0_unk158*)combatMgr->activeBehavior)->context;  // src: GUESS (medium)

        Character* target1;  // src: GUESS (medium) [retyped target1 -> Character: GUESS (confidence: medium), read off the code]
        unsigned int handle1;  // src: GUESS (medium)
        if (ctx->state != 0) {
            target1 = (Character*)ctx->cachedAttacker;
            handle1 = 0;
        } else {
            handle1 = ctx->attackerHandle;
            target1 = nullptr;
        }

        HandleOrPtr firstPair;  // src: GUESS (medium)
        firstPair.handle = handle1;
        firstPair.ptr = (char*)target1;

        RefGuard firstGuard;  // src: GUESS (medium)
        firstGuard.ref = nullptr;
        if (handle1 != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&firstPair.handle, &firstGuard.ref);
            target1 = (Character*)firstGuard.ref;
            firstGuard.ptr = firstGuard.ref;
            combatMgr = (Struct_140898650*)tls_currentThread;
        } else {
            firstGuard.ptr = (char*)target1;
        }

        CombatBehaviorContext* ctx2 = (CombatBehaviorContext*)((Struct_1408a0ec0_unk158*)combatMgr->activeBehavior)->context;  // src: GUESS (medium)
        char* target2;  // src: GUESS (medium)
        unsigned int handle2;  // src: GUESS (medium)
        if (ctx2->state != 0) {
            target2 = (char*)ctx2->cachedTarget;
            handle2 = 0;
        } else {
            handle2 = ctx2->targetHandle;
            target2 = nullptr;
        }

        HandleOrPtr secondPair;  // src: GUESS (medium)
        secondPair.handle = handle2;
        secondPair.ptr = target2;

        RefGuard secondGuard;  // src: GUESS (medium)
        secondGuard.ref = nullptr;
        if (handle2 != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&secondPair.handle, &secondGuard.ref);
            target2 = secondGuard.ref;
            combatMgr = (Struct_140898650*)tls_currentThread;
        }
        secondGuard.ptr = target2;

        Struct_1408a0ec0_targetInfo* targetInfo = (Struct_1408a0ec0_targetInfo*)((Struct_1408a0ec0_unk20*)(((Struct_1408a0ec0_unk158*)combatMgr->activeBehavior)->context))->targetState;  // src: GUESS (low)
        if (target2 != nullptr) {
            if (targetInfo->isDetected != 0) {
                float dist = CombatUtilities_CalculateAnticipatedDistanceSquared(target1, (TESObjectREFR*)target2, fCombatAnticipateTime);  // src: GUESS (medium)
                float bias = fCombatHideFailedTargetLOSDistance;  // src: GUESS (low)
                float radius = CombatUtilities_GetAttackerTargetExtents(target1, (Actor*)target2) + bias;  // src: GUESS (medium)
                if (dist < radius * radius) {
                    goto do_update;
                }
            } else {
                float bias = fCombatHideFailedTargetDistance;  // src: GUESS (low)
                float radius = CombatUtilities_GetAttackerTargetExtents(target1, (Actor*)target2);  // src: GUESS (medium)
                float dist = CombatUtilities_CalculateDistanceSquared_6a730((const TESObjectREFR*)target1, (const TESObjectREFR*)target2);  // src: GUESS (medium)
                float radiusSum = bias + radius;  // src: GUESS (low)
                if (dist < radiusSum * radiusSum) {
                    goto do_update;
                }
            }
        }

        if (targetInfo->lastSeenTime > timer[0]) {
        do_update:
            Struct_140898650* mgrForUpdate = (Struct_140898650*)tls_currentThread;  // src: GUESS (medium)
            CombatBehaviorThread_SetStatus(mgrForUpdate, (char*)(uintptr_t)1);
            CombatBehaviorThread_Ascend(mgrForUpdate);
        }

        timer[2] = AITimer_fTimer;
        timer[3] = 0.5f;
    }
}

// sub_1408a1190  name: CombatBehaviorHide::SaveGame  // src: LE_MAP (?SaveGame@CombatBehaviorHide@@QBEXPAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 3.3 above the next one)
// sub_1408a1190: calls sub_140736e90 on a1 and a1+2, then sub_140639f00(a2, a1+4, 4).
void CombatBehaviorHide::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408a1190);
    float* self /* src: GUESS (medium) */ = (float*)this;
    AITimer_SaveGame(self, stream);
    AITimer_SaveGame(self + 2, stream);
    stream->SaveDataEndian(self + 4, 4u);
}
