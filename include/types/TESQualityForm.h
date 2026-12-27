// TESQualityForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESQualityForm.cpp;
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
struct TESQualityForm;

struct TESQualityForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESQualityForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESQualityForm* self);
    /* 002 */ void (*ClearDataComponent)(TESQualityForm* self);
    /* 003 */ void (*CopyComponent)(TESQualityForm* self, BaseFormComponent* rhs);
};
static_assert(sizeof(TESQualityForm_vtbl) == 0x20, "TESQualityForm vtable");

struct TESQualityForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESQualityForm();                   // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401ef650
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401ef660
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* rhs) override; // slot 003  sub_1401ef670

    // flat union member was: const TESQualityForm_vtbl* vtbl;              // classhdr: vtable access

    uint32_t quality;                         // 08  REX::TEnumSet<Quality, std::uint32_t>
    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESQualityForm* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401ef6e0
};

static_assert(sizeof(TESQualityForm) == 0x10, "TESQualityForm layout");
static_assert(offsetof(TESQualityForm, quality) == 0x08, "TESQualityForm layout");
static_assert(offsetof(TESQualityForm, pad0C) == 0x0C, "TESQualityForm layout");
