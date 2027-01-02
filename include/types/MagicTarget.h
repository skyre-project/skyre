// MagicTarget -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicTarget/MagicTarget.cpp, src/game/magic/MagicTarget/MagicTarget_p2.cpp, src/game/magic/MagicTarget/MagicTarget_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ActiveEffect;
struct Actor;
struct Effect;
struct MagicItem;
struct MagicTargetEffectNode;
struct TESBoundObject;
struct TESObjectREFR;
struct MagicTarget;

struct SpellItem;  // classhdr: method type
struct EffectSetting;  // classhdr: method type
struct BGSKeyword;  // classhdr: method type
struct SkyrimVM__EffectEventRelayFunctor;  // classhdr: method type
struct MagicTarget_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicTarget* self, unsigned int flags);
    /* 001 */ bool (*AddTarget)(MagicTarget* self, void* targetData);
    /* 002 */ TESObjectREFR* (*GetTargetStatsObject)(MagicTarget* self);
    /* 003 */ bool (*MagicTargetIsActor)(MagicTarget* self);
    /* 004 */ bool (*IsInvulnerable)(MagicTarget* self);
    /* 005 */ void (*InvalidateCommandedActorEffect)(MagicTarget* self, ActiveEffect* effect);
    /* 006 */ bool (*CanAddActiveEffect)(MagicTarget* self);
    /* 007 */ void* (*GetActiveEffectList)(MagicTarget* self);
    /* 008 */ void (*EffectAdded)(MagicTarget* self, ActiveEffect* effect);
    /* 009 */ void (*EffectRemoved)(MagicTarget* self, ActiveEffect* effect);
    /* 00A */ float (*CheckResistance)(MagicTarget* self, MagicItem* magicItem, Effect* effect, TESBoundObject* object);
    /* 00B */ bool (*CheckAbsorb)(MagicTarget* self, Actor* actor, MagicItem* magicItem, Effect* effect);
};
static_assert(sizeof(MagicTarget_vtbl) == 0x60, "MagicTarget vtable");

struct MagicTargetData;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct BaseExtraList;  // classhdr: method type
struct MagicTarget {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicTarget();                      // slot 000
    virtual SKD_METHOD bool AddTarget(void** arData /* name src: FO4_PDB */); // slot 001  sub_1405d1da0
    virtual TESObjectREFR* GetTargetStatsObject();      // slot 002
    virtual bool MagicTargetIsActor();                  // slot 003
    virtual bool IsInvulnerable();                      // slot 004
    virtual void InvalidateCommandedActorEffect(ActiveEffect* effect); // slot 005
    virtual bool CanAddActiveEffect();                  // slot 006
    virtual void* GetActiveEffectList();                // slot 007
    virtual void EffectAdded(ActiveEffect* effect);     // slot 008
    virtual void EffectRemoved(ActiveEffect* effect);   // slot 009
    virtual float CheckResistance(MagicItem* magicItem, Effect* effect, TESBoundObject* object); // slot 00A
    virtual bool CheckAbsorb(Actor* actor, MagicItem* magicItem, Effect* effect); // slot 00B

    // flat union member was: const MagicTarget_vtbl* vtbl;                 // classhdr: vtable access

