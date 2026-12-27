// ExtraForcedLandingMarker -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraForcedLandingMarker.cpp;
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
struct ExtraForcedLandingMarker;

struct ExtraForcedLandingMarker_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraForcedLandingMarker* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraForcedLandingMarker* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraForcedLandingMarker_vtbl) == 0x18, "ExtraForcedLandingMarker vtable");

struct ExtraForcedLandingMarker : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraForcedLandingMarker();         // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018b1b0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_14018b1a0

    // flat union member was: const ExtraForcedLandingMarker_vtbl* vtbl;    // classhdr: vtable access

    uint32_t landingMarker;                   // 10  ObjectRefHandle
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraForcedLandingMarker* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017ca20
};

static_assert(sizeof(ExtraForcedLandingMarker) == 0x18, "ExtraForcedLandingMarker layout");
static_assert(offsetof(ExtraForcedLandingMarker, next) == 0x08, "ExtraForcedLandingMarker layout");
static_assert(offsetof(ExtraForcedLandingMarker, landingMarker) == 0x10, "ExtraForcedLandingMarker layout");
static_assert(offsetof(ExtraForcedLandingMarker, pad14) == 0x14, "ExtraForcedLandingMarker layout");
