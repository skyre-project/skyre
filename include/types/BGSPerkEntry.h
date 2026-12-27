// BGSPerkEntry -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPerkEntry.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Actor;
struct BGSPerk;
struct TESFile;
struct BGSPerkEntry;

struct BGSPerkEntry_vtbl {
    /* 000 */ bool (*CheckConditionFilters)(BGSPerkEntry* self, uint32_t numArgs, void* args);
    /* 001 */ void* GetFunction;
    /* 002 */ void* (*GetFunctionData)(BGSPerkEntry* self);
    /* 003 */ void* (*__vecDelDtor)(BGSPerkEntry* self, unsigned int flags);
    /* 004 */ void* GetType;
    /* 005 */ void (*ClearData)(BGSPerkEntry* self);
    /* 006 */ void (*InitItem)(BGSPerkEntry* self, TESFile* owner);
    /* 007 */ bool (*Load)(BGSPerkEntry* self, TESFile* file);
    /* 008 */ void (*SetParent)(BGSPerkEntry* self, BGSPerk* parent);
    /* 009 */ uint16_t (*GetID)(BGSPerkEntry* self);
    /* 00A */ void (*ApplyPerkEntry)(BGSPerkEntry* self, Actor* actor);
    /* 00B */ void (*RemovePerkEntry)(BGSPerkEntry* self, Actor* actor);
};
static_assert(sizeof(BGSPerkEntry_vtbl) == 0x60, "BGSPerkEntry vtable");

struct BGSPerkEntry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPerkEntry();                     // slot 000
    virtual void GetFunction();                         // slot 001  signature unknown
    virtual void* GetFunctionData();                    // slot 002
    virtual void* vecDelDtor_3(unsigned int flags);     // slot 003
    virtual void GetType();                             // slot 004  signature unknown
    virtual void ClearData();                           // slot 005
    virtual void InitItem(TESFile* owner);              // slot 006
    virtual bool Load(TESFile* file);                   // slot 007
    virtual void SetParent(BGSPerk* parent);            // slot 008
    virtual uint16_t GetID();                           // slot 009
    virtual void ApplyPerkEntry(Actor* actor);          // slot 00A
    virtual void RemovePerkEntry(Actor* actor);         // slot 00B

    // flat union member was: const BGSPerkEntry_vtbl* vtbl;                // classhdr: vtable access

    clib::BGSPerkEntry__Header header;        // 08  Header

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSPerkEntry* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140398350
};

static_assert(sizeof(BGSPerkEntry) == 0x10, "BGSPerkEntry layout");
static_assert(offsetof(BGSPerkEntry, header) == 0x08, "BGSPerkEntry layout");
