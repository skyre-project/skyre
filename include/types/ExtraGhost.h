// ExtraGhost -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraGhost.cpp;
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
struct ExtraGhost;

struct ExtraGhost_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraGhost* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraGhost* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraGhost_vtbl) == 0x18, "ExtraGhost vtable");

struct ExtraGhost : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraGhost();                       // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401815a0

    // flat union member was: const ExtraGhost_vtbl* vtbl;                  // classhdr: vtable access

    bool ghost;                               // 10
    uint8_t pad11;                            // 11  std::uint8_t
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14018f2e0
};

static_assert(sizeof(ExtraGhost) == 0x18, "ExtraGhost layout");
static_assert(offsetof(ExtraGhost, next) == 0x08, "ExtraGhost layout");
static_assert(offsetof(ExtraGhost, ghost) == 0x10, "ExtraGhost layout");
static_assert(offsetof(ExtraGhost, pad11) == 0x11, "ExtraGhost layout");
static_assert(offsetof(ExtraGhost, pad12) == 0x12, "ExtraGhost layout");
static_assert(offsetof(ExtraGhost, pad14) == 0x14, "ExtraGhost layout");
