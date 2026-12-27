// ExtraAttachRefChildren -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraAttachRefChildren.cpp;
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
struct ExtraAttachRefChildren;

struct ExtraAttachRefChildren_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraAttachRefChildren* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraAttachRefChildren* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraAttachRefChildren_vtbl) == 0x18, "ExtraAttachRefChildren vtable");

struct ExtraAttachRefChildren : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraAttachRefChildren();           // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140182b10

    // flat union member was: const ExtraAttachRefChildren_vtbl* vtbl;      // classhdr: vtable access

    clib::BSSimpleList<uint32_t> children;    // 10  BSSimpleList<ObjectRefHandle>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraAttachRefChildren* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017c2e0
};

static_assert(sizeof(ExtraAttachRefChildren) == 0x20, "ExtraAttachRefChildren layout");
static_assert(offsetof(ExtraAttachRefChildren, next) == 0x08, "ExtraAttachRefChildren layout");
static_assert(offsetof(ExtraAttachRefChildren, children) == 0x10, "ExtraAttachRefChildren layout");
