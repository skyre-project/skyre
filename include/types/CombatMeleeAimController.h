// CombatMeleeAimController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMeleeAimController/CombatMeleeAimController.cpp;
// keep it in step with the class file.
// REAL BASES: CombatTrackTargetAimController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatTrackTargetAimController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatTrackTargetAimController.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatMeleeAimController;

struct CombatController;  // classhdr: method type
struct Opaque_14080b240_arg2;  // classhdr: method type
struct NiPoint3;  // classhdr: method type
struct CombatMeleeAimController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMeleeAimController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMeleeAimController* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMeleeAimController* self);
    /* 003 */ void (*SaveGame)(CombatMeleeAimController* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMeleeAimController* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* CheckAim;  // src: LE_MAP
    /* 006 */ void* CheckAim_6;  // src: LE_MAP
    /* 007 */ void* CheckAim_7;  // src: LE_MAP
    /* 008 */ void* Update;  // src: LE_MAP
    /* 009 */ void* Clone;  // src: LE_MAP
    /* 00A */ void* FinishLoadGame;  // src: LE_MAP
};
static_assert(sizeof(CombatMeleeAimController_vtbl) == 0x58, "CombatMeleeAimController vtable");

struct CombatMeleeAimController : public CombatTrackTargetAimController {
    CombatMeleeAimController(const CombatMeleeAimController& other);
    static void* operator new(size_t bytes);  // from the game's memory manager
    static void operator delete(void* block);
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMeleeAimController();         // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14080b640
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 003  sub_14080b550
    virtual void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) override; // slot 004  retail: sub_14080b5d0
    virtual bool CheckAim(void* a2, void* a3) override; // slot 005  retail: sub_14080b330
    virtual void CheckAim_6() override;                 // slot 006  retail: sub_14080b240
    virtual void Update() override;                     // slot 008  retail: sub_14080b050
    virtual void Clone() override;                      // slot 009  retail: sub_14080b440

    // flat union member was: const CombatMeleeAimController_vtbl* vtbl;    // classhdr: vtable access

    float minDistance;                        // 50  // src: FO4_PDB +0x50 (old: unk50)
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatMeleeAimController* Construct(CombatController* baseArg /* src: GUESS (low) */, int baseFlags /* src: GUESS (low) */, float initValue50 /* src: GUESS (low) */, float initValue48 /* src: GUESS (low) */);           // sub_14080b000
    SKD_METHOD void UpdateAimRangeState();              // sub_14080b050
    SKD_METHOD unsigned int CheckAim(Opaque_14080b240_arg2* arLocation /* name src: FO4_PDB */);       // sub_14080b240
    SKD_METHOD unsigned int CheckAim(NiPoint3* arLocation /* name src: FO4_PDB */, const float* arTargetLocation /* name src: FO4_PDB */);                // sub_14080b330
    __declspec(noinline) void* Clone_14080b440();                 // sub_14080b440
    SKD_METHOD void Load(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_14080b5d0
    SKD_METHOD CombatMeleeAimController* Destruct_14080d570(char flags /* src: GUESS (medium) */); // sub_14080d570
    SKD_METHOD unsigned GetObjectType_14080db00();      // sub_14080db00
};

static_assert(sizeof(CombatMeleeAimController) == 0x58, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, _refCount) == 0x08, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, unk0C) == 0x0C, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, unk10) == 0x10, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, targetLocation.x) == 0x18, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, targetLocation.y) == 0x1C, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, targetLocation.z) == 0x20, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, combatController) == 0x28, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, targetHandle) == 0x30, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, priority) == 0x34, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, currentPriority) == 0x38, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, ownerID) == 0x3C, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, updateTimer.startTime) == 0x40, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, updateTimer.targetTime) == 0x44, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, maxDistance) == 0x48, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, trackLastSeen) == 0x4C, "CombatMeleeAimController layout");
static_assert(offsetof(CombatMeleeAimController, minDistance) == 0x50, "CombatMeleeAimController layout");
