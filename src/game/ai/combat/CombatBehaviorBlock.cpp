// CombatBehaviorBlock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorBlock.h
#include "types/CombatBehaviorBlock.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/Actor.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSSaveGameBuffer.h"
namespace {
// Struct_140880070_targetRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140880070_targetRef {
    unsigned char _pad_0[0x54];
    float locationX;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_140880070_targetRef) == 0x58, "Struct_140880070_targetRef layout");
}
namespace {
struct Struct_140880070_combatState3;
}
namespace {
// Struct_140880070_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140880070_unk158 {
    unsigned char _pad_0[0x20];
    Struct_140880070_combatState3* unk20;  // 20
};
static_assert(sizeof(Struct_140880070_unk158) == 0x28, "Struct_140880070_unk158 layout");
}
namespace {
// Struct_140880070_subState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140880070_subState {
    unsigned char _pad_0[0x8];
    char canBlock;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140880070_subState) == 0x9, "Struct_140880070_subState layout");
}
namespace {
// Struct_140880070_combatCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140880070_combatCtx {
    unsigned char _pad_0[0x158];
    Struct_140880070_unk158* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140880070_combatCtx) == 0x160, "Struct_140880070_combatCtx layout");
}
namespace {
// Struct_140880070_combatState3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140880070_combatState3 {
    unsigned char _pad_0[0x8];
    Struct_140880070_subState* subState;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    unsigned int targetHandle;                 // 28  src: GUESS (low)
    unsigned int actorHandle;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0x98];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    Struct_140880070_targetRef* targetRef;  // D0  src: GUESS (low)
    void* actorRef;                        // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_140880070_combatState3) == 0xE0, "Struct_140880070_combatState3 layout");
}
extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_141b5c730;
extern "C" float DAT_1420a15b8;
extern "C" float DAT_1420a1a50;
extern "C" float DAT_14324430c;
extern "C" unsigned int DAT_14369a278;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" char Actor_IsBlocking(char* self);  // 1406aef60
extern "C" unsigned char CombatAnimation_ConstructAndExecute_0e4c0(char* self, int formIndex);  // 14080e4c0
extern "C" unsigned char CombatUtilities_IsTargetWithinStrikeAngle(long long* param_1, long long* param_2, float* param_3, float* param_4, long long param_5, float param_6, float* param_7, char param_8);  // 140867ca0
extern "C" bool CombatUtilities_IsActorUsingMelee(char* a1);  // 140868df0
extern "C" float CombatUtilities_CalculateAnticipatedDistanceSquared(char* a1, char* a2, float t);  // 14086a530
extern "C" float CombatUtilities_CalculateRelativeVelocity(float* a1, float* a2);  // 14086aa70
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" float CombatAIFormulas_CalcBlockStartDistance(char* self, char* a2);  // 1408f29c0
extern "C" __m128 CombatAIFormulas_CalcBlockTime(char* self);  // 1408f2ae0
// 1408f2ae0
namespace {
struct CachedRef {
    unsigned int handle;  // src: GUESS (medium)
    char* ptr;  // src: GUESS (medium)
};

struct RefHolder {
    char* sp;  // src: GUESS (medium)
    char* ptr;  // src: GUESS (medium)

