// TESUseItemPackageData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESUseItemPackageData.cpp;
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
struct TESUseItemPackageData;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct TESUseItemPackageData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESUseItemPackageData* self, unsigned int flags);
    /* 001 */ void (*Copy)(TESUseItemPackageData* self, TESPackageData* package, TESForm* form);
    /* 002 */ bool (*Compare)(TESUseItemPackageData* self, TESPackageData* package);
    /* 003 */ void (*InitItem)(TESUseItemPackageData* self, TESForm* form);
    /* 004 */ void (*SaveGame)(TESUseItemPackageData* self, void* buf);
    /* 005 */ void (*LoadGame)(TESUseItemPackageData* self, void* buf);
};
static_assert(sizeof(TESUseItemPackageData_vtbl) == 0x30, "TESUseItemPackageData vtable");

struct TESUseItemPackageData : public TESPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESUseItemPackageData();            // slot 000
    virtual void Copy(TESPackageData* package, TESForm* form) override; // slot 001  retail: sub_1404a13e0
    virtual bool Compare(TESPackageData* package) override; // slot 002  retail: sub_1404a14c0
    virtual void InitItem(TESForm* form) override;      // slot 003  retail: sub_1404a1530
    virtual void SaveGame(void* buf) override;          // slot 004  retail: sub_1404a1540
    virtual void LoadGame(void* buf) override;          // slot 005  retail: sub_1404a15a0

    // flat union member was: const TESUseItemPackageData_vtbl* vtbl;       // classhdr: vtable access

    PackageLocation* searchLocation;          // 08  (retail code: PackageLocation)  // src: FNV_XBOX_PDB +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_1404a13a0
    SKD_METHOD void* Copy(char* package /* src: GUESS (medium) */);            // sub_1404a13e0
    SKD_METHOD char Compare(void* apCompare /* name src: FO4_PDB */);    // sub_1404a14c0
    SKD_METHOD __int64 SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */);           // sub_1404a1540
    __declspec(noinline) void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */);              // sub_1404a15a0
    SKD_METHOD TESUseItemPackageData* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_1404a1640
};

static_assert(sizeof(TESUseItemPackageData) == 0x10, "TESUseItemPackageData layout");
static_assert(offsetof(TESUseItemPackageData, searchLocation) == 0x08, "TESUseItemPackageData layout");
