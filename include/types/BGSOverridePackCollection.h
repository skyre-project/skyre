// BGSOverridePackCollection -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSOverridePackCollection.cpp, src/shared/tesforms/BGSOverridePackCollection_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BaseFormComponent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BaseFormComponent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BaseFormComponent.h"

struct BGSListForm;
struct BaseFormComponent;
struct BGSOverridePackCollection;

struct TESFile;  // classhdr: method type
struct TESNPC;  // classhdr: method type
struct TESQuest;  // classhdr: method type
struct BGSOverridePackCollection_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSOverridePackCollection* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSOverridePackCollection* self);
    /* 002 */ void (*ClearDataComponent)(BGSOverridePackCollection* self);
    /* 003 */ void (*CopyComponent)(BGSOverridePackCollection* self, BaseFormComponent* rhs);
};
static_assert(sizeof(BGSOverridePackCollection_vtbl) == 0x20, "BGSOverridePackCollection vtable");

struct BGSOverridePackCollection : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSOverridePackCollection();        // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401daad0
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401daaf0
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* rhs /* src: COMMONLIB (vtable slot 0x3 parameter a_rhs) */) override; // slot 003  sub_1401dab00

    // flat union member was: const BGSOverridePackCollection_vtbl* vtbl;   // classhdr: vtable access

    BGSListForm* spectatorOverRidePackList;   // 08
    BGSListForm* observeCorpseOverRidePackList; // 10
    BGSListForm* guardWarnOverRidePackList;   // 18
    BGSListForm* enterCombatOverRidePackList; // 20

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned __int64 LoadOverridePack(TESFile* file__p /* src: FO4_PDB */ /* src: GUESS (medium) */);      // sub_1401dab60
    SKD_METHOD BGSOverridePackCollection* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_1401db070
    SKD_METHOD long long InitItem(TESNPC* npc /* src: GUESS (low) */);             // sub_1401dacd0
    SKD_METHOD void ValidateDataForQuest(TESQuest* filter /* src: GUESS (low) */);    // sub_1401dafd0
};

static_assert(sizeof(BGSOverridePackCollection) == 0x28, "BGSOverridePackCollection layout");
static_assert(offsetof(BGSOverridePackCollection, spectatorOverRidePackList) == 0x08, "BGSOverridePackCollection layout");
static_assert(offsetof(BGSOverridePackCollection, observeCorpseOverRidePackList) == 0x10, "BGSOverridePackCollection layout");
static_assert(offsetof(BGSOverridePackCollection, guardWarnOverRidePackList) == 0x18, "BGSOverridePackCollection layout");
static_assert(offsetof(BGSOverridePackCollection, enterCombatOverRidePackList) == 0x20, "BGSOverridePackCollection layout");
