// ExtraCellAcousticSpace -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCellAcousticSpace.cpp;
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

struct BGSAcousticSpace;
struct BSExtraData;
struct ExtraCellAcousticSpace;

struct ExtraCellAcousticSpace_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCellAcousticSpace* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCellAcousticSpace* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCellAcousticSpace_vtbl) == 0x18, "ExtraCellAcousticSpace vtable");

struct ExtraCellAcousticSpace : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCellAcousticSpace();           // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401562d0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_1401562b0

    // flat union member was: const ExtraCellAcousticSpace_vtbl* vtbl;      // classhdr: vtable access

    BGSAcousticSpace* space;                  // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017c4a0
};

static_assert(sizeof(ExtraCellAcousticSpace) == 0x18, "ExtraCellAcousticSpace layout");
static_assert(offsetof(ExtraCellAcousticSpace, next) == 0x08, "ExtraCellAcousticSpace layout");
static_assert(offsetof(ExtraCellAcousticSpace, space) == 0x10, "ExtraCellAcousticSpace layout");
