// TESEnchantableForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESEnchantableForm.cpp;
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
struct EnchantmentItem;
struct TESEnchantableForm;

struct TESForm;  // classhdr: method type
struct TESEnchantableForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESEnchantableForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESEnchantableForm* self);
    /* 002 */ void (*ClearDataComponent)(TESEnchantableForm* self);
    /* 003 */ void (*CopyComponent)(TESEnchantableForm* self, BaseFormComponent* rhs);
    /* 004 */ void* GetCastingType;
};
static_assert(sizeof(TESEnchantableForm_vtbl) == 0x28, "TESEnchantableForm vtable");

struct TESBoundObject;  // classhdr: method type
struct BaseExtraList;  // classhdr: method type
struct TESObjectWEAP;  // classhdr: method type
struct TESEnchantableForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESEnchantableForm();               // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401e1e60
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401e1e80
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* rhs) override; // slot 003  sub_1401e1f70
    virtual void GetCastingType();                      // slot 004  signature unknown

    // flat union member was: const TESEnchantableForm_vtbl* vtbl;          // classhdr: vtable access

    EnchantmentItem* formEnchanting;          // 08
    uint16_t castingType;                     // 10  REX::TEnumSet<MagicSystem::CastingType, std::uint16_t>
    uint16_t amountofEnchantment;             // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESEnchantableForm* Construct();           // sub_1401e1e30
    SKD_METHOD int64_t InitializeDataComponent_1401e1e60(); // sub_1401e1e60
    SKD_METHOD char InitComponent(TESForm* form /* src: GUESS (medium) */);        // sub_1401e1e90
    SKD_METHOD TESEnchantableForm* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401e20a0
    static SKD_METHOD TESForm* GetFormEnchanting(TESBoundObject* self, BaseExtraList* fallback /* src: GUESS (high) */); // sub_1401e1fd0
    static SKD_METHOD unsigned GetFormBaseCharge(TESObjectWEAP* apForm /* name src: FO4_PDB */, BaseExtraList* apExtra /* name src: FO4_PDB */); // sub_1401e2040
    SKD_METHOD unsigned short GetCastingType_1401e20d0(); // sub_1401e20d0
};

static_assert(sizeof(TESEnchantableForm) == 0x18, "TESEnchantableForm layout");
static_assert(offsetof(TESEnchantableForm, formEnchanting) == 0x08, "TESEnchantableForm layout");
static_assert(offsetof(TESEnchantableForm, castingType) == 0x10, "TESEnchantableForm layout");
static_assert(offsetof(TESEnchantableForm, amountofEnchantment) == 0x12, "TESEnchantableForm layout");
static_assert(offsetof(TESEnchantableForm, pad14) == 0x14, "TESEnchantableForm layout");
