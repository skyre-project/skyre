// BGSEntryPointFunctionDataSpellItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSEntryPointFunctionDataSpellItem.cpp;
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
struct SpellItem;
struct TESFile;
struct TESForm;
struct BGSEntryPointFunctionDataSpellItem;

struct BGSEntryPointFunctionDataSpellItem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSEntryPointFunctionDataSpellItem* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*LoadImpl)(BGSEntryPointFunctionDataSpellItem* self, TESFile* mod);
    /* 003 */ void (*InitItem)(BGSEntryPointFunctionDataSpellItem* self, TESForm* form);
    /* 004 */ void (*ApplyOnAdd)(BGSEntryPointFunctionDataSpellItem* self, TESForm* form, BGSPerkEntry* perkEntry);
    /* 005 */ uint16_t (*GetID)(BGSEntryPointFunctionDataSpellItem* self);
    /* 006 */ void (*SetParentPerk)(BGSEntryPointFunctionDataSpellItem* self, BGSPerk* perk);
    /* 007 */ BGSPerk* (*GetParentPerk)(BGSEntryPointFunctionDataSpellItem* self);
};
static_assert(sizeof(BGSEntryPointFunctionDataSpellItem_vtbl) == 0x40, "BGSEntryPointFunctionDataSpellItem vtable");

struct BGSEntryPointFunctionDataSpellItem : public BGSEntryPointFunctionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSEntryPointFunctionDataSpellItem(); // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_14038eec0
    virtual SKD_METHOD bool LoadImpl(TESFile* mod) override; // slot 002  sub_14038e4d0
    virtual SKD_METHOD void InitItem(TESForm* form /* src: GUESS (medium) */) override; // slot 003  sub_14038e540

    // flat union member was: const BGSEntryPointFunctionDataSpellItem_vtbl* vtbl; // classhdr: vtable access

    SpellItem* spell;                         // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSEntryPointFunctionDataSpellItem* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14038ece0
};

static_assert(sizeof(BGSEntryPointFunctionDataSpellItem) == 0x10, "BGSEntryPointFunctionDataSpellItem layout");
static_assert(offsetof(BGSEntryPointFunctionDataSpellItem, spell) == 0x08, "BGSEntryPointFunctionDataSpellItem layout");
