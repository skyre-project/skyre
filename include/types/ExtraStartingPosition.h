// ExtraStartingPosition -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraStartingPosition.cpp;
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
struct ExtraStartingPosition;

struct TESObjectREFR;  // classhdr: method type
struct ExtraStartingPosition_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraStartingPosition* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraStartingPosition* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraStartingPosition_vtbl) == 0x18, "ExtraStartingPosition vtable");

struct ExtraStartingPosition : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraStartingPosition();            // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181310
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_1401812d0

    // flat union member was: const ExtraStartingPosition_vtbl* vtbl;       // classhdr: vtable access

    clib::FILE_POS_ROT startPosition;         // 10  FILE_POS_ROT
    BGSLocation* location;                    // 28

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraStartingPosition* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017dbf0
    __declspec(noinline) ExtraStartingPosition* Construct(TESObjectREFR* src /* src: GUESS (medium) */);           // sub_140181250
    SKD_METHOD unsigned int IsNotEqual_1401812d0(BSExtraData* rhs); // sub_1401812d0
};

static_assert(sizeof(ExtraStartingPosition) == 0x30, "ExtraStartingPosition layout");
static_assert(offsetof(ExtraStartingPosition, next) == 0x08, "ExtraStartingPosition layout");
static_assert(offsetof(ExtraStartingPosition, startPosition) == 0x10, "ExtraStartingPosition layout");
static_assert(offsetof(ExtraStartingPosition, location) == 0x28, "ExtraStartingPosition layout");
