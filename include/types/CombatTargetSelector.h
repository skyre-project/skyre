// CombatTargetSelector -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatTargetSelector.cpp;
// keep it in step with the class file.
// REAL BASES: CombatObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatObject.h"

struct CombatController;
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatTargetSelector;

struct CombatTargetSelector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatTargetSelector* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatTargetSelector* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatTargetSelector* self);
    /* 003 */ void (*SaveGame)(CombatTargetSelector* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatTargetSelector* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* Update;  // src: LE_MAP
    /* 006 */ void* SelectTarget;  // src: LE_MAP
};
static_assert(sizeof(CombatTargetSelector_vtbl) == 0x38, "CombatTargetSelector vtable");

struct CombatTargetSelector : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatTargetSelector();             // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140861f40
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 003  sub_140861db0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 004  sub_140861e80
    virtual void Update();                              // slot 005  signature unknown
    virtual SKD_METHOD unsigned* SelectTarget(unsigned* out /* src: GUESS (medium) */); // slot 006  sub_1408622e0

    // flat union member was: const CombatTargetSelector_vtbl* vtbl;        // classhdr: vtable access

    CombatController* combatController;       // 10  // src: FO4_PDB +0x10 (old: unk10)  // type src: FO4_PDB
    uint32_t target;                          // 18  std::uint32_t  // src: FO4_PDB +0x18 (old: refHandle)
    uint32_t priority;                        // 1C  std::uint32_t  // src: FO4_PDB +0x1C (old: unk1C)
    uint32_t flags;                           // 20  std::uint32_t  // src: FO4_PDB +0x20 (old: unk20)
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) CombatTargetSelector* Construct(long long target /* src: GUESS (medium) */, int aePriority /* name src: FO4_PDB */);           // sub_140861ce0
    __declspec(noinline) void** Destruct() noexcept;                       // sub_140861d50
    __declspec(noinline) unsigned GetTypeId();                    // sub_140861f40
    __declspec(noinline) CombatTargetSelector* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140862b70
};

static_assert(sizeof(CombatTargetSelector) == 0x28, "CombatTargetSelector layout");
static_assert(offsetof(CombatTargetSelector, _refCount) == 0x08, "CombatTargetSelector layout");
static_assert(offsetof(CombatTargetSelector, unk0C) == 0x0C, "CombatTargetSelector layout");
static_assert(offsetof(CombatTargetSelector, combatController) == 0x10, "CombatTargetSelector layout");
static_assert(offsetof(CombatTargetSelector, target) == 0x18, "CombatTargetSelector layout");
static_assert(offsetof(CombatTargetSelector, priority) == 0x1C, "CombatTargetSelector layout");
static_assert(offsetof(CombatTargetSelector, flags) == 0x20, "CombatTargetSelector layout");
