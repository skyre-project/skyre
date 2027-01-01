// NonActorMagicCaster -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/NonActorMagicCaster/NonActorMagicCaster.cpp;
// keep it in step with the class file.
// REAL BASES: ExtraMagicCaster at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ExtraMagicCaster=0
// inherit.py: was __vftable_MagicCaster_ -> the vtable pointer of base MagicCaster at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ExtraMagicCaster.h"

struct BSExtraData;
struct MagicItem;
struct TESObjectREFR;
struct NonActorMagicCaster;

struct Actor;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct NonActorMagicCaster_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NonActorMagicCaster* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(NonActorMagicCaster* self, BSExtraData* rhs);
};
static_assert(sizeof(NonActorMagicCaster_vtbl) == 0x18, "NonActorMagicCaster vtable");

struct Struct_1405d8d20;  // classhdr: method type
struct Struct_1405d8d90;  // classhdr: method type
struct NonActorMagicCaster : public ExtraMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NonActorMagicCaster();              // slot 000

    // flat union member was: const NonActorMagicCaster_vtbl* vtbl;         // classhdr: vtable access

    TESObjectREFR* casterObject;              // 58  // src: FO4_PDB (confidence: medium) NonActorMagicCaster::pCasterObject (old: reference)
    uint32_t blameActor;                      // 60  ActorHandle
    uint32_t unk64;                           // 64  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long CastSpellImmediate(MagicItem* spell, bool noHitEffectArt, TESObjectREFR* target, float effectiveness, bool hostileEffectivenessOnly, float magnitudeOverride, Actor* blameActor);           // sub_1405d8e80
    SKD_METHOD void* GetCasterAsActor_1405d8fa0();      // sub_1405d8fa0
    SKD_METHOD unsigned long long SaveGame_1405d9020(BGSSaveGameBuffer* buf); // sub_1405d9020
    SKD_METHOD long long LoadGame_1405d90c0(BGSLoadGameBuffer* buf); // sub_1405d90c0
    __declspec(noinline) long long GetMagicNode_1405d91e0();      // sub_1405d91e0
    SKD_METHOD void* FinishCastImpl_1405d9790();        // sub_1405d9790
    SKD_METHOD NonActorMagicCaster* DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) bit 0 selects sized delete */);       // sub_1405d9820
    SKD_METHOD Struct_1405d8d20* Construct_1405d8d20(); // sub_1405d8d20
    SKD_METHOD Struct_1405d8d90* Construct_1405d8d90(TESObjectREFR* owner /* src: GUESS (low) */); // sub_1405d8d90
    SKD_METHOD void** Destruct_1405d8e10();             // sub_1405d8e10
    SKD_METHOD void GetCasterObjectReference_1405d9010(); // sub_1405d9010
};

static_assert(sizeof(NonActorMagicCaster) == 0x68, "NonActorMagicCaster layout");
static_assert(offsetof(NonActorMagicCaster, next) == 0x08, "NonActorMagicCaster layout");
// inherit.py: base MagicCaster at 0x10 (was offsetof(NonActorMagicCaster, __vftable_MagicCaster_); `inherit.py verify` checks it)
static_assert(offsetof(NonActorMagicCaster, sounds) == 0x18, "NonActorMagicCaster layout");
static_assert(offsetof(NonActorMagicCaster, desiredTarget) == 0x30, "NonActorMagicCaster layout");
static_assert(offsetof(NonActorMagicCaster, pad24) == 0x34, "NonActorMagicCaster layout");
static_assert(offsetof(NonActorMagicCaster, currentSpell) == 0x38, "NonActorMagicCaster layout");
static_assert(offsetof(NonActorMagicCaster, state) == 0x40, "NonActorMagicCaster layout");
static_assert(offsetof(NonActorMagicCaster, castingTimer) == 0x44, "NonActorMagicCaster layout");
static_assert(offsetof(NonActorMagicCaster, currentSpellCost) == 0x48, "NonActorMagicCaster layout");
static_assert(offsetof(NonActorMagicCaster, magnitudeOverride) == 0x4C, "NonActorMagicCaster layout");
static_assert(offsetof(NonActorMagicCaster, nextTargetUpdate) == 0x50, "NonActorMagicCaster layout");
static_assert(offsetof(NonActorMagicCaster, projectileTimer) == 0x54, "NonActorMagicCaster layout");
static_assert(offsetof(NonActorMagicCaster, casterObject) == 0x58, "NonActorMagicCaster layout");
static_assert(offsetof(NonActorMagicCaster, blameActor) == 0x60, "NonActorMagicCaster layout");
static_assert(offsetof(NonActorMagicCaster, unk64) == 0x64, "NonActorMagicCaster layout");
