// BGSEntryPointPerkEntry -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSEntryPointPerkEntry.cpp;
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
struct BGSEntryPointFunctionData;
struct BGSPerk;
struct TESFile;
struct BGSEntryPointPerkEntry;

struct BGSEntryPointPerkEntry_vtbl {
    /* 000 */ bool (*CheckConditionFilters)(BGSEntryPointPerkEntry* self, uint32_t numArgs, void* args);
    /* 001 */ void* GetFunction;
    /* 002 */ void* (*GetFunctionData)(BGSEntryPointPerkEntry* self);
    /* 003 */ void* (*__vecDelDtor)(BGSEntryPointPerkEntry* self, unsigned int flags);
    /* 004 */ void* GetType;
    /* 005 */ void (*ClearData)(BGSEntryPointPerkEntry* self);
    /* 006 */ void (*InitItem)(BGSEntryPointPerkEntry* self, TESFile* owner);
    /* 007 */ bool (*Load)(BGSEntryPointPerkEntry* self, TESFile* file);
    /* 008 */ void (*SetParent)(BGSEntryPointPerkEntry* self, BGSPerk* parent);
    /* 009 */ uint16_t (*GetID)(BGSEntryPointPerkEntry* self);
    /* 00A */ void (*ApplyPerkEntry)(BGSEntryPointPerkEntry* self, Actor* actor);
    /* 00B */ void (*RemovePerkEntry)(BGSEntryPointPerkEntry* self, Actor* actor);
};
static_assert(sizeof(BGSEntryPointPerkEntry_vtbl) == 0x60, "BGSEntryPointPerkEntry vtable");

struct BGSEntryPointPerkEntry : public BGSPerkEntry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSEntryPointPerkEntry();           // slot 000
    virtual void GetFunction() override;                // slot 001  retail: sub_140398480
    virtual void* GetFunctionData() override;           // slot 002  retail: sub_1403984a0
    virtual void* vecDelDtor_3(unsigned int flags) override; // slot 003  retail: sub_140398120
    virtual void GetType() override;                    // slot 004  retail: sub_1403984d0
    virtual void ClearData() override;                  // slot 005  retail: sub_140396350
    virtual void InitItem(TESFile* owner) override;     // slot 006  retail: sub_1403963e0
    virtual SKD_METHOD bool Load(TESFile* file /* src: GUESS (high) */) override; // slot 007  sub_140396450
    virtual void SetParent(BGSPerk* parent) override;   // slot 008  retail: sub_1403966c0
    virtual SKD_METHOD uint16_t GetID() override;       // slot 009  sub_1403966e0
    virtual SKD_METHOD void ApplyPerkEntry(Actor* apActor /* name src: FO4_PDB */) override; // slot 00A  sub_140396700
    virtual void RemovePerkEntry(Actor* actor) override; // slot 00B  retail: sub_140396750

    // flat union member was: const BGSEntryPointPerkEntry_vtbl* vtbl;      // classhdr: vtable access

    clib::BGSEntryPointPerkEntry__EntryData entryData; // 10  EntryData
    BGSEntryPointFunctionData* functionData;  // 18
    clib::BV_BGSEntryPointPerkEntry_conditions conditions; // 20  SimpleArray<TESCondition> (view: our accesses)
    BGSPerk* perk;                            // 28

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_140396030
    SKD_METHOD unsigned int CheckConditionFilters(unsigned int numArgs /* src: GUESS (high) */, char** args /* src: GUESS (medium) */); // sub_1403960d0
    SKD_METHOD long long ClearData_140396350();         // sub_140396350
    SKD_METHOD __int64 InitItem_1403963e0(TESFile* owner); // sub_1403963e0
    SKD_METHOD BGSEntryPointPerkEntry* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140398120
    SKD_METHOD unsigned int GetFunction_140398480();    // sub_140398480
    SKD_METHOD BGSEntryPointFunctionData* GetFunctionData_1403984a0(); // sub_1403984a0
};

static_assert(sizeof(BGSEntryPointPerkEntry) == 0x30, "BGSEntryPointPerkEntry layout");
static_assert(offsetof(BGSEntryPointPerkEntry, header) == 0x08, "BGSEntryPointPerkEntry layout");
static_assert(offsetof(BGSEntryPointPerkEntry, entryData) == 0x10, "BGSEntryPointPerkEntry layout");
static_assert(offsetof(BGSEntryPointPerkEntry, functionData) == 0x18, "BGSEntryPointPerkEntry layout");
static_assert(offsetof(BGSEntryPointPerkEntry, conditions) == 0x20, "BGSEntryPointPerkEntry layout");
static_assert(offsetof(BGSEntryPointPerkEntry, perk) == 0x28, "BGSEntryPointPerkEntry layout");
