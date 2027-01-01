// CombatDisableActionController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatDisableActionController.cpp;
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

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatDisableActionController;

struct Actor;  // classhdr: method type
struct CombatDisableActionController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatDisableActionController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatDisableActionController* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatDisableActionController* self);
    /* 003 */ void (*SaveGame)(CombatDisableActionController* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatDisableActionController* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(CombatDisableActionController_vtbl) == 0x28, "CombatDisableActionController vtable");

struct CombatDisableActionController : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatDisableActionController();    // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_1408bcd70
    virtual void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  retail: sub_1408bcc40
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_1408bccd0

    // flat union member was: const CombatDisableActionController_vtbl* vtbl; // classhdr: vtable access

    uint32_t actor;                           // 10  std::uint32_t  // src: FO4_PDB +0x10 (old: refHandle)
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Construct(Actor* target /* src: GUESS (medium) */);           // sub_1408bcb50
    SKD_METHOD void** Destruct();                       // sub_1408bcbc0
    SKD_METHOD __int64 GetTarget(BGSSaveGameBuffer* dest /* src: GUESS (low) */); // sub_1408bcc40
    SKD_METHOD unsigned int ResolveActorFromFormID(BGSLoadGameBuffer* formIdStr /* src: GUESS (medium) */); // sub_1408bccd0
    SKD_METHOD CombatDisableActionController* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1408c0bb0
    __declspec(noinline) unsigned GetObjectType_1408c21b0();      // sub_1408c21b0
};

static_assert(sizeof(CombatDisableActionController) == 0x18, "CombatDisableActionController layout");
static_assert(offsetof(CombatDisableActionController, _refCount) == 0x08, "CombatDisableActionController layout");
static_assert(offsetof(CombatDisableActionController, unk0C) == 0x0C, "CombatDisableActionController layout");
static_assert(offsetof(CombatDisableActionController, actor) == 0x10, "CombatDisableActionController layout");
