// BGSBipedModelList -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSBipedModelList.cpp;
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
struct BGSBipedModelList;

struct TESForm;  // classhdr: method type
struct BGSBipedModelList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSBipedModelList* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSBipedModelList* self);
    /* 002 */ void (*ClearDataComponent)(BGSBipedModelList* self);
    /* 003 */ void (*CopyComponent)(BGSBipedModelList* self, BaseFormComponent* rhs);
};
static_assert(sizeof(BGSBipedModelList_vtbl) == 0x20, "BGSBipedModelList vtable");

struct BGSBipedModelList : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSBipedModelList();                // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401d1f20
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401d1f30
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401d1f40

    // flat union member was: const BGSBipedModelList_vtbl* vtbl;           // classhdr: vtable access

    BGSListForm* modelList;                   // 08  (retail code: BGSListForm)  // src: GUESS (confidence: high) (the BGSListForm resolved from the loaded form ID and copied by the component)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long CopyFrom(void* src /* src: GUESS (medium) */); // sub_1401d1f40
    SKD_METHOD BGSBipedModelList* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401d2070
    SKD_METHOD BGSListForm* ResolveListFormRef(TESForm* obj /* src: GUESS (low) */); // sub_1401d1f90
};

static_assert(sizeof(BGSBipedModelList) == 0x10, "BGSBipedModelList layout");
static_assert(offsetof(BGSBipedModelList, modelList) == 0x08, "BGSBipedModelList layout");
