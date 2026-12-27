// ConsoleData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ConsoleData.cpp;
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
struct NiBinaryStream;
struct ConsoleData;

struct ConsoleData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ConsoleData* self, unsigned int flags);
};
static_assert(sizeof(ConsoleData_vtbl) == 0x8, "ConsoleData vtable");

struct ConsoleData : public IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ConsoleData();                      // slot 000

    // flat union member was: const ConsoleData_vtbl* vtbl;                 // classhdr: vtable access

    BSString* str;                            // 10
    uint32_t pickRef;                         // 18  ObjectRefHandle
    uint32_t pad1C;                           // 1C  std::uint32_t
    NiBinaryStream* file;                     // 20
    uint32_t type;                            // 28  REX::TEnumSet<DataType, std::uint32_t>
    uint32_t pad2C;                           // 2C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ConsoleData* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14098d520
    SKD_METHOD void* Destruct();                        // sub_14098dc90
};

static_assert(sizeof(ConsoleData) == 0x30, "ConsoleData layout");
static_assert(offsetof(ConsoleData, unk08) == 0x08, "ConsoleData layout");
static_assert(offsetof(ConsoleData, pad0A) == 0x0A, "ConsoleData layout");
static_assert(offsetof(ConsoleData, pad0C) == 0x0C, "ConsoleData layout");
static_assert(offsetof(ConsoleData, str) == 0x10, "ConsoleData layout");
static_assert(offsetof(ConsoleData, pickRef) == 0x18, "ConsoleData layout");
static_assert(offsetof(ConsoleData, pad1C) == 0x1C, "ConsoleData layout");
static_assert(offsetof(ConsoleData, file) == 0x20, "ConsoleData layout");
static_assert(offsetof(ConsoleData, type) == 0x28, "ConsoleData layout");
static_assert(offsetof(ConsoleData, pad2C) == 0x2C, "ConsoleData layout");
