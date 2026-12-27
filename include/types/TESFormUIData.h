// TESFormUIData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESFormUIData.cpp;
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

struct TESForm;
struct TESFormUIData;

struct TESFormUIData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESFormUIData* self, unsigned int flags);
};
static_assert(sizeof(TESFormUIData_vtbl) == 0x8, "TESFormUIData vtable");

struct TESFormUIData : public IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESFormUIData();                    // slot 000

    // flat union member was: const TESFormUIData_vtbl* vtbl;               // classhdr: vtable access

    TESForm* data;                            // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14098d900
};

static_assert(sizeof(TESFormUIData) == 0x18, "TESFormUIData layout");
static_assert(offsetof(TESFormUIData, unk08) == 0x08, "TESFormUIData layout");
static_assert(offsetof(TESFormUIData, pad0A) == 0x0A, "TESFormUIData layout");
static_assert(offsetof(TESFormUIData, pad0C) == 0x0C, "TESFormUIData layout");
static_assert(offsetof(TESFormUIData, data) == 0x10, "TESFormUIData layout");
