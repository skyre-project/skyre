// BSUIMessageData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSUIMessageData.cpp;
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

struct BSString;
struct BSUIMessageData;

struct BSUIMessageData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSUIMessageData* self, unsigned int flags);
};
static_assert(sizeof(BSUIMessageData_vtbl) == 0x8, "BSUIMessageData vtable");

struct BSUIMessageData : public IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSUIMessageData();                  // slot 000

    // flat union member was: const BSUIMessageData_vtbl* vtbl;             // classhdr: vtable access

    BSString* str;                            // 10
    clib::BSFixedString fixedStr;             // 18  BSFixedString
    unsigned char data[0x8];                          // 20  Data

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSUIMessageData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14066caf0
};

static_assert(sizeof(BSUIMessageData) == 0x28, "BSUIMessageData layout");
static_assert(offsetof(BSUIMessageData, unk08) == 0x08, "BSUIMessageData layout");
static_assert(offsetof(BSUIMessageData, pad0A) == 0x0A, "BSUIMessageData layout");
static_assert(offsetof(BSUIMessageData, pad0C) == 0x0C, "BSUIMessageData layout");
static_assert(offsetof(BSUIMessageData, str) == 0x10, "BSUIMessageData layout");
static_assert(offsetof(BSUIMessageData, fixedStr) == 0x18, "BSUIMessageData layout");
static_assert(offsetof(BSUIMessageData, data) == 0x20, "BSUIMessageData layout");
