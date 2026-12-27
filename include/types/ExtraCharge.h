// ExtraCharge -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCharge.cpp;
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
struct ExtraCharge;

struct ExtraCharge_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCharge* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCharge* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCharge_vtbl) == 0x18, "ExtraCharge vtable");

struct ExtraCharge : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCharge();                      // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401816e0
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* rhs) override; // slot 002  sub_1401816c0

    // flat union member was: const ExtraCharge_vtbl* vtbl;                 // classhdr: vtable access

    float charge;                             // 10
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraCharge* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017c5e0
};

static_assert(sizeof(ExtraCharge) == 0x18, "ExtraCharge layout");
static_assert(offsetof(ExtraCharge, next) == 0x08, "ExtraCharge layout");
static_assert(offsetof(ExtraCharge, charge) == 0x10, "ExtraCharge layout");
static_assert(offsetof(ExtraCharge, pad14) == 0x14, "ExtraCharge layout");
