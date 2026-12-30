// VATS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VATS.h
#include "types/Actor.h"
#include "types/TESObjectWEAP.h"
#include "types/VATS.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/BGSCameraShot.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
struct Actor;
struct TESObjectWEAP;
struct PlayerCharacter;
namespace {
// Struct_1408061c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408061c0_entry {
    unsigned char _pad_0[0xC];
    int targetHandle;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408061c0_entry) == 0x10, "Struct_1408061c0_entry layout");
}
extern "C" bool Actor_GetEssential(Actor*, bool);  // 140674000
extern "C" float HitData_PredictVATSCommandHealthDamage(void*);  // 1407f04e0
extern "C" float Actor_DifficultyLevelAdjustHealthModifier(Actor*, float, float);  // 1406892f0
extern "C" bool Actor_WouldKill(Actor*, float);  // 1406cc680
extern "C" TESObjectWEAP* Actor_GetCurrentWeapon(Actor*, unsigned long long);  // 1406ca140
extern "C" unsigned int ActionPoints_GetAttackAction(int);  // 140441710
extern "C" void* HitData_ctor_ef7d0(void*);  // 1407ef7d0
extern "C" void HitData_ctor_ef9e0(void*);  // 1407ef9e0
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct Query {
    int kind;
    int d4;
    short w8;
    int id;
    int d10;
    char sub[0x90];
    __int64 q_b0;
    int d_b8;
    __forceinline Query() { HitData_ctor_ef7d0(sub); }
    __forceinline ~Query() { HitData_ctor_ef9e0(sub); }
};
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" float DAT_1420a54e0, DAT_1420ccacc, DAT_1420ccac8;
namespace {
struct LockHold {
    unsigned* l;
    LockHold(void* src) { BSAutoLock_BSSpinLock_ctor(&l, src); }
    ~LockHold() {
        if (l) LockLeaveRaw(l);
    }
};
}

// sub_1408061c0  name: VATS::CalculateProbableKillShot  // src: LE_MAP (?CalculateProbableKillShot@VATS@@QAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408061c0 -- decide whether actor a2 passes a check against the owner's list: sum (negated) per-entry contributions of the
// entries whose id matches a2's id, then compute a final scalar through a freshly built query record, and return the boolean
// verdict of the final test.
bool VATS::CalculateProbableKillShot(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1408061c0);
    bool passed = false;  // src: GUESS (medium)
    if (actor) {
        if (!Actor_GetEssential(actor, 0)) {
            unsigned flags = actor->actorState1.lifeState;  // src: GUESS (medium)
            if ((flags & 0x1e00000) == 0 || (flags & 0x1e00000) == 0x600000 || (flags & 0x1e00000) == 0x1000000) {
                struct {
                    Actor* actor;  // src: GUESS (high) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
                    int formId;  // src: GUESS (medium)
                    float total;  // src: GUESS (medium)
                } ctx;  // src: GUESS (medium)
                ctx.actor = actor;
                actor->GetHandle((unsigned*)&ctx.formId);
                ctx.total = 0.0f;
                unsigned count = this->commandList.size;  // src: GUESS (medium)
                if (count) {
                    char** it = ((char**)this->commandList.data);  // src: GUESS (medium)
                    char** end = it + count;  // src: GUESS (medium)
                    for (; it != end; ++it) {
                        Struct_1408061c0_entry* entry = (Struct_1408061c0_entry*)*it;  // src: GUESS (medium)
                        if (entry && entry->targetHandle == ctx.formId) {
                            float contrib = HitData_PredictVATSCommandHealthDamage(entry);  // src: GUESS (medium)
                            ctx.total = ctx.total - Actor_DifficultyLevelAdjustHealthModifier(ctx.actor, -contrib, 0.0f);
                        }
                    }
                }
                TESObjectWEAP* settings = Actor_GetCurrentWeapon((Actor*)g_pPlayer, 0);  // src: GUESS (low)
                int level = settings ? (int)(*(signed char*)&settings->weaponData.animationType) : 0;  // src: GUESS (low)
                int kind = ActionPoints_GetAttackAction(level);  // src: GUESS (low)
                bool res;  // src: GUESS (low)
                {
                    Query q;  // src: GUESS (medium)
                    q.d4 = 0;
                    q.w8 = 0;
                    q.d10 = -1;
                    q.q_b0 = 0;
                    q.d_b8 = 0;
                    q.kind = kind;
                    q.id = ctx.formId;
                    float qv = HitData_PredictVATSCommandHealthDamage(&q);  // src: GUESS (medium)
                    float t = Actor_DifficultyLevelAdjustHealthModifier(actor, -qv, 0.0f);  // src: GUESS (medium)
                    res = passed;
                    if (Actor_WouldKill(actor, ctx.total - t)) res = true;
                }
                return res;
            }
        }
    }
    return passed;  // src: GUESS (low)
}

// sub_1408082d0  name: VATS::GetPlayerUpdateMult  // src: LE_MAP (?GetPlayerUpdateMult@VATS@@QAEMXZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_1408082d0 -- speed scale (variant of sub_1408083d0): f = 1.0; if (this->+0x20 == 4) { lock-hold (sub_140199fa0(&lh, this+0xb8)); f from
// this->+0x30 (+0x68, else DAT_1420a54e0) }; if (this->+0x80 > 0) f *= this->+0x84 / this->+0x80; return (A / B) * f.
float VATS::GetPlayerUpdateMult() {
    SKD_FN(1408082d0);
    float speedScale = 1.0f;  // src: GUESS (medium)
    if ((this->mode) == 4) {
        LockHold lh((char*)&this->lock);  // src: GUESS (medium)
        BGSCameraShot* target = (BGSCameraShot*)(*(char**)&this->cameraShot);  // src: GUESS (medium)
        if ((!target || target->IsInitialized()) && (!this->cameraShot || !((speedScale = ((BGSCameraShot*)(*(char**)&this->cameraShot))->data.playerTimeMult) > 0.0f)))
            speedScale = fVATSPlayerTimeUpdateMult;
    }
    if (0.0f < this->magicTimeSlowdown) speedScale = speedScale * (this->playerMagicTimeSlowdown / this->magicTimeSlowdown);
    return (BSTimer_fGlobalTimeMultiplierTarget / g_BSTimer_SetGlobalTimeMultiplier_float) * speedScale;
}
