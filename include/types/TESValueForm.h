// TESValueForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESValueForm.cpp;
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
struct TESValueForm;

struct TESForm;  // classhdr: method type
struct TESValueForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESValueForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESValueForm* self);
    /* 002 */ void (*ClearDataComponent)(TESValueForm* self);
    /* 003 */ void (*CopyComponent)(TESValueForm* self, BaseFormComponent* rhs);
};
static_assert(sizeof(TESValueForm_vtbl) == 0x20, "TESValueForm vtable");

struct TESObjectWEAP;  // classhdr: method type
struct TESValueForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESValueForm();                     // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401f34c0
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401f34d0
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401f34e0

    // flat union member was: const TESValueForm_vtbl* vtbl;                // classhdr: vtable access

    int32_t value;                            // 08  std::int32_t
    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESValueForm* CopyComponent_1401f34e0(BaseFormComponent* apCopyFC /* name src: FO4_PDB */); // sub_1401f34e0
    SKD_METHOD TESForm* SetFormValue(int value /* src: GUESS (medium) */);      // sub_1401f3610
    SKD_METHOD TESValueForm* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1401f36d0
    static SKD_METHOD int GetFormValue(TESObjectWEAP* self); // sub_1401f3560
    SKD_METHOD __int64 SaveGame(void* buffer__p);       // sub_1401f3660
};

static_assert(sizeof(TESValueForm) == 0x10, "TESValueForm layout");
static_assert(offsetof(TESValueForm, value) == 0x08, "TESValueForm layout");
static_assert(offsetof(TESValueForm, pad0C) == 0x0C, "TESValueForm layout");
