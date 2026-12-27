// ExtraOcclusionShape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraOcclusionShape.cpp;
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
struct BSOcclusionShape;
struct ExtraOcclusionShape;

struct ExtraOcclusionShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraOcclusionShape* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraOcclusionShape* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraOcclusionShape_vtbl) == 0x18, "ExtraOcclusionShape vtable");

struct ExtraOcclusionShape : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraOcclusionShape();              // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140184ea0

    // flat union member was: const ExtraOcclusionShape_vtbl* vtbl;         // classhdr: vtable access

    BSOcclusionShape* shape;                  // 10  NiPointer<BSOcclusionShape>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraOcclusionShape* Construct();           // sub_140184e80
    SKD_METHOD ExtraOcclusionShape* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_14018f5a0
};

static_assert(sizeof(ExtraOcclusionShape) == 0x18, "ExtraOcclusionShape layout");
static_assert(offsetof(ExtraOcclusionShape, next) == 0x08, "ExtraOcclusionShape layout");
static_assert(offsetof(ExtraOcclusionShape, shape) == 0x10, "ExtraOcclusionShape layout");
