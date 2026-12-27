// ExtraRadius -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraRadius.cpp;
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
struct ExtraRadius;

struct ExtraRadius_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraRadius* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraRadius* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraRadius_vtbl) == 0x18, "ExtraRadius vtable");

struct ExtraRadius : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraRadius();                      // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140185690
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* rhs) override; // slot 002  sub_140185670

    // flat union member was: const ExtraRadius_vtbl* vtbl;                 // classhdr: vtable access

    float radius;                             // 10
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017d6f0
};

static_assert(sizeof(ExtraRadius) == 0x18, "ExtraRadius layout");
static_assert(offsetof(ExtraRadius, next) == 0x08, "ExtraRadius layout");
static_assert(offsetof(ExtraRadius, radius) == 0x10, "ExtraRadius layout");
static_assert(offsetof(ExtraRadius, pad14) == 0x14, "ExtraRadius layout");
