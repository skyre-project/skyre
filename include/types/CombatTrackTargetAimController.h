// CombatTrackTargetAimController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatTrackTargetAimController.cpp;
// keep it in step with the class file.
// REAL BASES: CombatAimController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatAimController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatAimController.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatTrackTargetAimController;

struct CombatController;  // classhdr: method type
struct CombatTrackTargetAimController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatTrackTargetAimController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatTrackTargetAimController* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatTrackTargetAimController* self);
    /* 003 */ void (*SaveGame)(CombatTrackTargetAimController* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatTrackTargetAimController* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* CheckAim;  // src: LE_MAP
    /* 006 */ void* CheckAim_6;  // src: LE_MAP
    /* 007 */ void* CheckAim_7;  // src: LE_MAP
    /* 008 */ void* Update;  // src: LE_MAP
    /* 009 */ void* Clone;  // src: LE_MAP
    /* 00A */ void* FinishLoadGame;  // src: LE_MAP
};
static_assert(sizeof(CombatTrackTargetAimController_vtbl) == 0x58, "CombatTrackTargetAimController vtable");

struct CombatTrackTargetAimController : public CombatAimController {
    CombatTrackTargetAimController(const CombatTrackTargetAimController& other);
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatTrackTargetAimController();   // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14080aff0
    virtual void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) override; // slot 003  retail: sub_14080af40
    virtual void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) override; // slot 004  retail: sub_14080afa0
    virtual void Update() override;                     // slot 008  retail: sub_14080abe0
    virtual void Clone() override;                      // slot 009  retail: sub_14080ae40

    // flat union member was: const CombatTrackTargetAimController_vtbl* vtbl; // classhdr: vtable access

    float maxDistance;                        // 48  // src: FO4_PDB +0x48 (old: unk48)
    uint8_t trackLastSeen;                    // 4C  std::uint8_t  // src: FO4_PDB (confidence: high) CombatTrackTargetAimController::bTrackLastSeen (old: unk4C)
    unsigned char _pad_4D[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatTrackTargetAimController* Construct(CombatController* owner /* src: GUESS (low) */, int ownerKind /* src: GUESS (low) */, float aimOffset /* src: GUESS (low) */, char flag /* src: GUESS (low) */);           // sub_14080ab90
    SKD_METHOD void UpdateTargetPosition();             // sub_14080abe0
    SKD_METHOD void* Clone_14080ae40();                 // sub_14080ae40
    SKD_METHOD void Save(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_14080af40
    SKD_METHOD void Load(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_14080afa0
    SKD_METHOD CombatTrackTargetAimController* sub_14080d500(char flags /* src: GUESS (high) */); // sub_14080d500
    SKD_METHOD unsigned GetObjectType_14080dc00();      // sub_14080dc00
};

static_assert(sizeof(CombatTrackTargetAimController) == 0x50, "CombatTrackTargetAimController layout");
static_assert(offsetof(CombatTrackTargetAimController, _refCount) == 0x08, "CombatTrackTargetAimController layout");
static_assert(offsetof(CombatTrackTargetAimController, unk0C) == 0x0C, "CombatTrackTargetAimController layout");
static_assert(offsetof(CombatTrackTargetAimController, unk10) == 0x10, "CombatTrackTargetAimController layout");
static_assert(offsetof(CombatTrackTargetAimController, targetLocation.x) == 0x18, "CombatTrackTargetAimController layout");
static_assert(offsetof(CombatTrackTargetAimController, targetLocation.y) == 0x1C, "CombatTrackTargetAimController layout");
static_assert(offsetof(CombatTrackTargetAimController, targetLocation.z) == 0x20, "CombatTrackTargetAimController layout");
static_assert(offsetof(CombatTrackTargetAimController, combatController) == 0x28, "CombatTrackTargetAimController layout");
static_assert(offsetof(CombatTrackTargetAimController, targetHandle) == 0x30, "CombatTrackTargetAimController layout");
static_assert(offsetof(CombatTrackTargetAimController, priority) == 0x34, "CombatTrackTargetAimController layout");
static_assert(offsetof(CombatTrackTargetAimController, currentPriority) == 0x38, "CombatTrackTargetAimController layout");
static_assert(offsetof(CombatTrackTargetAimController, ownerID) == 0x3C, "CombatTrackTargetAimController layout");
static_assert(offsetof(CombatTrackTargetAimController, updateTimer.startTime) == 0x40, "CombatTrackTargetAimController layout");
static_assert(offsetof(CombatTrackTargetAimController, updateTimer.targetTime) == 0x44, "CombatTrackTargetAimController layout");
static_assert(offsetof(CombatTrackTargetAimController, maxDistance) == 0x48, "CombatTrackTargetAimController layout");
static_assert(offsetof(CombatTrackTargetAimController, trackLastSeen) == 0x4C, "CombatTrackTargetAimController layout");
