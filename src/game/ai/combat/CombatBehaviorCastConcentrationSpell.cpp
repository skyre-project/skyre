// CombatBehaviorCastConcentrationSpell: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorCastConcentrationSpell.h
#include "types/CombatBehaviorCastConcentrationSpell.h"
#include "types/CombatBehaviorTreeNodeObjectBase.h"
#include <intrin.h>
#include "types/CombatBehaviorTreeNode.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include <string.h>
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
struct CombatBehaviorTreeNode;
struct CombatBehaviorTreeNodeObjectBase;
namespace {
// Struct_1408b5490_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b5490_unk6A0 {
    unsigned char _pad_0[0x128];
    unsigned char currentContextPtr[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408b5490_unk6A0) == 0x130, "Struct_1408b5490_unk6A0 layout");
}
namespace {
}
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_14324430c;
extern "C" float DAT_1420a2a70;
extern "C" bool CombatProjectileAimController_CheckRange(void* a);  // 14080ba70
extern "C" unsigned char CombatBehaviorContextMagic_CheckStartCast(CombatBehaviorTreeNodeObjectBase* a);  // 1408b4860
extern "C" unsigned char CombatBehaviorContextMagic_CheckDetection(CombatBehaviorTreeNodeObjectBase* a);  // 1408b4a00
extern "C" char CombatBehaviorContextMagic_CheckAim(CombatBehaviorTreeNode* a, float b);  // 1408b4b00
extern "C" char CombatBehaviorContextMagic_CastSpell(char* a, unsigned char b);  // 1408b42d0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
struct CombatProjectileAimController;
namespace {
// Struct_1408b5580_combatState_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b5580_combatState_3 {
    unsigned char _pad_0[0x128];
    unsigned char currentNodeRef[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408b5580_combatState_3) == 0x130, "Struct_1408b5580_combatState_3 layout");
}
namespace {
// Struct_1408b5580_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b5580_unk158 {
    unsigned char _pad_0[0x20];
    char* threadContext;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b5580_unk158) == 0x28, "Struct_1408b5580_unk158 layout");
}
namespace {
// Struct_1408b5580_combatState_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b5580_combatState_2 {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b5580_combatState_2) == 0x160, "Struct_1408b5580_combatState_2 layout");
}
namespace {
struct Struct_1408b5580_combatState;
}
namespace {
// Struct_1408b5580_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b5580_threadCtx {
    unsigned char _pad_0[0x6A0];
    Struct_1408b5580_combatState* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408b5580_threadCtx) == 0x6A8, "Struct_1408b5580_threadCtx layout");
}
extern "C" float DAT_14324430C;
extern "C" float DAT_1420a2b30;
extern "C" CombatProjectileAimController* CombatBehaviorContextMagic_StopCast(CombatBehaviorTreeNode* a);  // 1408b4780
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20

