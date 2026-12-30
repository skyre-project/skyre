// HitData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HitData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with HitData.cpp.
#include "types/HitData.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/Projectile.h"
#include "global_names.h"  // global names
#include "types/TESObjectWEAP.h"
struct Actor;
struct HitData;
struct TESObjectWEAP;
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, void* obj, ...);  // 14038cff0
extern "C" float HitData_CalculateStagger(Actor*, Actor*, TESObjectWEAP*, float);  // 1407f0690
extern "C" void HitData_AdjustAttackDamage(HitData*);  // 1407f17c0
extern "C" long long DAT_1431df2c0;

// sub_1407f0030  name: HitData::InitializeHitData  // src: LE_MAP (?InitializeHitData@HitData@@QAEXPAVActor@@0PAVProjectile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407f0030 -- initialise a combat-hit record from (attacker form, target form, weapon/actor source).
void HitData::InitializeHitData(Actor* attacker /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */, Projectile* source /* src: GUESS (low) */) {
    SKD_FN(1407f0030);
    char tmp[8];  // src: GUESS (medium) scratch buffer for the lookup helpers
    if (attacker) this->aggressor = *((Actor*)attacker)->GetActorHandle((unsigned*)tmp);
    if (target) this->target = *((Actor*)target)->GetActorHandle((unsigned*)tmp);
    (*(long long*)&this->weapon) = source ? ((long long)source->weaponSource) : 0;
    this->skillLevel = 1e+02f;
    this->sourceRef = *source->GetHandle((unsigned*)tmp);
    float* p = &this->totalDamage;  // src: GUESS (medium) pointer to damage field
    float base = source->weaponDamage;  // src: GUESS (medium) base damage before scaling
    *p = base;
    if (attacker) *p = (float)attacker->refScale * 0.01f * base;
    BGSEntryPoint_HandleEntryPoint(0, attacker, ((void*)this->weapon), (char*)target, p);
    this->physicalDamage = *p;
    this->skill = -1;
    long long w = ((long long)this->weapon);  // src: GUESS (medium) weapon form from the record
    if (w && w != pUnarmed) this->skill = ((TESObjectWEAP*)w)->weaponData.skill;
    this->stagger = HitData_CalculateStagger(attacker, target, (TESObjectWEAP*)w, 0.0f);
    HitData_AdjustAttackDamage(this);
    unsigned fl = this->flags;  // src: GUESS (medium) flag word of the record
    if ((source->flags >> 27) & 1)
        fl |= 4;
    else
        fl &= ~4u;
    this->flags = fl;
    this->ReduceDamage(((fl >> 2) & 1) == 0);
    this->SetTargetedLimb(source);
    this->DetermineOutcome();
}
