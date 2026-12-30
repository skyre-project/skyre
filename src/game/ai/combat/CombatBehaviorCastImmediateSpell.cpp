// CombatBehaviorCastImmediateSpell: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorCastImmediateSpell.h
#include "types/CombatBehaviorCastImmediateSpell.h"
#include "types/CombatBehaviorTreeNode.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/CombatProjectileAimController.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "skd_ints.h"
struct CombatBehaviorTreeNodeObjectBase;
namespace {
// Struct_1408b5180_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b5180_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b5180_unk00) == 0x130, "Struct_1408b5180_unk00 layout");
}
namespace {
}
namespace {
// Struct_1408b5180_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b5180_ctx {
    Struct_1408b5180_unk00* cleanupObj;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b5180_ctx) == 0x8, "Struct_1408b5180_ctx layout");
}
// Opaque_1408b5180_cleanupObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b5180_cleanupObj;
extern "C" unsigned int DAT_14369a278;
extern "C" bool CombatProjectileAimController_CheckRange(void* a);  // 14080ba70
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" unsigned char CombatBehaviorContextMagic_CheckStartCast(CombatBehaviorTreeNodeObjectBase* a);  // 1408b4860
extern "C" char CombatBehaviorContextMagic_CastSpell(char* a, char b);  // 1408b42d0
struct CombatBehaviorTreeNode;
struct CombatProjectileAimController;
struct MagicCaster;
namespace {
// Struct_1408b5230_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b5230_unk6A0 {
    unsigned char _pad_0[0x128];
    unsigned char currentNodeRef[0x30];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* controller;                       // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b5230_unk6A0) == 0x160, "Struct_1408b5230_unk6A0 layout");
}
namespace {
}
extern "C" unsigned int DAT_14324430c;
extern "C" float DAT_1420a2a70;
extern "C" CombatProjectileAimController* CombatBehaviorContextMagic_StopCast(CombatBehaviorTreeNode* s);  // 1408b4780
extern "C" char CombatBehaviorContextMagic_CheckAim(CombatBehaviorTreeNode* s, float f);  // 1408b4b00
extern "C" void sub_1408b4520(CombatBehaviorTreeNode* s);
extern "C" void CombatProjectileAimController_UpdateAimPoint(CombatProjectileAimController* p);  // 14080c230
extern "C" unsigned char CombatBehaviorContextMagic_CheckDetection(CombatBehaviorTreeNodeObjectBase* s);  // 1408b4a00
extern "C" void MagicCaster_StartCast(MagicCaster* s);  // 1405cdc00
extern "C" void CombatBehaviorAccessors_Fail(char* a);  // 1408728f0
namespace {
struct Ref16 {
    char* p;
    unsigned int off;
    unsigned int pad;
};
}
namespace {
// Struct_1408b53a0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b53a0_ctx {
    unsigned char _pad_0[0x128];
    unsigned char currentNodeRef[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408b53a0_ctx) == 0x130, "Struct_1408b53a0_ctx layout");
}
namespace {
// Struct_1408b53a0_obj_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408b53a0_obj::unk00; class not known)
struct Struct_1408b53a0_obj_unk00 {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_1408b53a0_obj_unk00) == 0x34, "Struct_1408b53a0_obj_unk00 layout");
}
namespace {
// Struct_1408b53a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b53a0_obj {
    Struct_1408b53a0_obj_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1408b53a0_obj) == 0x8, "Struct_1408b53a0_obj layout");
}

// sub_1408b5180  name: CombatBehaviorCastImmediateSpell::Enter  // src: FO4_PDB (order: between 1408b4fc0 and 1408b5bc0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 171, here 164)
// Looks up the TLS-held object, validates a node via callee checks, and on failure runs a cleanup path.
char CombatBehaviorCastImmediateSpell::Enter() {
    SKD_FN(1408b5180);
    CombatBehaviorCastImmediateSpell* node /* src: GUESS (low) */ = this;
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)  // TEB thread-local storage pointer
    Struct_1408b5180_ctx* ctx = (Struct_1408b5180_ctx*)(((char**)tlsBase)[(uint64_t)g_tls_index] + 0x6A0);  // src: GUESS (medium)
    __m128i ptrAndIndex = _mm_loadu_si128((const __m128i*)(ctx->cleanupObj)->unk128);  // src: GUESS (low)
    CombatBehaviorTreeNode* base = (CombatBehaviorTreeNode*)_mm_cvtsi128_si64(ptrAndIndex);  // src: GUESS (low)
    // Null base yields a null target; the callees below reject it.
    CombatBehaviorTreeNode* target = (CombatBehaviorTreeNode*)(base ? (*(char**)base + (unsigned)_mm_extract_epi32(ptrAndIndex, 2)) : (char*)0);  // src: GUESS (low)
    char* child = (char*)target->children;  // src: GUESS (low)
    char flag;  // src: GUESS (medium)
    if ((child && !CombatProjectileAimController_CheckRange(child)) || !CombatBehaviorContextMagic_CheckStartCast((CombatBehaviorTreeNodeObjectBase*)target) || (flag = CombatBehaviorContextMagic_CastSpell((char*)target, node->dualCast)) == 0) {
        Opaque_1408b5180_cleanupObj* cleanupObj = (Opaque_1408b5180_cleanupObj*)ctx->cleanupObj;  // src: GUESS (low)
        CombatBehaviorThread_SetStatus(cleanupObj, (char*)1);
        CombatBehaviorThread_Ascend(cleanupObj);
        return flag;  // src: GUESS (low)
    }
    return flag;  // src: GUESS (low)
}

