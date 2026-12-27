// ExtraOriginalReference -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraOriginalReference.cpp;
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
struct ExtraOriginalReference;

struct ExtraOriginalReference_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraOriginalReference* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraOriginalReference* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraOriginalReference_vtbl) == 0x18, "ExtraOriginalReference vtable");

struct ExtraOriginalReference : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraOriginalReference();           // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401813d0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_1401813c0

    // flat union member was: const ExtraOriginalReference_vtbl* vtbl;      // classhdr: vtable access

    uint32_t reference;                       // 10  ObjectRefHandle
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraOriginalReference* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017d450
};

static_assert(sizeof(ExtraOriginalReference) == 0x18, "ExtraOriginalReference layout");
static_assert(offsetof(ExtraOriginalReference, next) == 0x08, "ExtraOriginalReference layout");
static_assert(offsetof(ExtraOriginalReference, reference) == 0x10, "ExtraOriginalReference layout");
static_assert(offsetof(ExtraOriginalReference, pad14) == 0x14, "ExtraOriginalReference layout");
