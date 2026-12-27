// BGSEquipType -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSEquipType.cpp;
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

struct BGSEquipSlot;
struct BaseFormComponent;
struct BGSEquipType;

struct TESForm;  // classhdr: method type
struct SpellItem;  // classhdr: method type
struct BGSEquipType_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSEquipType* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSEquipType* self);
    /* 002 */ void (*ClearDataComponent)(BGSEquipType* self);
    /* 003 */ void (*CopyComponent)(BGSEquipType* self, BaseFormComponent* rhs);
    /* 004 */ BGSEquipSlot* (*GetEquipSlot)(BGSEquipType* self);
    /* 005 */ void (*SetEquipSlot)(BGSEquipType* self, BGSEquipSlot* slot);
};
static_assert(sizeof(BGSEquipType_vtbl) == 0x30, "BGSEquipType vtable");

struct TESBoundObject;  // classhdr: method type
struct BGSEquipType : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSEquipType();                     // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401d7220
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401d7230
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401d72b0
    virtual SKD_METHOD BGSEquipSlot* GetEquipSlot();    // slot 004  sub_140146700
    virtual void SetEquipSlot(BGSEquipSlot* slot);      // slot 005

    // flat union member was: const BGSEquipType_vtbl* vtbl;                // classhdr: vtable access

    BGSEquipSlot* equipSlot;                  // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESForm* InitComponent(SpellItem* form /* src: GUESS (medium) */);        // sub_1401d7240
    SKD_METHOD BGSEquipType* InitEquipSlotFromEquipType(BaseFormComponent* apCopyFC /* name src: FO4_PDB */); // sub_1401d72b0
    SKD_METHOD BGSEquipType* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401d75c0
    static SKD_METHOD void* GetEquipSlotForForm(TESForm* self /* src: GUESS (low) */); // sub_1401d7470
    static SKD_METHOD int GetEquipTypeID(TESBoundObject* self); // sub_1401d74a0
    SKD_METHOD void SetEquipSlot_140146a50(unsigned long long b); // sub_140146a50
    static SKD_METHOD BGSEquipType* GetFormAsEquipType(TESBoundObject* apForm /* name src: FO4_PDB */); // sub_1401d7310
};

static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType layout");
static_assert(offsetof(BGSEquipType, equipSlot) == 0x08, "BGSEquipType layout");
