// TESFollowPackageData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESFollowPackageData.cpp;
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
struct TESFollowPackageData;

struct BGSLoadGameBuffer;  // classhdr: method type
struct TESFollowPackageData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESFollowPackageData* self, unsigned int flags);
    /* 001 */ void (*Copy)(TESFollowPackageData* self, TESPackageData* package, TESForm* form);
    /* 002 */ bool (*Compare)(TESFollowPackageData* self, TESPackageData* package);
    /* 003 */ void (*InitItem)(TESFollowPackageData* self, TESForm* form);
    /* 004 */ void (*SaveGame)(TESFollowPackageData* self, void* buf);
    /* 005 */ void (*LoadGame)(TESFollowPackageData* self, void* buf);
};
static_assert(sizeof(TESFollowPackageData_vtbl) == 0x30, "TESFollowPackageData vtable");

struct TESFollowPackageData : public TESPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESFollowPackageData();             // slot 000
    virtual void Copy(TESPackageData* package, TESForm* form) override; // slot 001  retail: sub_1404a0d70
    virtual bool Compare(TESPackageData* package) override; // slot 002  retail: sub_1404a0e50
    virtual void InitItem(TESForm* form) override;      // slot 003  retail: sub_1404a0ec0
    virtual SKD_METHOD void SaveGame(void* buf__p /* src: GUESS (medium) */) override; // slot 004  sub_1404a0ed0
    virtual void LoadGame(void* buf) override;          // slot 005  retail: sub_1404a0f50

    // flat union member was: const TESFollowPackageData_vtbl* vtbl;        // classhdr: vtable access

    PackageLocation* startLocation;           // 08  // src: FNV_XBOX_PDB
    float triggerRadius;                      // 10  // src: FNV_XBOX_PDB
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_1404a0d30
    SKD_METHOD TESFollowPackageData* Copy(TESPackageData* pkg /* src: GUESS (high) */);     // sub_1404a0d70
    SKD_METHOD char Compare(void* apCompare /* name src: FO4_PDB */);         // sub_1404a0e50
    __declspec(noinline) void LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */); // sub_1404a0f50
    SKD_METHOD TESFollowPackageData* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1404a1000
};

static_assert(sizeof(TESFollowPackageData) == 0x18, "TESFollowPackageData layout");
static_assert(offsetof(TESFollowPackageData, startLocation) == 0x08, "TESFollowPackageData layout");
static_assert(offsetof(TESFollowPackageData, triggerRadius) == 0x10, "TESFollowPackageData layout");
