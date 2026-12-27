// ExtraCellSkyRegion -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCellSkyRegion.cpp;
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
struct TESRegion;
struct ExtraCellSkyRegion;

struct ExtraCellSkyRegion_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCellSkyRegion* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCellSkyRegion* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCellSkyRegion_vtbl) == 0x18, "ExtraCellSkyRegion vtable");

struct ExtraCellSkyRegion : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCellSkyRegion();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140156300
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_1401562e0

    // flat union member was: const ExtraCellSkyRegion_vtbl* vtbl;          // classhdr: vtable access

    TESRegion* skyRegion;                     // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */);       // sub_14017c530
};

static_assert(sizeof(ExtraCellSkyRegion) == 0x18, "ExtraCellSkyRegion layout");
static_assert(offsetof(ExtraCellSkyRegion, next) == 0x08, "ExtraCellSkyRegion layout");
static_assert(offsetof(ExtraCellSkyRegion, skyRegion) == 0x10, "ExtraCellSkyRegion layout");
