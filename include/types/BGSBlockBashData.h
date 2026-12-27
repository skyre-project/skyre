// BGSBlockBashData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSBlockBashData.cpp;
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

struct BGSImpactDataSet;
struct BGSMaterialType;
struct BaseFormComponent;
struct BGSBlockBashData;

struct TESObjectARMO;  // classhdr: method type
struct BGSBlockBashData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSBlockBashData* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSBlockBashData* self);
    /* 002 */ void (*ClearDataComponent)(BGSBlockBashData* self);
    /* 003 */ void (*CopyComponent)(BGSBlockBashData* self, BaseFormComponent* rhs);
};
static_assert(sizeof(BGSBlockBashData_vtbl) == 0x20, "BGSBlockBashData vtable");

struct BGSBlockBashData : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSBlockBashData();                 // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401d2240
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401d2260
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* rhs) override; // slot 003  sub_1401d2340

    // flat union member was: const BGSBlockBashData_vtbl* vtbl;            // classhdr: vtable access

    BGSImpactDataSet* blockBashImpactDataSet; // 08
    BGSMaterialType* altBlockMaterialType;    // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void InitComponent(TESObjectARMO* formData /* src: GUESS (low) */); // sub_1401d2270
    SKD_METHOD BGSBlockBashData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401d23c0
};

static_assert(sizeof(BGSBlockBashData) == 0x18, "BGSBlockBashData layout");
static_assert(offsetof(BGSBlockBashData, blockBashImpactDataSet) == 0x08, "BGSBlockBashData layout");
static_assert(offsetof(BGSBlockBashData, altBlockMaterialType) == 0x10, "BGSBlockBashData layout");
