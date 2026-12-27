// ExtraHasNoRumors -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraHasNoRumors.cpp;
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
struct ExtraHasNoRumors;

struct ExtraHasNoRumors_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraHasNoRumors* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraHasNoRumors* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraHasNoRumors_vtbl) == 0x18, "ExtraHasNoRumors vtable");

struct ExtraHasNoRumors : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraHasNoRumors();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401855b0

    // flat union member was: const ExtraHasNoRumors_vtbl* vtbl;            // classhdr: vtable access

    bool noRumors;                            // 10
    uint8_t pad11;                            // 11  std::uint8_t
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraHasNoRumors* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017cc40
};

static_assert(sizeof(ExtraHasNoRumors) == 0x18, "ExtraHasNoRumors layout");
static_assert(offsetof(ExtraHasNoRumors, next) == 0x08, "ExtraHasNoRumors layout");
static_assert(offsetof(ExtraHasNoRumors, noRumors) == 0x10, "ExtraHasNoRumors layout");
static_assert(offsetof(ExtraHasNoRumors, pad11) == 0x11, "ExtraHasNoRumors layout");
static_assert(offsetof(ExtraHasNoRumors, pad12) == 0x12, "ExtraHasNoRumors layout");
static_assert(offsetof(ExtraHasNoRumors, pad14) == 0x14, "ExtraHasNoRumors layout");