    ~RefHolder() {
        if (sp) {
            char* refObj = sp + 0x20;
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)refObj)->_refCount) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}
struct Actor;
struct TESObjectREFR;
namespace {
struct Struct_140880320_subA;
}
namespace {
// Struct_140880320_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140880320_unk158 {
    unsigned char _pad_0[0x20];
    Struct_140880320_subA* unk20;  // 20
};
static_assert(sizeof(Struct_140880320_unk158) == 0x28, "Struct_140880320_unk158 layout");
}
namespace {
// Struct_140880320_ctxAfter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140880320_ctxAfter {
    unsigned char _pad_0[0x128];
    unsigned char contextStack[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140880320_ctxAfter) == 0x130, "Struct_140880320_ctxAfter layout");
}
// Opaque_140880320_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140880320_elem;
namespace {
// Struct_140880320_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140880320_ctx {
    unsigned char _pad_0[0x158];
    Struct_140880320_unk158* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140880320_ctx) == 0x160, "Struct_140880320_ctx layout");
}
namespace {
// Struct_140880320_subA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140880320_subA {
    unsigned char _pad_0[0x28];
    unsigned int handleA;                 // 28  src: GUESS (low)
    unsigned int handleB;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0x98];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* refA;                        // D0  src: GUESS (low)
    void* refB;                        // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_140880320_subA) == 0xE0, "Struct_140880320_subA layout");
}
extern "C" unsigned int _tls_index;
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(const TESObjectREFR* a, const TESObjectREFR* b);  // 14086a730
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);  // 140872ff0
extern "C" bool CombatBehaviorContextBlock_CheckStopBlocking(void* a);  // 14087f8f0
extern "C" float CombatAIFormulas_CalcBlockStopDistance(void* self, Actor* a2);  // 1408f2a50
// 1408f2a50
namespace {

struct HandleOrPtr {
    unsigned int handle;
    char* ptr;
};

struct RefGuard {
    char* ref;
    char* ptr;

    __forceinline RefGuard() : ref(nullptr), ptr(nullptr) {}

    // Releases the ref-counted object at ref+0x20 when the count drops to zero.
    __forceinline ~RefGuard() {
        if (ref) {
            char* rcObj = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct TimerData {
    float f0;
    float f4;
    float f8;
    float fC;
    float f10;
    float f14;
};

struct ScrapBuf {
    char** base;
    unsigned int offset;
    unsigned int pad;
};

}
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" void AITimer_SaveGame(float* self /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */);  // 140736e90

// sub_140880070  name: CombatBehaviorBlock::Enter  // src: LE_MAP (order: between 14087f8b0 and 140880660, callees or strings agree)
// sub_140880070: evaluates combat target visibility/range and populates output parameters or resets state
void CombatBehaviorBlock::Enter() {
    SKD_FN(140880070);
    float* outPos /* src: GUESS (medium) */ = (float*)this;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) thread-local block
    Struct_140880070_combatCtx* combatCtx = (Struct_140880070_combatCtx*)tlsBlock->currentThread;  // src: GUESS (medium)
    Struct_140880070_combatState3* combatState = (combatCtx->behaviorController)->unk20;  // src: GUESS (medium)

    Struct_140880070_targetRef* targetRef;  // src: GUESS (medium)
    unsigned int targetHandle;  // src: GUESS (medium)
    if (combatState->cacheCount != 0) {
        targetRef = combatState->targetRef;
        targetHandle = 0;
    } else {
        targetHandle = combatState->targetHandle;
        targetRef = nullptr;
    }

    CachedRef ref1;  // src: GUESS (medium)
    ref1.handle = targetHandle;
    ref1.ptr = (char*)targetRef;

    RefHolder holder1;  // src: GUESS (medium)
    holder1.sp = nullptr;
    if (targetHandle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&ref1.handle, &holder1.sp);
        targetRef = (Struct_140880070_targetRef*)holder1.sp;
        holder1.ptr = holder1.sp;
        combatCtx = (Struct_140880070_combatCtx*)tlsBlock->currentThread;
    } else {
        holder1.ptr = (char*)targetRef;
    }

    Struct_140880070_combatState3* combatState2 = (combatCtx->behaviorController)->unk20;  // src: GUESS (medium)
    char* actorRef;  // src: GUESS (medium)
    unsigned int actorHandle;  // src: GUESS (medium)
    if (combatState2->cacheCount != 0) {
        actorRef = (char*)combatState2->actorRef;
        actorHandle = 0;
    } else {
        actorHandle = combatState2->actorHandle;
        actorRef = nullptr;
    }

    CachedRef ref2;  // src: GUESS (medium)
    ref2.handle = actorHandle;
    ref2.ptr = actorRef;

