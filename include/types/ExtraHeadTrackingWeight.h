// ExtraHeadTrackingWeight -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraHeadTrackingWeight.cpp;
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
struct ExtraHeadTrackingWeight;

struct ExtraHeadTrackingWeight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraHeadTrackingWeight* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraHeadTrackingWeight* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraHeadTrackingWeight_vtbl) == 0x18, "ExtraHeadTrackingWeight vtable");

struct ExtraHeadTrackingWeight : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraHeadTrackingWeight();          // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140189380
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* rhs) override; // slot 002  sub_140189360

    // flat union member was: const ExtraHeadTrackingWeight_vtbl* vtbl;     // classhdr: vtable access

    float weight;                             // 10
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017cc70
};

static_assert(sizeof(ExtraHeadTrackingWeight) == 0x18, "ExtraHeadTrackingWeight layout");
static_assert(offsetof(ExtraHeadTrackingWeight, next) == 0x08, "ExtraHeadTrackingWeight layout");
static_assert(offsetof(ExtraHeadTrackingWeight, weight) == 0x10, "ExtraHeadTrackingWeight layout");
static_assert(offsetof(ExtraHeadTrackingWeight, pad14) == 0x14, "ExtraHeadTrackingWeight layout");
