// CombatApproachTargetSpeedController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatApproachTargetSpeedController.cpp;
// keep it in step with the class file.
// REAL BASES: CombatPathSpeedController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatPathSpeedController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatPathSpeedController.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatApproachTargetSpeedController;

struct CombatApproachTargetSpeedController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatApproachTargetSpeedController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatApproachTargetSpeedController* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatApproachTargetSpeedController* self);
    /* 003 */ void (*SaveGame)(CombatApproachTargetSpeedController* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatApproachTargetSpeedController* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(CombatApproachTargetSpeedController_vtbl) == 0x30, "CombatApproachTargetSpeedController vtable");

struct CombatApproachTargetSpeedController : public CombatPathSpeedController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatApproachTargetSpeedController(); // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_1408ee620
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (high) */) override; // slot 003  sub_1408ee3f0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) override; // slot 004  sub_1408ee510
    virtual void Update() override;                     // slot 005  retail: sub_1408edf60

    // flat union member was: const CombatApproachTargetSpeedController_vtbl* vtbl; // classhdr: vtable access

    uint32_t refHandle;                       // 10  std::uint32_t  // src: GUESS (confidence: high) +0x10 (old: unk10)
    float unk14;                              // 14
    float unk18;                              // 18
    float unk1C;                              // 1C
    int32_t unk20;                            // 20  std::int32_t
    float unk24;                              // 24
    float unk28;                              // 28
    uint32_t unk2C;                           // 2C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatApproachTargetSpeedController* DeletingDtor(char deleteFlags /* src: GUESS (medium) */);       // sub_140888750
    SKD_METHOD void Update(int* moveData /* src: GUESS (low) */);           // sub_1408edf60
    SKD_METHOD unsigned GetObjectType_1408f07b0();      // sub_1408f07b0
};

static_assert(sizeof(CombatApproachTargetSpeedController) == 0x30, "CombatApproachTargetSpeedController layout");
static_assert(offsetof(CombatApproachTargetSpeedController, _refCount) == 0x08, "CombatApproachTargetSpeedController layout");
static_assert(offsetof(CombatApproachTargetSpeedController, unk0C) == 0x0C, "CombatApproachTargetSpeedController layout");
static_assert(offsetof(CombatApproachTargetSpeedController, refHandle) == 0x10, "CombatApproachTargetSpeedController layout");
static_assert(offsetof(CombatApproachTargetSpeedController, unk14) == 0x14, "CombatApproachTargetSpeedController layout");
static_assert(offsetof(CombatApproachTargetSpeedController, unk18) == 0x18, "CombatApproachTargetSpeedController layout");
static_assert(offsetof(CombatApproachTargetSpeedController, unk1C) == 0x1C, "CombatApproachTargetSpeedController layout");
static_assert(offsetof(CombatApproachTargetSpeedController, unk20) == 0x20, "CombatApproachTargetSpeedController layout");
static_assert(offsetof(CombatApproachTargetSpeedController, unk24) == 0x24, "CombatApproachTargetSpeedController layout");
static_assert(offsetof(CombatApproachTargetSpeedController, unk28) == 0x28, "CombatApproachTargetSpeedController layout");
static_assert(offsetof(CombatApproachTargetSpeedController, unk2C) == 0x2C, "CombatApproachTargetSpeedController layout");
