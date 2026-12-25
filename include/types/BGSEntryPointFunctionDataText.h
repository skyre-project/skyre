// BGSEntryPointFunctionDataText -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSEntryPointFunctionDataText.cpp;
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
struct BGSEntryPointFunctionDataText;

struct BGSEntryPointFunctionData;  // classhdr: method type
struct BGSEntryPointFunctionDataText_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSEntryPointFunctionDataText* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*LoadImpl)(BGSEntryPointFunctionDataText* self, TESFile* mod);
    /* 003 */ void (*InitItem)(BGSEntryPointFunctionDataText* self, TESForm* form);
    /* 004 */ void (*ApplyOnAdd)(BGSEntryPointFunctionDataText* self, TESForm* form, BGSPerkEntry* perkEntry);
    /* 005 */ uint16_t (*GetID)(BGSEntryPointFunctionDataText* self);
    /* 006 */ void (*SetParentPerk)(BGSEntryPointFunctionDataText* self, BGSPerk* perk);
    /* 007 */ BGSPerk* (*GetParentPerk)(BGSEntryPointFunctionDataText* self);
};
static_assert(sizeof(BGSEntryPointFunctionDataText_vtbl) == 0x40, "BGSEntryPointFunctionDataText vtable");

struct BGSEntryPointFunctionDataText : public BGSEntryPointFunctionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSEntryPointFunctionDataText();    // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_14038eed0
    virtual SKD_METHOD bool LoadImpl(TESFile* mod /* src: GUESS (medium) */) override; // slot 002  sub_14038e7b0

    // flat union member was: const BGSEntryPointFunctionDataText_vtbl* vtbl; // classhdr: vtable access

    clib::BSFixedString text;                 // 08  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSEntryPointFunctionData* DeletingDtor(unsigned char deleteFlags /* src: GUESS (medium) */);       // sub_14038ed10
};

static_assert(sizeof(BGSEntryPointFunctionDataText) == 0x10, "BGSEntryPointFunctionDataText layout");
static_assert(offsetof(BGSEntryPointFunctionDataText, text) == 0x08, "BGSEntryPointFunctionDataText layout");