    RefHolder holder2;  // src: GUESS (medium)
    holder2.sp = nullptr;
    if (actorHandle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&ref2.handle, &holder2.sp);
        actorRef = holder2.sp;
        combatCtx = (Struct_140880070_combatCtx*)tlsBlock->currentThread;
    }
    holder2.ptr = actorRef;

    Struct_140880070_combatState3* combatState3 = (combatCtx->behaviorController)->unk20;  // src: GUESS (medium)
    Struct_140880070_subState* subState = combatState3->subState;  // src: GUESS (low)

    float negThresh = fCombatBlockMaxTargetRetreatVelocity;  // src: GUESS (low) negated range threshold
    float distSq;  // src: GUESS (medium) squared distance to target
    float maxDist;  // src: GUESS (medium) strafe/style range limit

    if (subState->canBlock != 0 &&
        !Actor_IsBlocking(actorRef) &&
        CombatUtilities_IsActorUsingMelee(actorRef) &&
        CombatUtilities_IsTargetWithinStrikeAngle(
            (long long*)actorRef,
            (long long*)targetRef,
            (float*)(actorRef + 0x54),
            &targetRef->locationX,
            0,
            kFloat_1_copy10,
            nullptr,
            0) &&
        CombatUtilities_CalculateRelativeVelocity((float*)actorRef, &targetRef->locationX) >
            _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(negThresh), kMask_AllS_copy3)) &&
        (distSq = CombatUtilities_CalculateAnticipatedDistanceSquared((char*)targetRef, actorRef, fCombatAnticipateTime),
         maxDist = CombatAIFormulas_CalcBlockStartDistance((char*)targetRef, actorRef),
         distSq <= maxDist * maxDist)) {
        CombatAnimation_ConstructAndExecute_0e4c0((char*)targetRef, 3);
        float val = _mm_cvtss_f32(CombatAIFormulas_CalcBlockTime((char*)targetRef));  // src: GUESS (medium)
        outPos[0] = AITimer_fTimer;
        outPos[1] = val;
        outPos[2] = AITimer_fTimer;
        outPos[3] = 0.25f;
        outPos[4] = AITimer_fTimer;
        outPos[5] = 1.0f;
    } else {
        Struct_140880070_combatCtx* curCtx = (Struct_140880070_combatCtx*)tlsBlock->currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)curCtx, (char*)1);
        CombatBehaviorThread_Ascend((char*)curCtx);
    }
}

