// TESProduceForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESProduceForm.cpp, src/shared/tesforms/TESProduceForm_p2.cpp;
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

struct BGSSoundDescriptorForm;
struct BaseFormComponent;
struct TESBoundObject;
struct TESProduceForm;

struct TESObjectTREE;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESProduceForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESProduceForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESProduceForm* self);
    /* 002 */ void (*ClearDataComponent)(TESProduceForm* self);
    /* 003 */ void (*CopyComponent)(TESProduceForm* self, BaseFormComponent* rhs);
};
static_assert(sizeof(TESProduceForm_vtbl) == 0x20, "TESProduceForm vtable");

struct NiObject;  // classhdr: method type
struct TESProduceForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESProduceForm();                   // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401ee470
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401ee490
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* apCopyFC /* name src: FO4_PDB */) override; // slot 003  sub_1401ee4a0

    // flat union member was: const TESProduceForm_vtbl* vtbl;              // classhdr: vtable access

    BGSSoundDescriptorForm* harvestSound;     // 08
    TESBoundObject* produceItem;              // 10
    int8_t produceChance[4];                  // 18  std::int8_t [SEASON::kTotal]
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long InitComponent(TESObjectTREE* form /* src: GUESS (medium) */); // sub_1401ee500
    SKD_METHOD TESProduceForm* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) (bit 0 gates the free, scalar deleting dtor convention) */);       // sub_1401eee40
    SKD_METHOD bool HandleActivate(TESObjectREFR* a2, char* a3); // sub_1401ee5b0
    static SKD_METHOD void UpdateProduce3D(TESObjectREFR* self, NiObject* target /* src: GUESS (medium) */); // sub_1401eeb10
};

static_assert(sizeof(TESProduceForm) == 0x20, "TESProduceForm layout");
static_assert(offsetof(TESProduceForm, harvestSound) == 0x08, "TESProduceForm layout");
static_assert(offsetof(TESProduceForm, produceItem) == 0x10, "TESProduceForm layout");
static_assert(offsetof(TESProduceForm, produceChance) == 0x18, "TESProduceForm layout");
static_assert(offsetof(TESProduceForm, pad1C) == 0x1C, "TESProduceForm layout");
