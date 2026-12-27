// BGSEntryPointFunctionDataBooleanGraphVariable -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSEntryPointFunctionDataBooleanGraphVariable.cpp;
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
struct BGSEntryPointFunctionDataBooleanGraphVariable;

struct Struct_14038e660;  // classhdr: method type
struct BGSEntryPointFunctionDataBooleanGraphVariable_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSEntryPointFunctionDataBooleanGraphVariable* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*LoadImpl)(BGSEntryPointFunctionDataBooleanGraphVariable* self, TESFile* mod);
    /* 003 */ void (*InitItem)(BGSEntryPointFunctionDataBooleanGraphVariable* self, TESForm* form);
    /* 004 */ void (*ApplyOnAdd)(BGSEntryPointFunctionDataBooleanGraphVariable* self, TESForm* form, BGSPerkEntry* perkEntry);
    /* 005 */ uint16_t (*GetID)(BGSEntryPointFunctionDataBooleanGraphVariable* self);
    /* 006 */ void (*SetParentPerk)(BGSEntryPointFunctionDataBooleanGraphVariable* self, BGSPerk* perk);
    /* 007 */ BGSPerk* (*GetParentPerk)(BGSEntryPointFunctionDataBooleanGraphVariable* self);
};
static_assert(sizeof(BGSEntryPointFunctionDataBooleanGraphVariable_vtbl) == 0x40, "BGSEntryPointFunctionDataBooleanGraphVariable vtable");

struct BGSEntryPointFunctionDataBooleanGraphVariable : public BGSEntryPointFunctionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSEntryPointFunctionDataBooleanGraphVariable(); // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_14038ee90
    virtual bool LoadImpl(TESFile* mod) override;       // slot 002  retail: sub_14038e5b0
    virtual void ApplyOnAdd(TESForm* form, BGSPerkEntry* perkEntry) override; // slot 004  retail: sub_14038e660

    // flat union member was: const BGSEntryPointFunctionDataBooleanGraphVariable_vtbl* vtbl; // classhdr: vtable access

    clib::BSString variable;                  // 08  BSString  // src: FO4_PDB (confidence: high) BGSEntryPointFunctionDataBooleanGraphVariable::cVariable (string set from the data chunk in LoadImpl in both games)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool CopyFrom(TESFile* source__p /* src: GUESS (low) */); // sub_14038e5b0
    SKD_METHOD void ApplyOnAdd(char* apOwner /* name src: FO4_PDB */, Struct_14038e660* apPerkEntry /* name src: FO4_PDB */);       // sub_14038e660
    SKD_METHOD BGSEntryPointFunctionDataBooleanGraphVariable* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14038ec30
};

static_assert(sizeof(BGSEntryPointFunctionDataBooleanGraphVariable) == 0x18, "BGSEntryPointFunctionDataBooleanGraphVariable layout");
static_assert(offsetof(BGSEntryPointFunctionDataBooleanGraphVariable, variable) == 0x08, "BGSEntryPointFunctionDataBooleanGraphVariable layout");
