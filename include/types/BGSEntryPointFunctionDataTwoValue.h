// BGSEntryPointFunctionDataTwoValue -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSEntryPointFunctionDataTwoValue.cpp;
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
struct BGSEntryPointFunctionDataTwoValue;

struct BGSEntryPointFunctionDataTwoValue_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSEntryPointFunctionDataTwoValue* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*LoadImpl)(BGSEntryPointFunctionDataTwoValue* self, TESFile* mod);
    /* 003 */ void (*InitItem)(BGSEntryPointFunctionDataTwoValue* self, TESForm* form);
    /* 004 */ void (*ApplyOnAdd)(BGSEntryPointFunctionDataTwoValue* self, TESForm* form, BGSPerkEntry* perkEntry);
    /* 005 */ uint16_t (*GetID)(BGSEntryPointFunctionDataTwoValue* self);
    /* 006 */ void (*SetParentPerk)(BGSEntryPointFunctionDataTwoValue* self, BGSPerk* perk);
    /* 007 */ BGSPerk* (*GetParentPerk)(BGSEntryPointFunctionDataTwoValue* self);
};
static_assert(sizeof(BGSEntryPointFunctionDataTwoValue_vtbl) == 0x40, "BGSEntryPointFunctionDataTwoValue vtable");

struct BGSEntryPointFunctionDataTwoValue : public BGSEntryPointFunctionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSEntryPointFunctionDataTwoValue(); // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_14038eee0
    virtual SKD_METHOD bool LoadImpl(TESFile* file /* src: GUESS (medium) */) override; // slot 002  sub_14038e340

    // flat union member was: const BGSEntryPointFunctionDataTwoValue_vtbl* vtbl; // classhdr: vtable access

    float value1;                             // 08  // src: FNV_XBOX_PDB
    float value2;                             // 0C  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSEntryPointFunctionDataTwoValue* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_14038ed60
};

static_assert(sizeof(BGSEntryPointFunctionDataTwoValue) == 0x10, "BGSEntryPointFunctionDataTwoValue layout");
static_assert(offsetof(BGSEntryPointFunctionDataTwoValue, value1) == 0x08, "BGSEntryPointFunctionDataTwoValue layout");
static_assert(offsetof(BGSEntryPointFunctionDataTwoValue, value2) == 0x0C, "BGSEntryPointFunctionDataTwoValue layout");
