// BGSEntryPointFunctionData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSEntryPointFunctionData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSPerk;
struct BGSPerkEntry;
struct TESFile;
struct TESForm;
struct BGSEntryPointFunctionData;

struct BGSEntryPointFunctionData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSEntryPointFunctionData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*LoadImpl)(BGSEntryPointFunctionData* self, TESFile* mod);
    /* 003 */ void (*InitItem)(BGSEntryPointFunctionData* self, TESForm* form);
    /* 004 */ void (*ApplyOnAdd)(BGSEntryPointFunctionData* self, TESForm* form, BGSPerkEntry* perkEntry);
    /* 005 */ uint16_t (*GetID)(BGSEntryPointFunctionData* self);
    /* 006 */ void (*SetParentPerk)(BGSEntryPointFunctionData* self, BGSPerk* perk);
    /* 007 */ BGSPerk* (*GetParentPerk)(BGSEntryPointFunctionData* self);
};
static_assert(sizeof(BGSEntryPointFunctionData_vtbl) == 0x40, "BGSEntryPointFunctionData vtable");

struct BGSEntryPointFunctionDataOneValue;  // classhdr: method type
struct BGSEntryPointFunctionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSEntryPointFunctionData();        // slot 000
    virtual uint32_t GetType();                         // slot 001  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 8 retail implementation(s) read no more)
    virtual bool LoadImpl(TESFile* mod);                // slot 002
    virtual void InitItem(TESForm* form);               // slot 003
    virtual void ApplyOnAdd(TESForm* form, BGSPerkEntry* perkEntry); // slot 004
    virtual uint16_t GetID();                           // slot 005
    virtual void SetParentPerk(BGSPerk* perk);          // slot 006
    virtual BGSPerk* GetParentPerk();                   // slot 007

    // flat union member was: const BGSEntryPointFunctionData_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSEntryPointFunctionData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14038ebb0
    static SKD_METHOD BGSEntryPointFunctionDataOneValue* CreateFunctionDataOfType(int entryType /* src: GUESS (high) */, BGSPerk* initValue /* src: GUESS (medium) */, uint16_t initWord /* src: GUESS (medium) */); // sub_14038e0f0
};

static_assert(sizeof(BGSEntryPointFunctionData) == 0x8, "BGSEntryPointFunctionData layout");
