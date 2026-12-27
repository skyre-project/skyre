// ExtraCellWaterType -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCellWaterType.cpp;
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
struct TESWaterForm;
struct ExtraCellWaterType;

struct ExtraCellWaterType_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCellWaterType* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCellWaterType* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCellWaterType_vtbl) == 0x18, "ExtraCellWaterType vtable");

struct ExtraCellWaterType : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCellWaterType();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140156360
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140156340

    // flat union member was: const ExtraCellWaterType_vtbl* vtbl;          // classhdr: vtable access

    TESWaterForm* water;                      // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14017c5b0
};

static_assert(sizeof(ExtraCellWaterType) == 0x18, "ExtraCellWaterType layout");
static_assert(offsetof(ExtraCellWaterType, next) == 0x08, "ExtraCellWaterType layout");
static_assert(offsetof(ExtraCellWaterType, water) == 0x10, "ExtraCellWaterType layout");
