// ExtraContainerChanges -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraContainerChanges.cpp;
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
struct InventoryChanges;
struct ExtraContainerChanges;

struct ExtraContainerChanges_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraContainerChanges* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraContainerChanges* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraContainerChanges_vtbl) == 0x18, "ExtraContainerChanges vtable");

struct ExtraContainerChanges : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraContainerChanges();            // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401813b0

    // flat union member was: const ExtraContainerChanges_vtbl* vtbl;       // classhdr: vtable access

    InventoryChanges* changes;                // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_140181340
    SKD_METHOD ExtraContainerChanges* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14018ef60
};

static_assert(sizeof(ExtraContainerChanges) == 0x18, "ExtraContainerChanges layout");
static_assert(offsetof(ExtraContainerChanges, next) == 0x08, "ExtraContainerChanges layout");
static_assert(offsetof(ExtraContainerChanges, changes) == 0x10, "ExtraContainerChanges layout");
