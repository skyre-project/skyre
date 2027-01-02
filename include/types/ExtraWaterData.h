// ExtraWaterData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraWaterData.cpp;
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

struct BSCurrent__ActionArray;
struct BSExtraData;
struct ExtraWaterData;

struct ExtraWaterData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraWaterData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraWaterData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraWaterData_vtbl) == 0x18, "ExtraWaterData vtable");

struct ExtraWaterData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraWaterData();                   // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018c4c0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_14018c420

    // flat union member was: const ExtraWaterData_vtbl* vtbl;              // classhdr: vtable access

    uint64_t waterUpdate;                     // 10  std::uint64_t  // src: GUESS (confidence: medium) (set by SetWaterData, returned by the getter FO4 names GetWater)
    void* water;                              // 18  // src: FO4_PDB +0x18 (old: unk18)
    BSCurrent__ActionArray* currentArray;     // 20  BSCurrent::ActionArray*  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017de30
    SKD_METHOD void** Destruct();                       // sub_14018c3a0
    SKD_METHOD char IsNotEqual_14018c420(BSExtraData* rhs /* src: GUESS (high) */); // sub_14018c420
};

static_assert(sizeof(ExtraWaterData) == 0x28, "ExtraWaterData layout");
static_assert(offsetof(ExtraWaterData, next) == 0x08, "ExtraWaterData layout");
static_assert(offsetof(ExtraWaterData, waterUpdate) == 0x10, "ExtraWaterData layout");
static_assert(offsetof(ExtraWaterData, water) == 0x18, "ExtraWaterData layout");
static_assert(offsetof(ExtraWaterData, currentArray) == 0x20, "ExtraWaterData layout");
