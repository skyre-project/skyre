// ExtraItemDropper -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraItemDropper.cpp;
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
struct ExtraItemDropper;

struct ExtraItemDropper_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraItemDropper* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraItemDropper* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraItemDropper_vtbl) == 0x18, "ExtraItemDropper vtable");

struct ExtraItemDropper : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraItemDropper();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140184eb0

    // flat union member was: const ExtraItemDropper_vtbl* vtbl;            // classhdr: vtable access

    uint32_t dropper;                         // 10  ObjectRefHandle
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraItemDropper* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017cdc0
};

static_assert(sizeof(ExtraItemDropper) == 0x18, "ExtraItemDropper layout");
static_assert(offsetof(ExtraItemDropper, next) == 0x08, "ExtraItemDropper layout");
static_assert(offsetof(ExtraItemDropper, dropper) == 0x10, "ExtraItemDropper layout");
static_assert(offsetof(ExtraItemDropper, pad14) == 0x14, "ExtraItemDropper layout");
