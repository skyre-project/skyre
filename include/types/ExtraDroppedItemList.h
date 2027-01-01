// ExtraDroppedItemList -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraDroppedItemList.cpp;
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
struct ExtraDroppedItemList;

struct ExtraDroppedItemList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraDroppedItemList* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraDroppedItemList* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraDroppedItemList_vtbl) == 0x18, "ExtraDroppedItemList vtable");

struct ExtraDroppedItemList : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraDroppedItemList();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140184f70

    // flat union member was: const ExtraDroppedItemList_vtbl* vtbl;        // classhdr: vtable access

    clib::BSSimpleList<uint32_t> droppedItemList; // 10  BSSimpleList<ObjectRefHandle>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraDroppedItemList* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017c780
    __declspec(noinline) void** Destruct();                       // sub_140184ec0
};

static_assert(sizeof(ExtraDroppedItemList) == 0x20, "ExtraDroppedItemList layout");
static_assert(offsetof(ExtraDroppedItemList, next) == 0x08, "ExtraDroppedItemList layout");
static_assert(offsetof(ExtraDroppedItemList, droppedItemList) == 0x10, "ExtraDroppedItemList layout");
