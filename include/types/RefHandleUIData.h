// RefHandleUIData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/RefHandleUIData.cpp;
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

struct RefHandleUIData;

struct RefHandleUIData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(RefHandleUIData* self, unsigned int flags);
};
static_assert(sizeof(RefHandleUIData_vtbl) == 0x8, "RefHandleUIData vtable");

struct RefHandleUIData : public IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RefHandleUIData();                  // slot 000

    // flat union member was: const RefHandleUIData_vtbl* vtbl;             // classhdr: vtable access

    uint32_t data;                            // 10  RefHandle
    uint32_t pad0C_14;                        // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD RefHandleUIData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14098d8d0
};

static_assert(sizeof(RefHandleUIData) == 0x18, "RefHandleUIData layout");
static_assert(offsetof(RefHandleUIData, unk08) == 0x08, "RefHandleUIData layout");
static_assert(offsetof(RefHandleUIData, pad0A) == 0x0A, "RefHandleUIData layout");
static_assert(offsetof(RefHandleUIData, pad0C) == 0x0C, "RefHandleUIData layout");
static_assert(offsetof(RefHandleUIData, data) == 0x10, "RefHandleUIData layout");
static_assert(offsetof(RefHandleUIData, pad0C_14) == 0x14, "RefHandleUIData layout");
