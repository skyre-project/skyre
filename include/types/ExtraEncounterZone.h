// ExtraEncounterZone -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraEncounterZone.cpp;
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

struct BGSEncounterZone;
struct BSExtraData;
struct ExtraEncounterZone;

struct ExtraEncounterZone_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraEncounterZone* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraEncounterZone* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraEncounterZone_vtbl) == 0x18, "ExtraEncounterZone vtable");

struct ExtraEncounterZone : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraEncounterZone();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181ea0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140181e80

    // flat union member was: const ExtraEncounterZone_vtbl* vtbl;          // classhdr: vtable access

    BGSEncounterZone* zone;                   // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017c890
};

static_assert(sizeof(ExtraEncounterZone) == 0x18, "ExtraEncounterZone layout");
static_assert(offsetof(ExtraEncounterZone, next) == 0x08, "ExtraEncounterZone layout");
static_assert(offsetof(ExtraEncounterZone, zone) == 0x10, "ExtraEncounterZone layout");
