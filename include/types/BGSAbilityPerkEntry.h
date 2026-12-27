// BGSAbilityPerkEntry -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAbilityPerkEntry.cpp;
// keep it in step with the class file.
// REAL BASES: BGSPerkEntry at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSPerkEntry=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSPerkEntry.h"

struct Actor;
struct BGSPerk;
struct SpellItem;
struct TESFile;
struct BGSAbilityPerkEntry;

struct BGSAbilityPerkEntry_vtbl {
    /* 000 */ bool (*CheckConditionFilters)(BGSAbilityPerkEntry* self, uint32_t numArgs, void* args);
    /* 001 */ void* GetFunction;
    /* 002 */ void* (*GetFunctionData)(BGSAbilityPerkEntry* self);
    /* 003 */ void* (*__vecDelDtor)(BGSAbilityPerkEntry* self, unsigned int flags);
    /* 004 */ void* GetType;
    /* 005 */ void (*ClearData)(BGSAbilityPerkEntry* self);
    /* 006 */ void (*InitItem)(BGSAbilityPerkEntry* self, TESFile* owner);
    /* 007 */ bool (*Load)(BGSAbilityPerkEntry* self, TESFile* file);
    /* 008 */ void (*SetParent)(BGSAbilityPerkEntry* self, BGSPerk* parent);
    /* 009 */ uint16_t (*GetID)(BGSAbilityPerkEntry* self);
    /* 00A */ void (*ApplyPerkEntry)(BGSAbilityPerkEntry* self, Actor* actor);
    /* 00B */ void (*RemovePerkEntry)(BGSAbilityPerkEntry* self, Actor* actor);
};
static_assert(sizeof(BGSAbilityPerkEntry_vtbl) == 0x60, "BGSAbilityPerkEntry vtable");

struct BGSAbilityPerkEntry : public BGSPerkEntry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAbilityPerkEntry();              // slot 000
    virtual void* vecDelDtor_3(unsigned int flags) override; // slot 003  retail: sub_1403980f0
    virtual void GetType() override;                    // slot 004  retail: sub_1403984c0
    virtual SKD_METHOD void InitItem(TESFile* owner) override; // slot 006  sub_140395e20
    virtual SKD_METHOD bool Load(TESFile* file) override; // slot 007  sub_140395ec0
    virtual SKD_METHOD void ApplyPerkEntry(Actor* apActor /* name src: FO4_PDB */) override; // slot 00A  sub_140395f80
    virtual SKD_METHOD void RemovePerkEntry(Actor* actor /* src: COMMONLIB (high) */) override; // slot 00B  sub_140395fc0

    // flat union member was: const BGSAbilityPerkEntry_vtbl* vtbl;         // classhdr: vtable access

    SpellItem* ability;                       // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSAbilityPerkEntry* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1403980f0
};

static_assert(sizeof(BGSAbilityPerkEntry) == 0x18, "BGSAbilityPerkEntry layout");
static_assert(offsetof(BGSAbilityPerkEntry, header) == 0x08, "BGSAbilityPerkEntry layout");
static_assert(offsetof(BGSAbilityPerkEntry, ability) == 0x10, "BGSAbilityPerkEntry layout");
