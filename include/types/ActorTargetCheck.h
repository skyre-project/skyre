// ActorTargetCheck -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/ActorTargetCheck.cpp, src/engine/bscore/generic/ActorTargetCheck.cpp;
// keep it in step with the class file.
// REAL BASES: ProcessLists__GetActorsFilter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ProcessLists__GetActorsFilter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ProcessLists__GetActorsFilter.h"

struct Actor;
struct ActorTargetCheck;

struct TESObjectREFR;  // classhdr: method type
struct ActorTargetCheck_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ActorTargetCheck* self, unsigned int flags);
    /* 001 */ bool (*IsValid)(ActorTargetCheck* self, Actor* actor);
};
static_assert(sizeof(ActorTargetCheck_vtbl) == 0x10, "ActorTargetCheck vtable");

struct ActorTargetCheck : public ProcessLists__GetActorsFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActorTargetCheck();                 // slot 000
    virtual bool IsValid(Actor* actor) override;        // slot 001  retail: sub_1405d0630

    // flat union member was: const ActorTargetCheck_vtbl* vtbl;            // classhdr: vtable access

    void* explosionLocation;                  // 08  // src: FO4_PDB +0x8 (old: unk08)
    uint64_t caster;                          // 10  std::uint64_t  // src: FO4_PDB +0x10 (old: unk10)
    uint8_t ignoreLOS;                        // 18  std::uint8_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_19[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ActorTargetCheck* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405d01e0
    SKD_METHOD bool IsValidTarget(TESObjectREFR* apActor /* name src: FO4_PDB */);     // sub_1405d0630
    SKD_METHOD char IsValid_14064cac0(TESObjectREFR* target /* src: GUESS (medium) */);       // sub_14064cac0
};

static_assert(sizeof(ActorTargetCheck) == 0x20, "ActorTargetCheck layout");
static_assert(offsetof(ActorTargetCheck, explosionLocation) == 0x08, "ActorTargetCheck layout");
static_assert(offsetof(ActorTargetCheck, caster) == 0x10, "ActorTargetCheck layout");
static_assert(offsetof(ActorTargetCheck, ignoreLOS) == 0x18, "ActorTargetCheck layout");
