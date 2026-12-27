// BGSEntryPointFunctionDataLeveledList -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSEntryPointFunctionDataLeveledList.cpp;
// keep it in step with the class file.
// REAL BASES: BGSEntryPointFunctionData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSEntryPointFunctionData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSEntryPointFunctionData.h"

struct BGSPerk;
struct BGSPerkEntry;
struct TESFile;
struct TESForm;
struct TESLevItem;
struct BGSEntryPointFunctionDataLeveledList;

struct BGSEntryPointFunctionDataLeveledList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSEntryPointFunctionDataLeveledList* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*LoadImpl)(BGSEntryPointFunctionDataLeveledList* self, TESFile* mod);
    /* 003 */ void (*InitItem)(BGSEntryPointFunctionDataLeveledList* self, TESForm* form);
    /* 004 */ void (*ApplyOnAdd)(BGSEntryPointFunctionDataLeveledList* self, TESForm* form, BGSPerkEntry* perkEntry);
    /* 005 */ uint16_t (*GetID)(BGSEntryPointFunctionDataLeveledList* self);
    /* 006 */ void (*SetParentPerk)(BGSEntryPointFunctionDataLeveledList* self, BGSPerk* perk);
    /* 007 */ BGSPerk* (*GetParentPerk)(BGSEntryPointFunctionDataLeveledList* self);
};
static_assert(sizeof(BGSEntryPointFunctionDataLeveledList_vtbl) == 0x40, "BGSEntryPointFunctionDataLeveledList vtable");

struct BGSEntryPointFunctionDataLeveledList : public BGSEntryPointFunctionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSEntryPointFunctionDataLeveledList(); // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_14038eea0
    virtual bool LoadImpl(TESFile* mod) override;       // slot 002  retail: sub_14038e3c0
    virtual void InitItem(TESForm* form) override;      // slot 003  retail: sub_14038e430

    // flat union member was: const BGSEntryPointFunctionDataLeveledList_vtbl* vtbl; // classhdr: vtable access

    TESLevItem* leveledList;                  // 08  (retail code: TESLevItem)  // src: FNV_XBOX_PDB +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char LoadField(TESFile* file /* src: GUESS (medium) */); // sub_14038e3c0
    SKD_METHOD TESLevItem* ResolveLeveledList(TESForm* ctx); // sub_14038e430
    SKD_METHOD BGSEntryPointFunctionDataLeveledList* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_14038ec80
};

static_assert(sizeof(BGSEntryPointFunctionDataLeveledList) == 0x10, "BGSEntryPointFunctionDataLeveledList layout");
static_assert(offsetof(BGSEntryPointFunctionDataLeveledList, leveledList) == 0x08, "BGSEntryPointFunctionDataLeveledList layout");
