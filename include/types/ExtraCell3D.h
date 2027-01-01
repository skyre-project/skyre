// ExtraCell3D -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCell3D.cpp;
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
struct NiNode;
struct ExtraCell3D;

struct ExtraCell3D_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCell3D* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCell3D* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCell3D_vtbl) == 0x18, "ExtraCell3D vtable");

struct ExtraCell3D : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCell3D();                      // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140156190

    // flat union member was: const ExtraCell3D_vtbl* vtbl;                 // classhdr: vtable access

    NiNode* cellNode;                         // 10  NiPointer<NiNode>

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ExtraCell3D* DeletingDtor(unsigned int freeFlags /* src: GUESS (low) */);       // sub_14017c430
};

static_assert(sizeof(ExtraCell3D) == 0x18, "ExtraCell3D layout");
static_assert(offsetof(ExtraCell3D, next) == 0x08, "ExtraCell3D layout");
static_assert(offsetof(ExtraCell3D, cellNode) == 0x10, "ExtraCell3D layout");
