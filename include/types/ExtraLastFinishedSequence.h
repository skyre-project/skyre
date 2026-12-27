// ExtraLastFinishedSequence -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraLastFinishedSequence.cpp;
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
struct ExtraLastFinishedSequence;

struct ExtraLastFinishedSequence_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraLastFinishedSequence* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraLastFinishedSequence* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraLastFinishedSequence_vtbl) == 0x18, "ExtraLastFinishedSequence vtable");

struct ExtraLastFinishedSequence : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraLastFinishedSequence();        // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140184cd0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140184cb0

    // flat union member was: const ExtraLastFinishedSequence_vtbl* vtbl;   // classhdr: vtable access

    clib::BSFixedString lastSequenceName;     // 10  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017ce70
};

static_assert(sizeof(ExtraLastFinishedSequence) == 0x18, "ExtraLastFinishedSequence layout");
static_assert(offsetof(ExtraLastFinishedSequence, next) == 0x08, "ExtraLastFinishedSequence layout");
static_assert(offsetof(ExtraLastFinishedSequence, lastSequenceName) == 0x10, "ExtraLastFinishedSequence layout");
