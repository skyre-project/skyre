// ExtraPersistentCell -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraPersistentCell.cpp;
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
struct TESObjectCELL;
struct ExtraPersistentCell;

struct ExtraPersistentCell_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraPersistentCell* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraPersistentCell* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraPersistentCell_vtbl) == 0x18, "ExtraPersistentCell vtable");

struct ExtraPersistentCell : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraPersistentCell();              // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181db0

    // flat union member was: const ExtraPersistentCell_vtbl* vtbl;         // classhdr: vtable access

    TESObjectCELL* persistentCell;            // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraPersistentCell* DeletingDtor(unsigned int flags);       // sub_14018f670
};

static_assert(sizeof(ExtraPersistentCell) == 0x18, "ExtraPersistentCell layout");
static_assert(offsetof(ExtraPersistentCell, next) == 0x08, "ExtraPersistentCell layout");
static_assert(offsetof(ExtraPersistentCell, persistentCell) == 0x10, "ExtraPersistentCell layout");
