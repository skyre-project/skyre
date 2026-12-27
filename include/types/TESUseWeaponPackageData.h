// TESUseWeaponPackageData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESUseWeaponPackageData/TESUseWeaponPackageData.cpp;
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
struct PackageTarget;
struct TESForm;
struct TESObjectWEAP;
struct TESPackageData;
struct TESUseWeaponPackageData;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct TESUseWeaponPackageData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESUseWeaponPackageData* self, unsigned int flags);
    /* 001 */ void (*Copy)(TESUseWeaponPackageData* self, TESPackageData* package, TESForm* form);
    /* 002 */ bool (*Compare)(TESUseWeaponPackageData* self, TESPackageData* package);
    /* 003 */ void (*InitItem)(TESUseWeaponPackageData* self, TESForm* form);
    /* 004 */ void (*SaveGame)(TESUseWeaponPackageData* self, void* buf);
    /* 005 */ void (*LoadGame)(TESUseWeaponPackageData* self, void* buf);
};
static_assert(sizeof(TESUseWeaponPackageData_vtbl) == 0x30, "TESUseWeaponPackageData vtable");

struct TESUseWeaponPackageData : public TESPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESUseWeaponPackageData();          // slot 000
    virtual void Copy(TESPackageData* package, TESForm* form) override; // slot 001  retail: sub_1404a18e0
    virtual SKD_METHOD bool Compare(TESPackageData* apCompare /* name src: FO4_PDB */) override; // slot 002  sub_1404a1aa0
    virtual void InitItem(TESForm* form) override;      // slot 003  retail: sub_1404a1bf0
    virtual void SaveGame(void* buf) override;          // slot 004  retail: sub_1404a1d00
    virtual void LoadGame(void* buf) override;          // slot 005  retail: sub_1404a1ec0

    // flat union member was: const TESUseWeaponPackageData_vtbl* vtbl;     // classhdr: vtable access

    PackageTarget* attackTarget;              // 08  // src: FNV_XBOX_PDB
    PackageLocation* targetLocation;          // 10  // src: FNV_XBOX_PDB
    bool alwaysHit;                           // 18  // src: FNV_XBOX_PDB
    bool doNoDamage;                          // 19  // src: FNV_XBOX_PDB
    bool crouch;                              // 1A  // src: FNV_XBOX_PDB
    bool holdFire;                            // 1B  // src: FNV_XBOX_PDB
    bool volleyFire;                          // 1C  // src: FNV_XBOX_PDB
    bool repeatFire;                          // 1D  // src: FNV_XBOX_PDB
    uint16_t burstCount;                      // 1E  std::uint16_t  // src: FNV_XBOX_PDB
    uint16_t volleyShotsMin;                  // 20  std::uint16_t  // src: FNV_XBOX_PDB
    uint16_t volleyShotsMax;                  // 22  std::uint16_t  // src: FNV_XBOX_PDB
    float volleyWaitMin;                      // 24  // src: FNV_XBOX_PDB
    float volleyWaitMax;                      // 28  // src: FNV_XBOX_PDB
    unsigned char _pad_2C[0x4];
    TESObjectWEAP* weapon;                    // 30  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_1404a1870
    SKD_METHOD long long Copy(char* src /* src: GUESS (medium) */);     // sub_1404a18e0
    SKD_METHOD void LinkForm(TESForm* apOwner /* name src: FO4_PDB */); // sub_1404a1bf0
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */); // sub_1404a1d00
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_1404a1ec0
    SKD_METHOD TESUseWeaponPackageData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404a2220
    SKD_METHOD void* SetAttackTarget(unsigned char* apTarg /* name src: FO4_PDB */); // sub_1404a1c40
    SKD_METHOD char* Construct_1404a1720();             // sub_1404a1720
};

static_assert(sizeof(TESUseWeaponPackageData) == 0x38, "TESUseWeaponPackageData layout");
static_assert(offsetof(TESUseWeaponPackageData, attackTarget) == 0x08, "TESUseWeaponPackageData layout");
static_assert(offsetof(TESUseWeaponPackageData, targetLocation) == 0x10, "TESUseWeaponPackageData layout");
static_assert(offsetof(TESUseWeaponPackageData, alwaysHit) == 0x18, "TESUseWeaponPackageData layout");
static_assert(offsetof(TESUseWeaponPackageData, doNoDamage) == 0x19, "TESUseWeaponPackageData layout");
static_assert(offsetof(TESUseWeaponPackageData, crouch) == 0x1A, "TESUseWeaponPackageData layout");
static_assert(offsetof(TESUseWeaponPackageData, holdFire) == 0x1B, "TESUseWeaponPackageData layout");
static_assert(offsetof(TESUseWeaponPackageData, volleyFire) == 0x1C, "TESUseWeaponPackageData layout");
static_assert(offsetof(TESUseWeaponPackageData, repeatFire) == 0x1D, "TESUseWeaponPackageData layout");
static_assert(offsetof(TESUseWeaponPackageData, burstCount) == 0x1E, "TESUseWeaponPackageData layout");
static_assert(offsetof(TESUseWeaponPackageData, volleyShotsMin) == 0x20, "TESUseWeaponPackageData layout");
static_assert(offsetof(TESUseWeaponPackageData, volleyShotsMax) == 0x22, "TESUseWeaponPackageData layout");
static_assert(offsetof(TESUseWeaponPackageData, volleyWaitMin) == 0x24, "TESUseWeaponPackageData layout");
static_assert(offsetof(TESUseWeaponPackageData, volleyWaitMax) == 0x28, "TESUseWeaponPackageData layout");
static_assert(offsetof(TESUseWeaponPackageData, weapon) == 0x30, "TESUseWeaponPackageData layout");
