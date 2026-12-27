// ExtraCreatureMovementSound -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCreatureMovementSound.cpp;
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
struct ExtraCreatureMovementSound;

struct ExtraCreatureMovementSound_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCreatureMovementSound* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCreatureMovementSound* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCreatureMovementSound_vtbl) == 0x18, "ExtraCreatureMovementSound vtable");

struct ExtraCreatureMovementSound : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCreatureMovementSound();       // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401855e0

    // flat union member was: const ExtraCreatureMovementSound_vtbl* vtbl;  // classhdr: vtable access

    clib::BSSoundHandle handle;               // 10  BSSoundHandle
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraCreatureMovementSound* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_14017c6e0
};

static_assert(sizeof(ExtraCreatureMovementSound) == 0x20, "ExtraCreatureMovementSound layout");
static_assert(offsetof(ExtraCreatureMovementSound, next) == 0x08, "ExtraCreatureMovementSound layout");
static_assert(offsetof(ExtraCreatureMovementSound, handle) == 0x10, "ExtraCreatureMovementSound layout");
static_assert(offsetof(ExtraCreatureMovementSound, pad1C) == 0x1C, "ExtraCreatureMovementSound layout");
