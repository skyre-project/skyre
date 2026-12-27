// ExtraEmittanceSource -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraEmittanceSource.cpp;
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
struct TESForm;
struct ExtraEmittanceSource;

struct ExtraEmittanceSource_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraEmittanceSource* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraEmittanceSource* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraEmittanceSource_vtbl) == 0x18, "ExtraEmittanceSource vtable");

struct ExtraEmittanceSource : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraEmittanceSource();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140184d20
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140184d00

    // flat union member was: const ExtraEmittanceSource_vtbl* vtbl;        // classhdr: vtable access

    TESForm* source;                          // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017c7c0
};

static_assert(sizeof(ExtraEmittanceSource) == 0x18, "ExtraEmittanceSource layout");
static_assert(offsetof(ExtraEmittanceSource, next) == 0x08, "ExtraEmittanceSource layout");
static_assert(offsetof(ExtraEmittanceSource, source) == 0x10, "ExtraEmittanceSource layout");
