// ExtraLocation -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraLocation.cpp;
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

struct BGSLocation;
struct BSExtraData;
struct ExtraLocation;

struct ExtraLocation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraLocation* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraLocation* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraLocation_vtbl) == 0x18, "ExtraLocation vtable");

struct ExtraLocation : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraLocation();                    // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401819c0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_1401819a0

    // flat union member was: const ExtraLocation_vtbl* vtbl;               // classhdr: vtable access

    BGSLocation* location;                    // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017d0e0
};

static_assert(sizeof(ExtraLocation) == 0x18, "ExtraLocation layout");
static_assert(offsetof(ExtraLocation, next) == 0x08, "ExtraLocation layout");
static_assert(offsetof(ExtraLocation, location) == 0x10, "ExtraLocation layout");