    MagicTargetEffectNode* postUpdateDispelList; // 08  SpellDispelData*  (retail code: MagicTargetEffectNode)
    uint8_t flags;                            // 10  std::uint8_t
    uint8_t pad11;                            // 11  std::uint8_t
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017df70
    SKD_METHOD void** Destruct();                       // sub_1405d0d60
    SKD_METHOD void Dispel(TESBoundObject* key /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */);                // sub_1405d0db0
    SKD_METHOD bool Dispel(SpellItem* key /* src: GUESS (medium) */, int* id /* src: GUESS (medium) */, ActiveEffect* other /* src: GUESS (medium) */);                 // sub_1405d0ed0
    SKD_METHOD void Dispel(int ownerKey /* src: GUESS (low) */, Actor* filter /* src: GUESS (low) */);                // sub_1405d12d0
    SKD_METHOD void Dispel(unsigned char flag /* src: GUESS (medium) */);           // sub_1405d1390
    SKD_METHOD __int64 DispelAllSpells(char flag /* src: GUESS (medium) */);            // sub_1405d1400
    SKD_METHOD char IsSpellTarget(SpellItem* target /* src: GUESS (medium) */);          // sub_1405d1470
    SKD_METHOD unsigned char IsSpellTypeTarget(int typeId /* src: GUESS (medium) */);     // sub_1405d14f0
    SKD_METHOD bool HasMagicEffect(EffectSetting* apSetting /* name src: FO4_PDB */); // sub_1405d16d0
    SKD_METHOD bool HasMagicEffectWithKeyword(BGSKeyword* keyword /* src: GUESS (medium) */, void** outResult /* src: GUESS (medium) */); // sub_1405d1760
    __declspec(noinline) void UpdateTarget(float delta);          // sub_1405d2080
    SKD_METHOD bool CheckAddiction(char* spell /* src: GUESS (medium) */);         // sub_1405d2750
    SKD_METHOD unsigned int GetMagicTargetFormID();     // sub_1405d2e40
    SKD_METHOD void VisitEffects(SkyrimVM__EffectEventRelayFunctor* visitor); // sub_1405d2ed0
    __declspec(noinline) void RemoveActiveEffect(void** obj /* src: GUESS (high) */, char flag /* src: GUESS (medium) */); // sub_1405d3980
    SKD_METHOD void DispelQueuedSpells();               // sub_1405d3ca0
    SKD_METHOD void QueueSpellDispel(void* apSpell /* name src: FO4_PDB */, unsigned* ahCaster /* name src: FO4_PDB */, void* arspEffect /* name src: FO4_PDB */); // sub_1405d3bb0
    SKD_METHOD void Dispel(int targetArchetype /* src: GUESS (medium) */);                   // sub_1405d10a0
    SKD_METHOD long long Dispel(char* locationKey /* src: GUESS (low) */, char* excludeSpell /* src: GUESS (low) */);                          // sub_1405d1230
    SKD_METHOD long long StartSpell(long long visitorArg /* src: GUESS (low) */);        // sub_1405d2490
    SKD_METHOD long long SetDisplacementSpell(long long value /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */); // sub_1405d2b80
    SKD_METHOD int HasActiveEffectOfArchetype(void* target /* src: GUESS (low) */, bool allowFlagged /* src: GUESS (medium) */); // sub_1405d2bf0
    SKD_METHOD long long Dispel_1405d0ff0(char* matchAt48 /* src: GUESS (low) */, char* matchAt40 /* src: GUESS (low) */, Actor* filter /* src: GUESS (medium) */, char stopAfterFirst /* src: GUESS (medium) */); // sub_1405d0ff0
    SKD_METHOD bool IsLastEffect(void* owner__p, void* excluded /* src: GUESS (medium) */); // sub_1405d1570
    SKD_METHOD float GetUsageMonitorEffectMagnitude(MagicItem* apSpell /* name src: FO4_PDB */); // sub_1405d19b0
    SKD_METHOD Actor* GetTargetAsActor();               // sub_1405d26e0
    SKD_METHOD long long FindEffect(long long key0 /* src: GUESS (low) */, long long key1 /* src: GUESS (low) */); // sub_1405d2d40
    SKD_METHOD char* FindEffect_1405d2da0(int archetype /* src: GUESS (medium) */, bool includeInactive /* src: GUESS (medium) */); // sub_1405d2da0
    static SKD_METHOD void* GetMagicTargetByNumericID(unsigned formId /* src: GUESS (medium) */); // sub_1405d2e80
    SKD_METHOD bool ResetEffectElapsedTime(char* key /* src: GUESS (low) */, Actor* filter /* src: GUESS (low) */, void* other__p); // sub_1405d3000
    SKD_METHOD bool CheckAddEffect(MagicTargetData* data); // sub_1405d30d0
    SKD_METHOD long long EvaluateSpellConditions();     // sub_1405d2710
    SKD_METHOD void TransferEffect(ActiveEffect* ctx /* src: GUESS (low) */, MagicTarget* other /* src: GUESS (low) */); // sub_1405d2ca0
};

static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget layout");
static_assert(offsetof(MagicTarget, postUpdateDispelList) == 0x08, "MagicTarget layout");
static_assert(offsetof(MagicTarget, flags) == 0x10, "MagicTarget layout");
static_assert(offsetof(MagicTarget, pad11) == 0x11, "MagicTarget layout");
static_assert(offsetof(MagicTarget, pad12) == 0x12, "MagicTarget layout");
static_assert(offsetof(MagicTarget, pad14) == 0x14, "MagicTarget layout");
