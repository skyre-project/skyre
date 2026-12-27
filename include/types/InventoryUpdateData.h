// InventoryUpdateData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/InventoryUpdateData.cpp;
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

struct TESBoundObject;
struct InventoryUpdateData;

struct InventoryUpdateData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(InventoryUpdateData* self, unsigned int flags);
};
static_assert(sizeof(InventoryUpdateData_vtbl) == 0x8, "InventoryUpdateData vtable");

struct InventoryUpdateData : public IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~InventoryUpdateData();              // slot 000

    // flat union member was: const InventoryUpdateData_vtbl* vtbl;         // classhdr: vtable access

    uint32_t inventoryRef;                    // 10  RefHandle
    uint32_t pad14;                           // 14  std::uint32_t
    TESBoundObject* updateObj;                // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD InventoryUpdateData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14098d8a0
};

static_assert(sizeof(InventoryUpdateData) == 0x20, "InventoryUpdateData layout");
static_assert(offsetof(InventoryUpdateData, unk08) == 0x08, "InventoryUpdateData layout");
static_assert(offsetof(InventoryUpdateData, pad0A) == 0x0A, "InventoryUpdateData layout");
static_assert(offsetof(InventoryUpdateData, pad0C) == 0x0C, "InventoryUpdateData layout");
static_assert(offsetof(InventoryUpdateData, inventoryRef) == 0x10, "InventoryUpdateData layout");
static_assert(offsetof(InventoryUpdateData, pad14) == 0x14, "InventoryUpdateData layout");
static_assert(offsetof(InventoryUpdateData, updateObj) == 0x18, "InventoryUpdateData layout");
