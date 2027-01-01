// ExtraEnableStateChildren -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraEnableStateChildren.cpp;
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
struct ExtraEnableStateChildren;

struct ExtraEnableStateChildren_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraEnableStateChildren* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraEnableStateChildren* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraEnableStateChildren_vtbl) == 0x18, "ExtraEnableStateChildren vtable");

struct ExtraEnableStateChildren : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraEnableStateChildren();         // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140182ae0

    // flat union member was: const ExtraEnableStateChildren_vtbl* vtbl;    // classhdr: vtable access

    clib::BSSimpleList<uint32_t> children;    // 10  BSSimpleList<ObjectRefHandle>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017c7f0
    __declspec(noinline) void** Destruct();                       // sub_140182a30
};

static_assert(sizeof(ExtraEnableStateChildren) == 0x20, "ExtraEnableStateChildren layout");
static_assert(offsetof(ExtraEnableStateChildren, next) == 0x08, "ExtraEnableStateChildren layout");
static_assert(offsetof(ExtraEnableStateChildren, children) == 0x10, "ExtraEnableStateChildren layout");
