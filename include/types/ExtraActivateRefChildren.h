// ExtraActivateRefChildren -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraActivateRefChildren.cpp;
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
struct REF_ACTIVATE_DATA;
struct ExtraActivateRefChildren;

struct ExtraActivateRefChildren_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraActivateRefChildren* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraActivateRefChildren* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraActivateRefChildren_vtbl) == 0x18, "ExtraActivateRefChildren vtable");

struct ExtraActivateRefChildren : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraActivateRefChildren();         // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140183270

    // flat union member was: const ExtraActivateRefChildren_vtbl* vtbl;    // classhdr: vtable access

    clib::BSSimpleList<REF_ACTIVATE_DATA*> children; // 10  BSSimpleList<REF_ACTIVATE_DATA*>
    float activateChildrenTimer;              // 20
    uint32_t pad24;                           // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraActivateRefChildren* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017c140
    SKD_METHOD void** Destruct();                       // sub_140183220
};

static_assert(sizeof(ExtraActivateRefChildren) == 0x28, "ExtraActivateRefChildren layout");
static_assert(offsetof(ExtraActivateRefChildren, next) == 0x08, "ExtraActivateRefChildren layout");
static_assert(offsetof(ExtraActivateRefChildren, children) == 0x10, "ExtraActivateRefChildren layout");
static_assert(offsetof(ExtraActivateRefChildren, activateChildrenTimer) == 0x20, "ExtraActivateRefChildren layout");
static_assert(offsetof(ExtraActivateRefChildren, pad24) == 0x24, "ExtraActivateRefChildren layout");