// sub_1408b5230  name: CombatBehaviorCastImmediateSpell::Update  // src: FO4_PDB (order: between 1408b5180 and 1408b5490; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 351, here 355)
// sub_1408b5230: per-frame timer/state update on a TLS-resolved ref object (a1 = {float timer, float value}).
void CombatBehaviorCastImmediateSpell::Update() {
    SKD_FN(1408b5230);
    CombatBehaviorCastImmediateSpell* timerState /* src: GUESS (medium) */ = this;
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    Ref16 target = *(Ref16*)((Struct_1408b5230_unk6A0*)threadData->currentThread)->currentNodeRef;  // src: GUESS (medium)
    CombatBehaviorTreeNode* node;  // src: GUESS (medium)
    if (target.p)
        node = (CombatBehaviorTreeNode*)(*(long long*)target.p + target.off);
    else
        node = 0;
    float timer = timerState->holdTimer.targetTime;  // src: GUESS (medium)
    if (timer == 0.0f) {
        int nodeType = *(int*)((char*)(*(void**)node) + 0x30);  // src: GUESS (medium)
        if (nodeType == 3) {
            sub_1408b4520(node);
            float progress = ((float (*)(void*, long long))(*(CombatBehaviorTreeNode_vtbl**)node->parent)->GetType)(  // src: GUESS (low)
                node->parent,
                *(long long*)(((Struct_1408b5230_unk6A0*)threadData->currentThread)->controller + 0x20));
            timerState->holdTimer.startTime = *(float*)&AITimer_fTimer;
            timerState->holdTimer.targetTime = progress;
        } else if (nodeType == 0) {
            // node type 0: abort the cast and ascend the thread
            CombatBehaviorContextMagic_StopCast(node);
            CombatBehaviorThread_Ascend(threadData->currentThread);
        }
    } else if ((*(float*)&AITimer_fTimer - timerState->holdTimer.startTime) > timer) {
        if (*(int*)((char*)(*(void**)node) + 0x30)) {
            if (CombatBehaviorContextMagic_CheckDetection((CombatBehaviorTreeNodeObjectBase*)node) && CombatBehaviorContextMagic_CheckAim(node, fCombatMagicProjectileFiringArc)) {
                MagicCaster_StartCast((MagicCaster*)(*(void**)node));
                (*(void (**)(void*, long long))(*(char**)node->parent + 0x58))(
                    node->parent,
                    *(long long*)(((Struct_1408b5230_unk6A0*)threadData->currentThread)->controller + 0x20));
                CombatProjectileAimController* owned = (CombatProjectileAimController*)node->children;  // src: GUESS (low)
                if (owned)
                    CombatProjectileAimController_UpdateAimPoint(owned);
                *(unsigned int*)&timerState->holdTimer.targetTime = 0;
            } else {
                timerState->holdTimer.startTime = *(float*)&AITimer_fTimer;
                *(unsigned int*)&timerState->holdTimer.targetTime = 0x3E800000u;
            }
        } else {
            CombatBehaviorAccessors_Fail((char*)timerState);
        }
    }
}

// sub_1408b53a0  name: CombatBehaviorCastImmediateSpell::Exit  // src: FO4_PDB (order: between 1408b5180 and 1408b5490; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 86, here 88)
// sub_1408b53a0: fetch TLS-slot object at +0x128 (ptr+offset), return its vtable, tail-call sub_1408b4780 if vtable+0x30 != 0.
// static
long long CombatBehaviorCastImmediateSpell::Exit() {
    SKD_FN(1408b53a0);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index global
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) per-thread block
    Struct_1408b53a0_ctx* ctx = (Struct_1408b53a0_ctx*)tlsBase->currentThread;  // src: GUESS (low) context pointer stored in TLS block
    __m128i ctxPair = _mm_loadu_si128((const __m128i*)&ctx->currentNodeRef);  // src: GUESS (low) base/offset pair at +0x128
    __m128i ctxPairCopy;  // src: GUESS (low) stack copy of the pair
    _mm_storeu_si128(&ctxPairCopy, ctxPair);
    u64* ctxBase = (u64*)_mm_cvtsi128_si64(ctxPair);  // src: GUESS (low) base pointer of the pair
    Struct_1408b53a0_obj* obj;  // src: GUESS (low) object pointer from pair at +0x128
    if (ctxBase) {
        obj = (Struct_1408b53a0_obj*)((unsigned long long)ctxPairCopy.m128i_u32[2] + *ctxBase);
    } else {
        obj = 0;
    }
    long long vtbl = (long long)obj->unk00;  // src: GUESS (medium) vtable pointer of obj
    // Non-zero flag at vtable+0x30 means the object needs its own follow-up call (AbortCast).
    if (obj->unk00->unk30 != 0) {
        return ((long long (*)(void* obj))CombatBehaviorContextMagic_StopCast)(obj);
    }
    return vtbl;  // src: GUESS (low)
}