// sub_140880320  name: CombatBehaviorBlock::Update  // src: LE_MAP (matched by hand, confidence: high: object order, vtable slot of the function that jumps to it; CombatBehaviorBlock::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlock> jumps to it)
// Reconstructs sub_140880320: updates timer state and triggers context actions for two resolved reference handles.
void CombatBehaviorBlock::Update() {
    SKD_FN(140880320);
    TimerData* timer /* src: GUESS (medium) */ = (TimerData*)this;
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (low)
    Struct_140880320_ctx* ctx = (Struct_140880320_ctx*)tlsBase->currentThread;  // src: GUESS (low)
    Struct_140880320_subA* subA = (ctx->controller)->unk20;  // src: GUESS (low)

    char* refA;  // src: GUESS (low)
    unsigned int handleA;  // src: GUESS (low)
    if (subA->useActorPointers != 0) {
        refA = (char*)subA->refA;
        handleA = 0;
    } else {
        handleA = subA->handleA;
        refA = nullptr;
    }

    HandleOrPtr hpA;  // src: GUESS (low)
    hpA.handle = handleA;
    hpA.ptr = refA;

    RefGuard guardA;  // src: GUESS (low)
    if (handleA != 0) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&hpA.handle, &guardA.ref);  // src: GUESS (low)
        refA = guardA.ref;
        guardA.ptr = guardA.ref;
        ctx = (Struct_140880320_ctx*)tlsBase->currentThread;
    } else {
        guardA.ptr = refA;
    }

    Struct_140880320_subA* subB = (ctx->controller)->unk20;  // src: GUESS (low)
    Actor* refB;  // src: GUESS (low) [retyped refB -> Actor: GUESS (confidence: medium), read off the code]
    unsigned int handleB;  // src: GUESS (low)
    if (subB->useActorPointers != 0) {
        refB = (Actor*)subB->refB;
        handleB = 0;
    } else {
        handleB = subB->handleB;
        refB = nullptr;
    }

    HandleOrPtr hpB;  // src: GUESS (low)
    hpB.handle = handleB;
    hpB.ptr = (char*)refB;

    RefGuard guardB;  // src: GUESS (low)
    if (handleB != 0) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&hpB.handle, &guardB.ref);  // src: GUESS (low)
        refB = (Actor*)guardB.ref;
        guardB.ptr = guardB.ref;
    } else {
        guardB.ptr = (char*)refB;
    }

    bool doAction = false;  // src: GUESS (medium)
    if (timer->fC == 0.0f) {
        ((void (*)(void* a, void* b))CombatBehaviorThread_SetStatus)(tlsBase->currentThread, nullptr);
        timer->f8 = AITimer_fTimer;
        timer->fC = 0.25f;
    }

    float now = AITimer_fTimer;  // src: GUESS (medium)
    if (now - timer->f8 > timer->fC) {
        CombatBehaviorThread_Descend(tlsBase->currentThread, nullptr);
        timer->fC = 0.0f;
    } else if (now - timer->f0 > timer->f4) {
        doAction = true;
    } else if (now - timer->f10 > timer->f14) {
        float dist = CombatAIFormulas_CalcBlockStopDistance(refA, refB);  // src: GUESS (low)
        float distSq = CombatUtilities_CalculateDistanceSquared_6a730((const TESObjectREFR*)refA, (const TESObjectREFR*)refB);  // src: GUESS (low)
        if (distSq > dist * dist) {
            doAction = true;
        }
        timer->f10 = AITimer_fTimer;
        timer->f14 = 1.0f;
    }

    Struct_140880320_ctxAfter* ctxAfter = (Struct_140880320_ctxAfter*)tlsBase->currentThread;  // src: GUESS (low)
    ScrapBuf sb = *(ScrapBuf*)ctxAfter->contextStack;  // src: GUESS (low)
    Opaque_140880320_elem* elem = nullptr;  // src: GUESS (low)
    if (sb.base != nullptr) {
        elem = (Opaque_140880320_elem*)(*sb.base + sb.offset);
    }

    if (doAction) {
        if (CombatBehaviorContextBlock_CheckStopBlocking(elem)) {
            ((void (*)(void* a))CombatBehaviorThread_Ascend)(tlsBase->currentThread);
        }
    }
}

// sub_1408806a0  name: CombatBehaviorBlock::LoadGame  // src: FO4_PDB (order: between 14087f810 and 140880fb0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 55, here 55)
// sub_1408806a0: calls LoadOffsetPoint2D (sub_140736f20) on three float-pair slots (+0, +8, +0x10) with the same stream; tail-calls the last
void CombatBehaviorBlock::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408806a0);
    float* pairs /* src: GUESS (medium) */ = (float*)this;
    AITimer_LoadGame(pairs, stream);
    AITimer_LoadGame(pairs + 2, stream);
    AITimer_LoadGame(pairs + 4, stream);
}

// sub_140880660  name: CombatBehaviorBlock::SaveGame  // src: FO4_PDB (order: between 14087f810 and 1408806a0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 55, here 55)
// sub_140880660: calls sub_140736e90 on self, self+2 floats, self+4 floats with the same stream; tail-calls the last.
void CombatBehaviorBlock::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140880660);
    float* points /* src: GUESS (low) */ = (float*)this;
    AITimer_SaveGame(points, stream);
    AITimer_SaveGame(points + 2, stream);
    AITimer_SaveGame(points + 4, stream);
}
