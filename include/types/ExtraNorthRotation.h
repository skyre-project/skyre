// ExtraNorthRotation -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraNorthRotation.cpp;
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
struct ExtraNorthRotation;

struct ExtraNorthRotation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraNorthRotation* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraNorthRotation* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraNorthRotation_vtbl) == 0x18, "ExtraNorthRotation vtable");

struct ExtraNorthRotation : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraNorthRotation();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401563c0

    // flat union member was: const ExtraNorthRotation_vtbl* vtbl;          // classhdr: vtable access

    float northRot;                           // 10
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraNorthRotation* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017d380
};

static_assert(sizeof(ExtraNorthRotation) == 0x18, "ExtraNorthRotation layout");
static_assert(offsetof(ExtraNorthRotation, next) == 0x08, "ExtraNorthRotation layout");
static_assert(offsetof(ExtraNorthRotation, northRot) == 0x10, "ExtraNorthRotation layout");
static_assert(offsetof(ExtraNorthRotation, pad14) == 0x14, "ExtraNorthRotation layout");
