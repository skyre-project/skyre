// BGSEntryPointFunctionDataOneValue -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSEntryPointFunctionDataOneValue.cpp;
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
struct BGSEntryPointFunctionDataOneValue;

struct BGSEntryPointFunctionDataOneValue_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSEntryPointFunctionDataOneValue* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*LoadImpl)(BGSEntryPointFunctionDataOneValue* self, TESFile* mod);
    /* 003 */ void (*InitItem)(BGSEntryPointFunctionDataOneValue* self, TESForm* form);
    /* 004 */ void (*ApplyOnAdd)(BGSEntryPointFunctionDataOneValue* self, TESForm* form, BGSPerkEntry* perkEntry);
    /* 005 */ uint16_t (*GetID)(BGSEntryPointFunctionDataOneValue* self);
    /* 006 */ void (*SetParentPerk)(BGSEntryPointFunctionDataOneValue* self, BGSPerk* perk);
    /* 007 */ BGSPerk* (*GetParentPerk)(BGSEntryPointFunctionDataOneValue* self);
};
static_assert(sizeof(BGSEntryPointFunctionDataOneValue_vtbl) == 0x40, "BGSEntryPointFunctionDataOneValue vtable");

struct BGSEntryPointFunctionDataOneValue : public BGSEntryPointFunctionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSEntryPointFunctionDataOneValue(); // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_14038eeb0
    virtual SKD_METHOD bool LoadImpl(TESFile* mod) override; // slot 002  sub_14038e2e0

    // flat union member was: const BGSEntryPointFunctionDataOneValue_vtbl* vtbl; // classhdr: vtable access

    float data;                               // 08
    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSEntryPointFunctionDataOneValue* DeletingDtor(unsigned int flags);       // sub_14038ecb0
};

static_assert(sizeof(BGSEntryPointFunctionDataOneValue) == 0x10, "BGSEntryPointFunctionDataOneValue layout");
static_assert(offsetof(BGSEntryPointFunctionDataOneValue, data) == 0x08, "BGSEntryPointFunctionDataOneValue layout");
static_assert(offsetof(BGSEntryPointFunctionDataOneValue, pad0C) == 0x0C, "BGSEntryPointFunctionDataOneValue layout");
