// BGSBipedObjectForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSBipedObjectForm.cpp;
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
struct BGSBipedObjectForm;

struct BGSBipedObjectForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSBipedObjectForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSBipedObjectForm* self);
    /* 002 */ void (*ClearDataComponent)(BGSBipedObjectForm* self);
    /* 003 */ void (*CopyComponent)(BGSBipedObjectForm* self, BaseFormComponent* rhs);
};
static_assert(sizeof(BGSBipedObjectForm_vtbl) == 0x20, "BGSBipedObjectForm vtable");

struct BGSBipedObjectForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSBipedObjectForm();               // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401d20e0
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401d20f0
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401d2110

    // flat union member was: const BGSBipedObjectForm_vtbl* vtbl;          // classhdr: vtable access

    clib::BIPED_MODEL bipedModelData;         // 08  BIPED_MODEL

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSBipedObjectForm* Construct();           // sub_1401d20a0
    SKD_METHOD void* CopyComponent_1401d2110(BaseFormComponent* rhs); // sub_1401d2110
    SKD_METHOD unsigned char FillsBipedSlot(int bitIndex /* src: GUESS (high) */); // sub_1401d2170
    SKD_METHOD BGSBipedObjectForm* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401d21f0
};

static_assert(sizeof(BGSBipedObjectForm) == 0x10, "BGSBipedObjectForm layout");
static_assert(offsetof(BGSBipedObjectForm, bipedModelData) == 0x08, "BGSBipedObjectForm layout");
