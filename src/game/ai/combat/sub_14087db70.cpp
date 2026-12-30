// name: CombatBehaviorContextDodgeThreat::CheckShouldDodge  // src: LE_MAP (?CheckShouldDodge@CombatBehaviorContextDodgeThreat@@QAE_NXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 2.1 above the next one)
// sub_14087db70: TLS-cached actor check; resolves a handle, runs predicates, and releases the handle ref.
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_HandleRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HandleRef_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14087db70_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14087db70_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}
struct Actor;
struct IMovementInterface;

namespace {
// Struct_14087db70_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087db70_unk6A0 {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_14087db70_unk6A0) == 0x160, "Struct_14087db70_unk6A0 layout");
}

namespace {
// Struct_14087db70_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087db70_unk08 {
    unsigned char _pad_0[0x68];
    float unk68;  // 68
};
static_assert(sizeof(Struct_14087db70_unk08) == 0x6C, "Struct_14087db70_unk08 layout");
}

namespace {
// Struct_14087db70_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087db70_ctx {
    unsigned char _pad_0[0x8];
    Struct_14087db70_unk08* unk08;  // 08
    unsigned char _pad_10[0x18];
    unsigned int handleKind;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087db70_ctx) == 0xD8, "Struct_14087db70_ctx layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_14324430c;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool RollRandomChance(float chance);  // 1404270d0
extern "C" float CombatAIFormulas_CalcAvoidThreatChance(Actor* a1);  // 1408f3720
extern "C" bool IMovementState_CanStrafe(IMovementInterface* self);  // 1411d69f0
extern "C" bool CombatUtilities_IsStaggeredOrRecoiling(const Actor* p);  // 14086aa30

namespace {
// Holds one reference on a ref-counted object; releases it on scope exit.
struct HandleRef {
    char* p;
    HandleRef() : p(0) {}
    ~HandleRef() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_HandleRef_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0) {
                char* obj = (char*)&((Struct_HandleRef_p*)p)->unk20[0];
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
struct FHandle {
    unsigned kind;
    char* ptr;
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_14087db70() {
    bool result = false;  // src: GUESS (medium)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    Struct_14087db70_ctx* ctx = (Struct_14087db70_ctx*)((Struct_14087db70_unk158*)(((Struct_14087db70_unk6A0*)tls->currentThread)->controller))->unk20;  // src: GUESS (low)
    if (ctx->unk08->unk68 == AITimer_fTimer) {
        HandleRef targetRef;  // src: GUESS (medium)
        char* resolved = 0;  // src: GUESS (medium)
        Actor* target;  // src: GUESS (medium) [retyped target -> Actor: GUESS (confidence: medium), read off the code]
        unsigned handleKind;  // src: GUESS (medium)
        if (ctx->cacheCount) {
            target = (Actor*)ctx->cachedAttacker;
            handleKind = 0;
        } else {
            handleKind = ctx->handleKind;
            target = 0;
        }
        FHandle handleRec;  // src: GUESS (medium)
        handleRec.kind = handleKind;
        handleRec.ptr = (char*)target;
        // splitlocal_fix: retail stack record rsp+0x28..0x38 {resolvedSlot +0x0, targetCopy +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v7[0x8 + 0x10];
        using slf_v7_t0 = char*;
        slf_v7_t0& resolvedSlot = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x8 + 0x0);
        static_assert(sizeof(slf_v7_t0) <= 0x8, "splitlocal_fix: resolvedSlot overruns its retail slot");
        using slf_v7_t1 = char*;
        slf_v7_t1& targetCopy = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x8 + 0x8);
        static_assert(sizeof(slf_v7_t1) <= 0x8, "splitlocal_fix: targetCopy overruns its retail slot");
        resolvedSlot = 0;
        if (handleKind) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleRec.kind, &resolvedSlot);
            resolved = resolvedSlot;
            target = (Actor*)resolvedSlot;
            targetRef.p = resolvedSlot;
        }
        targetCopy = (char*)target;
        float threshold = CombatAIFormulas_CalcAvoidThreatChance(target);  // src: GUESS (low)
        if (RollRandomChance(threshold) && IMovementState_CanStrafe(&static_cast<ActorState&>(*target))) {
            unsigned flagBits = target->actorState1.lifeState & 0x1C0000;  // src: GUESS (medium)
            if (flagBits == 0 || flagBits == 0x140000)
                result = !CombatUtilities_IsStaggeredOrRecoiling(target);
        }
        (void)resolved;
        (void)targetCopy;
    }
    return (unsigned int)(bool)(result);
}
