// IUIMessageData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/IUIMessageData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IUIMessageData;

struct IUIMessageData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IUIMessageData* self, unsigned int flags);
};
static_assert(sizeof(IUIMessageData_vtbl) == 0x8, "IUIMessageData vtable");

struct IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IUIMessageData();                   // slot 000

    // flat union member was: const IUIMessageData_vtbl* vtbl;              // classhdr: vtable access

    uint16_t unk08;                           // 08  std::uint16_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IUIMessageData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140575b00
    SKD_METHOD void SendConditionalMenuMessage();       // sub_14098ee00
};

static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData layout");
static_assert(offsetof(IUIMessageData, unk08) == 0x08, "IUIMessageData layout");
static_assert(offsetof(IUIMessageData, pad0A) == 0x0A, "IUIMessageData layout");
static_assert(offsetof(IUIMessageData, pad0C) == 0x0C, "IUIMessageData layout");
