// ExtraOpenCloseActivateRef -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraOpenCloseActivateRef.cpp;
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
struct ExtraOpenCloseActivateRef;

struct ExtraOpenCloseActivateRef_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraOpenCloseActivateRef* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraOpenCloseActivateRef* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraOpenCloseActivateRef_vtbl) == 0x18, "ExtraOpenCloseActivateRef vtable");

struct ExtraOpenCloseActivateRef : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraOpenCloseActivateRef();        // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181030

    // flat union member was: const ExtraOpenCloseActivateRef_vtbl* vtbl;   // classhdr: vtable access

    uint32_t activateRef;                     // 10  ObjectRefHandle
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14017d420
};

static_assert(sizeof(ExtraOpenCloseActivateRef) == 0x18, "ExtraOpenCloseActivateRef layout");
static_assert(offsetof(ExtraOpenCloseActivateRef, next) == 0x08, "ExtraOpenCloseActivateRef layout");
static_assert(offsetof(ExtraOpenCloseActivateRef, activateRef) == 0x10, "ExtraOpenCloseActivateRef layout");
static_assert(offsetof(ExtraOpenCloseActivateRef, pad14) == 0x14, "ExtraOpenCloseActivateRef layout");