// sub_1408b5490  name: CombatBehaviorCastConcentrationSpell::Enter  // src: FO4_PDB (order: between 1408b4fc0 and 1408b5bc0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 233, here 226)
// sub_1408b5490: TLS-cached state probe; on success writes {dword_14324430C, 1.0f} to a1, else runs the reset path.
// sub_14080ba70  name: CombatProjectileAimController::CheckRange  // src: GUESS (confidence: high) (compares squared distance of two stored aim points with a radius sum; gates spell and ranged casting)
char CombatBehaviorCastConcentrationSpell::Enter() {
    SKD_FN(1408b5490);
    CombatBehaviorCastConcentrationSpell* out /* src: GUESS (medium) */ = this;
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread data block
    union {
        __m128i v;
        struct {
            char* p;
            unsigned int off;
        } s;
    } probe;  // src: GUESS (medium) cached pointer pair loaded in one 16-byte read
    probe.v = _mm_loadu_si128((__m128i*)((Struct_1408b5490_unk6A0*)tlsBase->currentThread)->currentContextPtr);
    CombatBehaviorTreeNodeObjectBase* state;  // src: GUESS (low) object resolved from the cached pair
    if (probe.s.p)
        state = (CombatBehaviorTreeNodeObjectBase*)(*(uintptr_t*)probe.s.p + probe.s.off);
    else
        state = 0;
    char probeResult;  // src: GUESS (medium) value returned by the flag check
    // gate chain: child check, TryExecuteOnTarget, IsResolvedTargetMatching, threshold, flag check
    if ((!state->children || CombatProjectileAimController_CheckRange(state->children)) && CombatBehaviorContextMagic_CheckStartCast(state) && CombatBehaviorContextMagic_CheckDetection(state) && CombatBehaviorContextMagic_CheckAim(state, fCombatMagicProjectileFiringArc) && (probeResult = CombatBehaviorContextMagic_CastSpell((char*)state, out->dualCast)) != 0) {
        out->checkCastTimerStartTime = AITimer_fTimer;
        out->checkCastTimerTargetTime = 0x3f800000;
        return probeResult;  // src: GUESS (low)
    } else {
        // reset path: flag the cached block and ascend the combat behaviour thread
        char* resetTarget = (char*)tlsBase->currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus(resetTarget, (char*)1);
        CombatBehaviorThread_Ascend(resetTarget);
        return probeResult;  // src: GUESS (low)
    }
}

// sub_1408b5580  name: CombatBehaviorCastConcentrationSpell::Update  // src: LE_MAP (?Update@CombatBehaviorCastConcentrationSpell@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408b5580: clamp-and-reset of a float pair; if (C - a1[0]) > a1[1], run TLS-guarded update chain and set a1 = {C, 0.25}.
void CombatBehaviorCastConcentrationSpell::Update() {
    SKD_FN(1408b5580);
    float* timer /* src: GUESS (low) (pair of timestamp and duration) */ = (float*)this;
    if ((DAT_14324430C - timer[0]) > timer[1]) {
        Struct_1408b5580_threadCtx* threadCtx = (Struct_1408b5580_threadCtx*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium) (TLS thread-local data)
        Struct_1408b5580_combatState_2* combatState = (Struct_1408b5580_combatState_2*)threadCtx->currentThread;  // src: GUESS (low) (per-thread combat state)
        union {
            __m128i x;
            struct {
                char* p;
                unsigned int hi;
            } s;
        } loaded;  // src: GUESS (low) (16-byte load from combat state)
        loaded.x = _mm_loadu_si128((const __m128i*)((Struct_1408b5580_combatState_3*)combatState)->currentNodeRef);
        CombatBehaviorTreeNode* node;  // src: GUESS (low) (behavior node resolved from handle)
        if (loaded.s.p)
            node = (CombatBehaviorTreeNode*)(*(char**)loaded.s.p + loaded.s.hi);
        else
            node = 0;
        // Any failed check below aborts the cast and ascends the combat thread.
        if (!*(int*)(*(char**)node + 0x30) || ((bool (*)(void*, void*))(*(CombatBehaviorTreeNode_vtbl**)(node->parent))->LoadGame)(node->parent, ((Struct_1408b5580_unk158*)combatState->controller)->threadContext) || (node->children != nullptr && !CombatProjectileAimController_CheckRange(node->children)) || !CombatBehaviorContextMagic_CheckAim(node, fCombatMagicConcentrationFiringArcMult * fCombatMagicProjectileFiringArc)) {
            CombatBehaviorContextMagic_StopCast(node);
            CombatBehaviorThread_Ascend(threadCtx->currentThread);  // Ascend the combat thread
        }
        *(float*)timer = DAT_14324430C;  // restart the throttle window
        timer[1] = 0.25f;
    }
}

// sub_1408b5730  name: CombatBehaviorCastConcentrationSpell::LoadGame  // src: FO4_PDB (order: between 1408b5490 and 1408b5bc0; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 52, here 52)
void CombatBehaviorCastConcentrationSpell::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1408b5730);
    float* self /* src: GUESS (medium) */ = (float*)this;
    AITimer_LoadGame(self, stream);
    stream->LoadDataEndian(self + 2, 1u);
}
