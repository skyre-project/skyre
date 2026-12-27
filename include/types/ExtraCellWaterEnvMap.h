// ExtraCellWaterEnvMap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCellWaterEnvMap.cpp;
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
struct ExtraCellWaterEnvMap;

struct ExtraCellWaterEnvMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCellWaterEnvMap* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCellWaterEnvMap* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCellWaterEnvMap_vtbl) == 0x18, "ExtraCellWaterEnvMap vtable");

struct ExtraCellWaterEnvMap : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCellWaterEnvMap();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018c1f0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_14018c1d0

    // flat union member was: const ExtraCellWaterEnvMap_vtbl* vtbl;        // classhdr: vtable access

    clib::TESTexture waterEnvMap;             // 10  TESTexture

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017c560
};

static_assert(sizeof(ExtraCellWaterEnvMap) == 0x20, "ExtraCellWaterEnvMap layout");
static_assert(offsetof(ExtraCellWaterEnvMap, next) == 0x08, "ExtraCellWaterEnvMap layout");
static_assert(offsetof(ExtraCellWaterEnvMap, waterEnvMap) == 0x10, "ExtraCellWaterEnvMap layout");
