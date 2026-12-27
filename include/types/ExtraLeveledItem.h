// ExtraLeveledItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraLeveledItem.cpp;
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
struct ExtraLeveledItem;

struct ExtraLeveledItem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraLeveledItem* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraLeveledItem* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraLeveledItem_vtbl) == 0x18, "ExtraLeveledItem vtable");

struct ExtraLeveledItem : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraLeveledItem();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181d50

    // flat union member was: const ExtraLeveledItem_vtbl* vtbl;            // classhdr: vtable access

    uint32_t levItem;                         // 10  FormID
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017cef0
};

static_assert(sizeof(ExtraLeveledItem) == 0x18, "ExtraLeveledItem layout");
static_assert(offsetof(ExtraLeveledItem, next) == 0x08, "ExtraLeveledItem layout");
static_assert(offsetof(ExtraLeveledItem, levItem) == 0x10, "ExtraLeveledItem layout");
static_assert(offsetof(ExtraLeveledItem, pad14) == 0x14, "ExtraLeveledItem layout");
