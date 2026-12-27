// TESHealthForm -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESHealthForm.cpp;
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
struct TESHealthForm;

struct TESHealthForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESHealthForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESHealthForm* self);
    /* 002 */ void (*ClearDataComponent)(TESHealthForm* self);
    /* 003 */ void (*CopyComponent)(TESHealthForm* self, BaseFormComponent* rhs);
    /* 004 */ void* GetHealth;  // src: GUESS (confidence: medium) (GetHealth of the reference returns it)
};
static_assert(sizeof(TESHealthForm_vtbl) == 0x28, "TESHealthForm vtable");

struct TESHealthForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESHealthForm();                    // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401e84e0
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401e84f0
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401e8500
    virtual void vf4();                                 // slot 004  signature unknown

    // flat union member was: const TESHealthForm_vtbl* vtbl;               // classhdr: vtable access

    uint32_t health;                          // 08  std::uint32_t  // src: FNV_XBOX_PDB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Copy(BaseFormComponent* baseComp /* src: GUESS (medium) */); // sub_1401e8500
    SKD_METHOD TESHealthForm* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401e8570
    SKD_METHOD unsigned int GetHealth(); // sub_1401e85a0
};

static_assert(sizeof(TESHealthForm) == 0x10, "TESHealthForm layout");
static_assert(offsetof(TESHealthForm, health) == 0x08, "TESHealthForm layout");
