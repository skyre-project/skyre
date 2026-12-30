// CombatBehaviorAttackLow: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorAttackLow.h
#include "types/CombatBehaviorAttackLow.h"
#include "types/Actor.h"
#include "types/CombatThreadContext.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408b2d00_unk158: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408b2d00_unk158 {
    unsigned char _pad_0[0x20];
    char* threadContext;  // 20  src: GUESS (medium)
};
}
struct Actor;
struct HitData;
struct TESObjectREFR;
namespace {
// Struct_1408b2d00_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b2d00_currentThread {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b2d00_currentThread) == 0x160, "Struct_1408b2d00_currentThread layout");
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14219f1dc;
extern "C" char DAT_14219e810[];
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640
extern "C" float DAT_1420a5210;
extern "C" float DAT_1420a51f8;
extern "C" float DAT_1417f7cf0;
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" float Actor_GetCachedDPS(Actor* actor);  // 14068c020
extern "C" void* HitData_ctor_ef7d0(void* rec);  // 1407ef7d0
extern "C" void HitData_InitializeHitData_f01a0(HitData* rec, TESObjectREFR* attacker, TESObjectREFR* target, float power);  // 1407f01a0
extern "C" void HitData_ctor_ef9e0(void* rec);  // 1407ef9e0
// 1407ef9e0
namespace {
__forceinline void ReleaseRef(char* ref) {
    char* base = ref + 0x20;
    long n = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1;
    if ((n & 0x3ff) == 0)
        ((NiRefObject*)base)->DeleteThis();
}
}

// sub_1408b2d00  name: CombatBehaviorAttackLow::Update  // src: LE_MAP (?Update@CombatBehaviorAttackLow@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408b2d00: combat procedure (thunk sub_1408b3ee0 in generated/tiny_lift): with this thread's combat context
// (tls_currentThread -> +0x158 -> +0x20 = ctx) resolve the attacker (ctx+0xc8 set -> pointer at +0xd0, else handle +0x28)
// and the target (pointer at +0xd8, else handle +0x2c). power = sub_14068c020(attacker); chance =
// sub_140691aa0(target) ? DAT_1420a5210 : DAT_1420a51f8; roll the function-local static RNG DAT_14219e810 (magic
// static guard DAT_14219f1dc, ctor sub_140ce4400, atexit sub_14173f640) -> u * 2^-32 (DAT_1417f7cf0); when the roll
// is <= chance build a hit record on the stack (ctor sub_1407ef7d0, init sub_1407f01a0(rec, attacker, target,
// power)), apply it to the target (sub_1406ca640) and destroy it (sub_1407ef9e0). Drops both looked-up smart
// pointers (target first). rcx is not read. Written from the retail asm (gaps3, 2026-11-22); retail executed it in a
// recorded session (coverage).
void CombatBehaviorAttackLow::Update() {
    SKD_FN(1408b2d00);
    (void)((void*)this);
    CombatThreadContext* combat_ctx = (CombatThreadContext*)((Struct_1408b2d00_unk158*)(((Struct_1408b2d00_currentThread*)tls_currentThread)->controller))->threadContext;  // src: GUESS (medium)
    unsigned attacker_handle;  // src: GUESS (medium)
    Actor* attacker;  // src: GUESS (medium)
    if (combat_ctx->useActorPointers) {
        attacker = (Actor*)combat_ctx->actor;
        attacker_handle = 0;
    } else {
        attacker_handle = combat_ctx->actorHandle;
        attacker = 0;
    }
    Actor* attacker_ref = 0;  // src: GUESS (medium)
    if (attacker_handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&attacker_handle, &attacker_ref);
        attacker = attacker_ref;
    }
    combat_ctx = (CombatThreadContext*)((Struct_1408b2d00_unk158*)(((Struct_1408b2d00_currentThread*)tls_currentThread)->controller))->threadContext;
    unsigned target_handle;  // src: GUESS (medium)
    Actor* target;  // src: GUESS (medium)
    if (combat_ctx->useActorPointers) {
        target = (Actor*)combat_ctx->target;
        target_handle = 0;
    } else {
        target_handle = combat_ctx->targetHandle;
        target = 0;
    }
    Actor* target_ref = 0;  // src: GUESS (medium)
    if (target_handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&target_handle, &target_ref);
        target = target_ref;
    }
    float power = Actor_GetCachedDPS(attacker);  // src: GUESS (medium)
    float chance = target->IsFleeing() ? fCombatLowFleeingTargetHitPercent : fCombatLowTargetHitPercent;  // src: GUESS (medium)
    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor(g_MersenneTwister);
            crt_atexit(AtExit_SharedRandomGenerator);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }
    unsigned rng_value = BSRandom_UnsignedInt(g_MersenneTwister, 0xffffffffu);  // src: GUESS (medium)
    float roll = (float)(long long)(unsigned long long)rng_value * kFloat_2p328306em10;  // src: GUESS (medium)
    if (!(roll > chance)) {
        __declspec(align(16)) unsigned char hit_record[0xb0];  // src: GUESS (medium)
        HitData_ctor_ef7d0(hit_record);
        HitData_InitializeHitData_f01a0((HitData*)hit_record, attacker, target, power);
        target->HitMe((float*)hit_record);
        HitData_ctor_ef9e0(hit_record);
    }
    if (target_ref)
        ReleaseRef((char*)target_ref);
    if (attacker_ref)
        ReleaseRef((char*)attacker_ref);
}
