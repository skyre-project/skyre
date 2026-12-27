// ExtraCellImageSpace -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCellImageSpace.cpp;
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
struct TESImageSpace;
struct ExtraCellImageSpace;

struct ExtraCellImageSpace_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCellImageSpace* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCellImageSpace* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCellImageSpace_vtbl) == 0x18, "ExtraCellImageSpace vtable");

struct ExtraCellImageSpace : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCellImageSpace();              // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140156330
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140156310

    // flat union member was: const ExtraCellImageSpace_vtbl* vtbl;         // classhdr: vtable access

    TESImageSpace* imageSpace;                // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017c4d0
};

static_assert(sizeof(ExtraCellImageSpace) == 0x18, "ExtraCellImageSpace layout");
static_assert(offsetof(ExtraCellImageSpace, next) == 0x08, "ExtraCellImageSpace layout");
static_assert(offsetof(ExtraCellImageSpace, imageSpace) == 0x10, "ExtraCellImageSpace layout");
