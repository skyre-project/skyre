// ExtraCellGrassData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCellGrassData.cpp;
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

struct AddCellGrassTask;
struct BSExtraData;
struct CellGrassData;
struct ExtraCellGrassData;

struct ExtraCellGrassData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCellGrassData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCellGrassData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCellGrassData_vtbl) == 0x18, "ExtraCellGrassData vtable");

struct ExtraCellGrassData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCellGrassData();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018c270

    // flat union member was: const ExtraCellGrassData_vtbl* vtbl;          // classhdr: vtable access

    clib::BSTArray<CellGrassData*> grassHandles; // 10  BSTArray<CellGrassData*>
    AddCellGrassTask* addGrassTask;           // 28  NiPointer<AddCellGrassTask>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_14018c200
    SKD_METHOD ExtraCellGrassData* Destruct_14018eeb0(char freeFlags /* src: GUESS (medium) */); // sub_14018eeb0
};

static_assert(sizeof(ExtraCellGrassData) == 0x30, "ExtraCellGrassData layout");
static_assert(offsetof(ExtraCellGrassData, next) == 0x08, "ExtraCellGrassData layout");
static_assert(offsetof(ExtraCellGrassData, grassHandles) == 0x10, "ExtraCellGrassData layout");
static_assert(offsetof(ExtraCellGrassData, addGrassTask) == 0x28, "ExtraCellGrassData layout");
