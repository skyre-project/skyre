// TESAmbushPackageData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESAmbushPackageData.cpp;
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
struct TESAmbushPackageData;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct TESAmbushPackageData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESAmbushPackageData* self, unsigned int flags);
    /* 001 */ void (*Copy)(TESAmbushPackageData* self, TESPackageData* package, TESForm* form);
    /* 002 */ bool (*Compare)(TESAmbushPackageData* self, TESPackageData* package);
    /* 003 */ void (*InitItem)(TESAmbushPackageData* self, TESForm* form);
    /* 004 */ void (*SaveGame)(TESAmbushPackageData* self, void* buf);
    /* 005 */ void (*LoadGame)(TESAmbushPackageData* self, void* buf);
};
static_assert(sizeof(TESAmbushPackageData_vtbl) == 0x30, "TESAmbushPackageData vtable");

struct TESAmbushPackageData : public TESPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESAmbushPackageData();             // slot 000
    virtual void Copy(TESPackageData* package, TESForm* form) override; // slot 001  retail: sub_14049e950
    virtual bool Compare(TESPackageData* package) override; // slot 002  retail: sub_14049ea30
    virtual void InitItem(TESForm* form) override;      // slot 003  retail: sub_14049eaa0
    virtual void SaveGame(void* buf) override;          // slot 004  retail: sub_14049eab0
    virtual void LoadGame(void* buf) override;          // slot 005  retail: sub_14049eb10

    // flat union member was: const TESAmbushPackageData_vtbl* vtbl;        // classhdr: vtable access

    PackageLocation* ambushLocation;          // 08  (retail code: PackageLocation)  // src: FNV_XBOX_PDB +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_14049e910
    SKD_METHOD __int64 Copy(char* src /* src: GUESS (medium) */);     // sub_14049e950
    SKD_METHOD char Compare(void* apCompare /* name src: FO4_PDB */);            // sub_14049ea30
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */);           // sub_14049eab0
    __declspec(noinline) void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */); // sub_14049eb10
    SKD_METHOD TESAmbushPackageData* DeletingDtor(unsigned int flags /* src: GUESS (medium) bit 0 = free storage after dtor */);       // sub_14049ebc0
};

static_assert(sizeof(TESAmbushPackageData) == 0x10, "TESAmbushPackageData layout");
static_assert(offsetof(TESAmbushPackageData, ambushLocation) == 0x08, "TESAmbushPackageData layout");
