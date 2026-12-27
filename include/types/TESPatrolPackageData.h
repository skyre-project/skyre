// TESPatrolPackageData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESPatrolPackageData/TESPatrolPackageData.cpp;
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

struct TESForm;
struct TESPackageData;
struct TESPatrolPackageData;

struct BGSLoadGameBuffer;  // classhdr: method type
struct TESPatrolPackageData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESPatrolPackageData* self, unsigned int flags);
    /* 001 */ void (*Copy)(TESPatrolPackageData* self, TESPackageData* package, TESForm* form);
    /* 002 */ bool (*Compare)(TESPatrolPackageData* self, TESPackageData* package);
    /* 003 */ void (*InitItem)(TESPatrolPackageData* self, TESForm* form);
    /* 004 */ void (*SaveGame)(TESPatrolPackageData* self, void* buf);
    /* 005 */ void (*LoadGame)(TESPatrolPackageData* self, void* buf);
};
static_assert(sizeof(TESPatrolPackageData_vtbl) == 0x30, "TESPatrolPackageData vtable");

struct TESPatrolPackageData : public TESPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESPatrolPackageData();             // slot 000
    virtual void Copy(TESPackageData* package, TESForm* form) override; // slot 001  retail: sub_1404a10d0
    virtual bool Compare(TESPackageData* package) override; // slot 002  retail: sub_1404a1120
    virtual void InitItem(TESForm* form) override;      // slot 003  retail: sub_1404a1180
    virtual void SaveGame(void* buf) override;          // slot 004  retail: sub_1404a1190
    virtual void LoadGame(void* buf) override;          // slot 005  retail: sub_1404a11f0

    // flat union member was: const TESPatrolPackageData_vtbl* vtbl;        // classhdr: vtable access

    uint8_t repeatable;                       // 08  std::uint8_t  // src: FNV_XBOX_PDB +0x8 (old: unk08)
    uint8_t startingLocationAtLinkedRef;      // 09  std::uint8_t  // src: FNV_XBOX_PDB +0x9 (old: unk09)
    unsigned char _pad_A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Copy(TESPatrolPackageData* other /* src: GUESS (medium) */);      // sub_1404a10d0
    SKD_METHOD bool Compare_1404a1120(TESPackageData* other /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_1404a1120
    SKD_METHOD long long SaveGame(char* apSaveGameBuffer /* name src: FO4_PDB */); // sub_1404a1190
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1404a11f0
    SKD_METHOD TESPatrolPackageData* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1404a1350
    SKD_METHOD TESPatrolPackageData* Construct_1404a1070(); // sub_1404a1070
};

static_assert(sizeof(TESPatrolPackageData) == 0x10, "TESPatrolPackageData layout");
static_assert(offsetof(TESPatrolPackageData, repeatable) == 0x08, "TESPatrolPackageData layout");
static_assert(offsetof(TESPatrolPackageData, startingLocationAtLinkedRef) == 0x09, "TESPatrolPackageData layout");
