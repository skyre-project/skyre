// ExtraWaterCurrentZoneData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraWaterCurrentZoneData.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct BSExtraData;
struct TESObjectCELL;
struct ExtraWaterCurrentZoneData;

struct ExtraWaterCurrentZoneData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraWaterCurrentZoneData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraWaterCurrentZoneData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraWaterCurrentZoneData_vtbl) == 0x18, "ExtraWaterCurrentZoneData vtable");

struct ExtraWaterCurrentZoneData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraWaterCurrentZoneData();        // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018c520
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* rhs) override; // slot 002  sub_14018c4d0

    // flat union member was: const ExtraWaterCurrentZoneData_vtbl* vtbl;   // classhdr: vtable access

    clib::BSTScatterTable referenceToActionMap; // 10  BSTHashMap<ObjectRefHandle, BSCurrent::Action*>
    void* cellAction;                         // 40  BSCurrent::Action*
    TESObjectCELL* affectedCell;              // 48
    clib::NiPoint3 angularVelocity;           // 50  NiPoint3
    clib::NiPoint3 linearVelocity;            // 5C  NiPoint3

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraWaterCurrentZoneData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017dde0
    SKD_METHOD ExtraWaterCurrentZoneData* Construct_14017b500(); // sub_14017b500
};

static_assert(sizeof(ExtraWaterCurrentZoneData) == 0x68, "ExtraWaterCurrentZoneData layout");
static_assert(offsetof(ExtraWaterCurrentZoneData, next) == 0x08, "ExtraWaterCurrentZoneData layout");
static_assert(offsetof(ExtraWaterCurrentZoneData, referenceToActionMap) == 0x10, "ExtraWaterCurrentZoneData layout");
static_assert(offsetof(ExtraWaterCurrentZoneData, cellAction) == 0x40, "ExtraWaterCurrentZoneData layout");
static_assert(offsetof(ExtraWaterCurrentZoneData, affectedCell) == 0x48, "ExtraWaterCurrentZoneData layout");
static_assert(offsetof(ExtraWaterCurrentZoneData, angularVelocity) == 0x50, "ExtraWaterCurrentZoneData layout");
static_assert(offsetof(ExtraWaterCurrentZoneData, linearVelocity) == 0x5C, "ExtraWaterCurrentZoneData layout");
