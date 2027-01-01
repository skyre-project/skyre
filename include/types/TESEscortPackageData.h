// TESEscortPackageData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESEscortPackageData.cpp;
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
struct TESEscortPackageData;

struct BGSSaveGameBuffer;  // classhdr: method type
struct TESEscortPackageData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESEscortPackageData* self, unsigned int flags);
    /* 001 */ void (*Copy)(TESEscortPackageData* self, TESPackageData* package, TESForm* form);
    /* 002 */ bool (*Compare)(TESEscortPackageData* self, TESPackageData* package);
    /* 003 */ void (*InitItem)(TESEscortPackageData* self, TESForm* form);
    /* 004 */ void (*SaveGame)(TESEscortPackageData* self, void* buf);
    /* 005 */ void (*LoadGame)(TESEscortPackageData* self, void* buf);
};
static_assert(sizeof(TESEscortPackageData_vtbl) == 0x30, "TESEscortPackageData vtable");

struct TESEscortPackageData : public TESPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESEscortPackageData();             // slot 000
    virtual void Copy(TESPackageData* package, TESForm* form) override; // slot 001  retail: sub_1404a09e0
    virtual bool Compare(TESPackageData* package) override; // slot 002  retail: sub_1404a0ac0
    virtual void InitItem(TESForm* form) override;      // slot 003  retail: sub_1404a0b40
    virtual void SaveGame(void* buf) override;          // slot 004  retail: sub_1404a0b50
    virtual __declspec(noinline) void LoadGame(void* buf__p /* src: GUESS (medium) */) override; // slot 005  sub_1404a0bd0

    // flat union member was: const TESEscortPackageData_vtbl* vtbl;        // classhdr: vtable access

    PackageLocation* searchLocation;          // 08  // src: FNV_XBOX_PDB
    int32_t followPackRadius;                 // 10  std::int32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_1404a09a0
    SKD_METHOD unsigned long long Copy(TESForm* form /* src: GUESS (high) */);     // sub_1404a09e0
    SKD_METHOD bool IsDifferentFrom(TESPackageData* apCompare /* name src: FO4_PDB */); // sub_1404a0ac0
    SKD_METHOD __int64 SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */);           // sub_1404a0b50
    SKD_METHOD TESEscortPackageData* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_1404a0c80
};

static_assert(sizeof(TESEscortPackageData) == 0x18, "TESEscortPackageData layout");
static_assert(offsetof(TESEscortPackageData, searchLocation) == 0x08, "TESEscortPackageData layout");
static_assert(offsetof(TESEscortPackageData, followPackRadius) == 0x10, "TESEscortPackageData layout");
