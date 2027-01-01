// TESEatPackageData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESEatPackageData.cpp;
// keep it in step with the class file.
// REAL BASES: TESPackageData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESPackageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESPackageData.h"

struct PackageLocation;
struct TESForm;
struct TESPackageData;
struct TESEatPackageData;

struct BGSLoadGameBuffer;  // classhdr: method type
struct TESEatPackageData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESEatPackageData* self, unsigned int flags);
    /* 001 */ void (*Copy)(TESEatPackageData* self, TESPackageData* package, TESForm* form);
    /* 002 */ bool (*Compare)(TESEatPackageData* self, TESPackageData* package);
    /* 003 */ void (*InitItem)(TESEatPackageData* self, TESForm* form);
    /* 004 */ void (*SaveGame)(TESEatPackageData* self, void* buf);
    /* 005 */ void (*LoadGame)(TESEatPackageData* self, void* buf);
};
static_assert(sizeof(TESEatPackageData_vtbl) == 0x30, "TESEatPackageData vtable");

struct TESEatPackageData : public TESPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESEatPackageData();                // slot 000
    virtual void Copy(TESPackageData* package, TESForm* form) override; // slot 001  retail: sub_1404a0670
    virtual bool Compare(TESPackageData* package) override; // slot 002  retail: sub_1404a0750
    virtual void InitItem(TESForm* form) override;      // slot 003  retail: sub_1404a07c0
    virtual SKD_METHOD void SaveGame(void* buf__p /* src: GUESS (high) */) override; // slot 004  sub_1404a07d0
    virtual void LoadGame(void* buf) override;          // slot 005  retail: sub_1404a0830

    // flat union member was: const TESEatPackageData_vtbl* vtbl;           // classhdr: vtable access

    PackageLocation* searchLocation;          // 08  (retail code: PackageLocation)  // src: FNV_XBOX_PDB +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_1404a0630
    SKD_METHOD void Copy(TESForm* form /* src: GUESS (low) */);                // sub_1404a0670
    SKD_METHOD char Compare(void* apCompare /* name src: FO4_PDB */);           // sub_1404a0750
    __declspec(noinline) void LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */);           // sub_1404a0830
    SKD_METHOD TESEatPackageData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404a08d0
};

static_assert(sizeof(TESEatPackageData) == 0x10, "TESEatPackageData layout");
static_assert(offsetof(TESEatPackageData, searchLocation) == 0x08, "TESEatPackageData layout");
