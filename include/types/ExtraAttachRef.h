// ExtraAttachRef -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraAttachRef.cpp;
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
struct ExtraAttachRef;

struct ExtraAttachRef_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraAttachRef* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraAttachRef* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraAttachRef_vtbl) == 0x18, "ExtraAttachRef vtable");

struct ExtraAttachRef : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraAttachRef();                   // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140182b00
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140182af0

    // flat union member was: const ExtraAttachRef_vtbl* vtbl;              // classhdr: vtable access

    uint32_t attachRef;                       // 10  ObjectRefHandle
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraAttachRef* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017c2b0
};

static_assert(sizeof(ExtraAttachRef) == 0x18, "ExtraAttachRef layout");
static_assert(offsetof(ExtraAttachRef, next) == 0x08, "ExtraAttachRef layout");
static_assert(offsetof(ExtraAttachRef, attachRef) == 0x10, "ExtraAttachRef layout");
static_assert(offsetof(ExtraAttachRef, pad14) == 0x14, "ExtraAttachRef layout");
