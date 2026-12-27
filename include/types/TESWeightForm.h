// TESWeightForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESWeightForm.cpp;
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
struct TESWeightForm;

struct TESWeightForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESWeightForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESWeightForm* self);
    /* 002 */ void (*ClearDataComponent)(TESWeightForm* self);
    /* 003 */ void (*CopyComponent)(TESWeightForm* self, BaseFormComponent* rhs);
};
static_assert(sizeof(TESWeightForm_vtbl) == 0x20, "TESWeightForm vtable");

struct TESForm;  // classhdr: method type
struct TESWeightForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESWeightForm();                    // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401f3740
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401f3750
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401f3760

    // flat union member was: const TESWeightForm_vtbl* vtbl;               // classhdr: vtable access

    float weight;                             // 08
    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESWeightForm* CopyComponent_1401f3760(BaseFormComponent* rhs /* src: GUESS (high) */); // sub_1401f3760
    SKD_METHOD TESWeightForm* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1401f38d0
    static SKD_METHOD float GetFormWeight(TESForm* self); // sub_1401f37b0
};

static_assert(sizeof(TESWeightForm) == 0x10, "TESWeightForm layout");
static_assert(offsetof(TESWeightForm, weight) == 0x08, "TESWeightForm layout");
static_assert(offsetof(TESWeightForm, pad0C) == 0x0C, "TESWeightForm layout");
