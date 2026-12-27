// BGSEntryPointFunctionDataActivateChoice -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSEntryPointFunctionDataActivateChoice.cpp;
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
struct BGSEntryPointFunctionDataActivateChoice;

struct BGSEntryPointFunctionDataActivateChoice_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSEntryPointFunctionDataActivateChoice* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*LoadImpl)(BGSEntryPointFunctionDataActivateChoice* self, TESFile* mod);
    /* 003 */ void (*InitItem)(BGSEntryPointFunctionDataActivateChoice* self, TESForm* form);
    /* 004 */ void (*ApplyOnAdd)(BGSEntryPointFunctionDataActivateChoice* self, TESForm* form, BGSPerkEntry* perkEntry);
    /* 005 */ uint16_t (*GetID)(BGSEntryPointFunctionDataActivateChoice* self);
    /* 006 */ void (*SetParentPerk)(BGSEntryPointFunctionDataActivateChoice* self, BGSPerk* perk);
    /* 007 */ BGSPerk* (*GetParentPerk)(BGSEntryPointFunctionDataActivateChoice* self);
};
static_assert(sizeof(BGSEntryPointFunctionDataActivateChoice_vtbl) == 0x40, "BGSEntryPointFunctionDataActivateChoice vtable");

struct BGSEntryPointFunctionDataActivateChoice : public BGSEntryPointFunctionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSEntryPointFunctionDataActivateChoice(); // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_14038ee80
    virtual SKD_METHOD bool LoadImpl(TESFile* mod /* src: COMMONLIB (vtable slot 0x2 parameter a_mod) */) override; // slot 002  sub_14038e810
    virtual SKD_METHOD void InitItem(TESForm* form /* src: GUESS (high) */) override; // slot 003  sub_14038e980
    virtual SKD_METHOD unsigned short GetID() override; // slot 005  sub_14038ea80
    virtual void SetParentPerk(BGSPerk* perk) override; // slot 006  retail: sub_14038ea90
    virtual SKD_METHOD BGSPerk* GetParentPerk() override; // slot 007  sub_14038eaa0

    // flat union member was: const BGSEntryPointFunctionDataActivateChoice_vtbl* vtbl; // classhdr: vtable access

    clib::BSFixedString label;                // 08  BSFixedString
    BGSPerk* perk;                            // 10
    SpellItem* appliedSpell;                  // 18
    uint16_t flags;                           // 20  REX::TEnumSet<Flag, std::uint16_t>
    uint16_t id;                              // 22  std::uint16_t
    uint32_t pad24;                           // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSEntryPointFunctionDataActivateChoice* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_14038ebe0
    SKD_METHOD void SetParentPerk_14038ea90(unsigned long long b); // sub_14038ea90
};

static_assert(sizeof(BGSEntryPointFunctionDataActivateChoice) == 0x28, "BGSEntryPointFunctionDataActivateChoice layout");
static_assert(offsetof(BGSEntryPointFunctionDataActivateChoice, label) == 0x08, "BGSEntryPointFunctionDataActivateChoice layout");
static_assert(offsetof(BGSEntryPointFunctionDataActivateChoice, perk) == 0x10, "BGSEntryPointFunctionDataActivateChoice layout");
static_assert(offsetof(BGSEntryPointFunctionDataActivateChoice, appliedSpell) == 0x18, "BGSEntryPointFunctionDataActivateChoice layout");
static_assert(offsetof(BGSEntryPointFunctionDataActivateChoice, flags) == 0x20, "BGSEntryPointFunctionDataActivateChoice layout");
static_assert(offsetof(BGSEntryPointFunctionDataActivateChoice, id) == 0x22, "BGSEntryPointFunctionDataActivateChoice layout");
static_assert(offsetof(BGSEntryPointFunctionDataActivateChoice, pad24) == 0x24, "BGSEntryPointFunctionDataActivateChoice layout");
