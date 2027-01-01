// HitData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/HitData.cpp, src/game/misc/HitData_p2.cpp, src/game/actors/HitData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSAttackData;
struct MagicItem;
struct SpellItem;
struct TESObjectWEAP;
struct VATSCommand;

struct Actor;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct Projectile;  // classhdr: method type
struct HitData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::NiPoint3 hitPosition;               // 00  NiPoint3
    clib::NiPoint3 hitDirection;              // 0C  NiPoint3
    uint32_t aggressor;                       // 18  ActorHandle
    uint32_t target;                          // 1C  ActorHandle
    uint32_t sourceRef;                       // 20  ObjectRefHandle
    uint32_t pad24;                           // 24  std::uint32_t
    BGSAttackData* attackData;                // 28  NiPointer<BGSAttackData>
    TESObjectWEAP* weapon;                    // 30
    MagicItem* criticalEffect;                // 38
    SpellItem* attackDataSpell;               // 40
    VATSCommand* VATSCommand;                 // 48
    float totalDamage;                        // 50
    float physicalDamage;                     // 54
    float targetedLimbDamage;                 // 58
    float percentBlocked;                     // 5C
    float resistedPhysicalDamage;             // 60
    float resistedTypedDamage;                // 64
    float stagger;                            // 68
    float skillLevel;                         // 6C  // src: GUESS (confidence: low) (divided by ten to get a level index for critical hits)
    float sneakAttackBonus;                   // 70
    float bonusHealthDamageMult;              // 74
    float pushBack;                           // 78
    float reflectedDamage;                    // 7C
    uint32_t flags;                           // 80  REX::TEnumSet<Flag, std::uint32_t>
    uint32_t equipIndex;                      // 84  std::uint32_t
    uint32_t skill;                           // 88  ActorValue
    uint32_t damageLimb;                      // 8C  REX::TEnum<BGSBodyPartDefs::LIMB_ENUM>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void InitializeHitData(char* ownerRef /* src: GUESS (low) */);  // sub_1407efac0
    SKD_METHOD void InitializeHitData(char* aggr /* src: GUESS (high) attacker ref */, Actor* tgt /* src: GUESS (high) target ref */, char** weapon /* src: GUESS (medium) weapon entry */, bool dual /* src: GUESS (high) dual wield flag */); // sub_1407efca0
    SKD_METHOD void InitializeExplosionData(TESObjectREFR* refA /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */, char* source__p /* src: GUESS (medium) */, float value /* src: GUESS (medium) */); // sub_1407f0240
    SKD_METHOD void ReduceDamage(bool skipBlock);          // sub_1407f09d0
    SKD_METHOD void SetTargetedLimb(Projectile* sourceProj /* src: GUESS (medium) */);    // sub_1407f1040
    SKD_METHOD void InitializeHitData(Actor* attacker /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */, Projectile* source /* src: GUESS (low) */);  // sub_1407f0030
    __declspec(noinline) void Construct() noexcept;                        // sub_1407ef9e0
    SKD_METHOD unsigned InitializeHitData(void* record__p, Actor* lookupObj /* src: GUESS (low) */);  // sub_1407efb90
    SKD_METHOD void InitializeHitData(TESObjectREFR* first /* src: GUESS (low) */, TESObjectREFR* second /* src: GUESS (low) */, float value /* src: GUESS (low) */);          // sub_1407f01a0
    SKD_METHOD void InitFromActor(TESObjectREFR* unusedArg /* src: GUESS (high) */, TESObjectREFR* actorRef /* src: GUESS (medium) */, float value /* src: GUESS (medium) */, void* targetData__p); // sub_1407f0330
    SKD_METHOD void DetermineOutcome();                 // sub_1407f1cc0
    static SKD_METHOD float CalculateStagger(Actor* self, Actor* b /* src: GUESS (medium) */, TESObjectWEAP* ctx /* src: GUESS (low) */, float baseValue /* src: GUESS (low) */); // sub_1407f0690
    SKD_METHOD void ClearData();                        // sub_1407efa20
    static SKD_METHOD float PredictVATSCommandHealthDamage(uint32_t* owner /* src: GUESS (medium) */); // sub_1407f04e0
    SKD_METHOD void Copy(unsigned int* src /* src: GUESS (high) */); // sub_1407f08a0
    SKD_METHOD void AdjustAttackDamage();               // sub_1407f17c0
    SKD_METHOD void* Construct_1407ef7d0();             // sub_1407ef7d0
    SKD_METHOD void* Construct_1407ef890(void* o__p);   // sub_1407ef890
};

static_assert(sizeof(HitData) == 0x90, "HitData layout");
static_assert(offsetof(HitData, hitPosition) == 0x00, "HitData layout");
static_assert(offsetof(HitData, hitDirection) == 0x0C, "HitData layout");
static_assert(offsetof(HitData, aggressor) == 0x18, "HitData layout");
static_assert(offsetof(HitData, target) == 0x1C, "HitData layout");
static_assert(offsetof(HitData, sourceRef) == 0x20, "HitData layout");
static_assert(offsetof(HitData, pad24) == 0x24, "HitData layout");
static_assert(offsetof(HitData, attackData) == 0x28, "HitData layout");
static_assert(offsetof(HitData, weapon) == 0x30, "HitData layout");
static_assert(offsetof(HitData, criticalEffect) == 0x38, "HitData layout");
static_assert(offsetof(HitData, attackDataSpell) == 0x40, "HitData layout");
static_assert(offsetof(HitData, VATSCommand) == 0x48, "HitData layout");
static_assert(offsetof(HitData, totalDamage) == 0x50, "HitData layout");
static_assert(offsetof(HitData, physicalDamage) == 0x54, "HitData layout");
static_assert(offsetof(HitData, targetedLimbDamage) == 0x58, "HitData layout");
static_assert(offsetof(HitData, percentBlocked) == 0x5C, "HitData layout");
static_assert(offsetof(HitData, resistedPhysicalDamage) == 0x60, "HitData layout");
static_assert(offsetof(HitData, resistedTypedDamage) == 0x64, "HitData layout");
static_assert(offsetof(HitData, stagger) == 0x68, "HitData layout");
static_assert(offsetof(HitData, skillLevel) == 0x6C, "HitData layout");
static_assert(offsetof(HitData, sneakAttackBonus) == 0x70, "HitData layout");
static_assert(offsetof(HitData, bonusHealthDamageMult) == 0x74, "HitData layout");
static_assert(offsetof(HitData, pushBack) == 0x78, "HitData layout");
static_assert(offsetof(HitData, reflectedDamage) == 0x7C, "HitData layout");
static_assert(offsetof(HitData, flags) == 0x80, "HitData layout");
static_assert(offsetof(HitData, equipIndex) == 0x84, "HitData layout");
static_assert(offsetof(HitData, skill) == 0x88, "HitData layout");
static_assert(offsetof(HitData, damageLimb) == 0x8C, "HitData layout");
