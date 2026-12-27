// TESImageSpaceModifiableForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESImageSpaceModifiableForm.cpp;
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

struct BaseFormComponent;
struct TESImageSpaceModifier;
struct TESImageSpaceModifiableForm;

struct TESForm;  // classhdr: method type
struct TESImageSpaceModifiableForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESImageSpaceModifiableForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESImageSpaceModifiableForm* self);
    /* 002 */ void (*ClearDataComponent)(TESImageSpaceModifiableForm* self);
    /* 003 */ void (*CopyComponent)(TESImageSpaceModifiableForm* self, BaseFormComponent* rhs);
};
static_assert(sizeof(TESImageSpaceModifiableForm_vtbl) == 0x20, "TESImageSpaceModifiableForm vtable");

struct TESImageSpaceModifiableForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESImageSpaceModifiableForm();      // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401e8650
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401e8660
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* rhs) override; // slot 003  sub_1401e8720

    // flat union member was: const TESImageSpaceModifiableForm_vtbl* vtbl; // classhdr: vtable access

    TESImageSpaceModifier* imageSpaceModifying; // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESImageSpaceModifier* InitComponent(TESForm* form /* src: GUESS (medium) */);             // sub_1401e8670
    SKD_METHOD TESImageSpaceModifiableForm* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_1401e8760
};

static_assert(sizeof(TESImageSpaceModifiableForm) == 0x10, "TESImageSpaceModifiableForm layout");
static_assert(offsetof(TESImageSpaceModifiableForm, imageSpaceModifying) == 0x08, "TESImageSpaceModifiableForm layout");
