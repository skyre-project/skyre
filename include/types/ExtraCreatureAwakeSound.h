// ExtraCreatureAwakeSound -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCreatureAwakeSound.cpp;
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
struct ExtraCreatureAwakeSound;

struct ExtraCreatureAwakeSound_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCreatureAwakeSound* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCreatureAwakeSound* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCreatureAwakeSound_vtbl) == 0x18, "ExtraCreatureAwakeSound vtable");

struct ExtraCreatureAwakeSound : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCreatureAwakeSound();          // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401855d0

    // flat union member was: const ExtraCreatureAwakeSound_vtbl* vtbl;     // classhdr: vtable access

    clib::BSSoundHandle handle;               // 10  BSSoundHandle
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017c6b0
};

static_assert(sizeof(ExtraCreatureAwakeSound) == 0x20, "ExtraCreatureAwakeSound layout");
static_assert(offsetof(ExtraCreatureAwakeSound, next) == 0x08, "ExtraCreatureAwakeSound layout");
static_assert(offsetof(ExtraCreatureAwakeSound, handle) == 0x10, "ExtraCreatureAwakeSound layout");
static_assert(offsetof(ExtraCreatureAwakeSound, pad1C) == 0x1C, "ExtraCreatureAwakeSound layout");
