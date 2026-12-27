// TESAttackDamageForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESAttackDamageForm.cpp;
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
struct TESAttackDamageForm;

struct TESAttackDamageForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESAttackDamageForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESAttackDamageForm* self);
    /* 002 */ void (*ClearDataComponent)(TESAttackDamageForm* self);
    /* 003 */ void (*CopyComponent)(TESAttackDamageForm* self, BaseFormComponent* rhs);
    /* 004 */ uint16_t (*GetAttackDamage)(TESAttackDamageForm* self);
};
static_assert(sizeof(TESAttackDamageForm_vtbl) == 0x28, "TESAttackDamageForm vtable");

struct TESAttackDamageForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESAttackDamageForm();              // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401df0c0
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401df0d0
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* apCopyFC /* name src: FO4_PDB */) override; // slot 003  sub_1401df0e0
    virtual SKD_METHOD unsigned short GetAttackDamage(); // slot 004  sub_1401df130

    // flat union member was: const TESAttackDamageForm_vtbl* vtbl;         // classhdr: vtable access

    uint16_t attackDamage;                    // 08  std::uint16_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESAttackDamageForm* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1401df1a0
    SKD_METHOD void SetAttackDamage(unsigned short b);  // sub_1401df190
};

static_assert(sizeof(TESAttackDamageForm) == 0x10, "TESAttackDamageForm layout");
static_assert(offsetof(TESAttackDamageForm, attackDamage) == 0x08, "TESAttackDamageForm layout");
static_assert(offsetof(TESAttackDamageForm, pad0A) == 0x0A, "TESAttackDamageForm layout");
static_assert(offsetof(TESAttackDamageForm, pad0C) == 0x0C, "TESAttackDamageForm layout");
