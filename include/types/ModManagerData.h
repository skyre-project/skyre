// ModManagerData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/ModManagerData.cpp;
// keep it in step with the class file.
// REAL BASES: IUIMessageData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IUIMessageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IUIMessageData.h"

struct ModManagerData;

struct ModManagerData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ModManagerData* self, unsigned int flags);
};
static_assert(sizeof(ModManagerData_vtbl) == 0x8, "ModManagerData vtable");

struct ModManagerData : public IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ModManagerData();                   // slot 000

    // flat union member was: const ModManagerData_vtbl* vtbl;              // classhdr: vtable access

    bool useTransparentBackground;            // 10
    uint8_t pad11;                            // 11  std::uint8_t
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ModManagerData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1409a8100
};

static_assert(sizeof(ModManagerData) == 0x18, "ModManagerData layout");
static_assert(offsetof(ModManagerData, unk08) == 0x08, "ModManagerData layout");
static_assert(offsetof(ModManagerData, pad0A) == 0x0A, "ModManagerData layout");
static_assert(offsetof(ModManagerData, pad0C) == 0x0C, "ModManagerData layout");
static_assert(offsetof(ModManagerData, useTransparentBackground) == 0x10, "ModManagerData layout");
static_assert(offsetof(ModManagerData, pad11) == 0x11, "ModManagerData layout");
static_assert(offsetof(ModManagerData, pad12) == 0x12, "ModManagerData layout");
static_assert(offsetof(ModManagerData, pad14) == 0x14, "ModManagerData layout");
