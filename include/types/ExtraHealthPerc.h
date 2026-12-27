// ExtraHealthPerc -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraHealthPerc.cpp;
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
struct ExtraHealthPerc;

struct ExtraHealthPerc_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraHealthPerc* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraHealthPerc* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraHealthPerc_vtbl) == 0x18, "ExtraHealthPerc vtable");

struct ExtraHealthPerc : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraHealthPerc();                  // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181680
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* rhs) override; // slot 002  sub_140181660

    // flat union member was: const ExtraHealthPerc_vtbl* vtbl;             // classhdr: vtable access

    uint32_t healthPerc;                      // 10  std::uint32_t  // src: FNV_XBOX_PDB
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraHealthPerc* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017cd00
};

static_assert(sizeof(ExtraHealthPerc) == 0x18, "ExtraHealthPerc layout");
static_assert(offsetof(ExtraHealthPerc, next) == 0x08, "ExtraHealthPerc layout");
static_assert(offsetof(ExtraHealthPerc, healthPerc) == 0x10, "ExtraHealthPerc layout");
static_assert(offsetof(ExtraHealthPerc, pad14) == 0x14, "ExtraHealthPerc layout");
