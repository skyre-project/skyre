// GuardPackageData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/GuardPackageData.cpp;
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
struct GuardPackageData;

struct BGSSaveGameBuffer;  // classhdr: method type
struct GuardPackageData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GuardPackageData* self, unsigned int flags);
    /* 001 */ void (*Copy)(GuardPackageData* self, TESPackageData* package, TESForm* form);
    /* 002 */ bool (*Compare)(GuardPackageData* self, TESPackageData* package);
    /* 003 */ void (*InitItem)(GuardPackageData* self, TESForm* form);
    /* 004 */ void (*SaveGame)(GuardPackageData* self, void* buf);
    /* 005 */ void (*LoadGame)(GuardPackageData* self, void* buf);
};
static_assert(sizeof(GuardPackageData_vtbl) == 0x30, "GuardPackageData vtable");

struct GuardPackageData : public TESPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GuardPackageData();                 // slot 000
    virtual void SaveGame(void* buf) override;          // slot 004  retail: sub_1407bba70
    virtual SKD_METHOD void LoadGame(void* buf__p /* src: GUESS (medium) */) override; // slot 005  sub_1407bbaf0

    // flat union member was: const GuardPackageData_vtbl* vtbl;            // classhdr: vtable access

    uint8_t timeBetweenWarnings[4];           // 08  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) GuardPackageData::fTimeBetweenWarnings (old: unk08)
    uint8_t warningMaxCount[4];               // 0C  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) GuardPackageData::iWarningMaxCount (old: unk0C)
    bool guardLinkedRef;                      // 10  src: FO4_PDB (confidence: medium) GuardPackageData::bGuardLinkedRef
    unsigned char _pad_11[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1407bba70
};

static_assert(sizeof(GuardPackageData) == 0x18, "GuardPackageData layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
static_assert(offsetof(GuardPackageData, timeBetweenWarnings) == 0x08, "GuardPackageData layout");
static_assert(offsetof(GuardPackageData, warningMaxCount) == 0x0C, "GuardPackageData layout");
