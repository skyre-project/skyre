// ExtraShouldWear -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraShouldWear.cpp;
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
struct ExtraShouldWear;

struct ExtraShouldWear_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraShouldWear* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraShouldWear* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraShouldWear_vtbl) == 0x18, "ExtraShouldWear vtable");

struct ExtraShouldWear : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraShouldWear();                  // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181600

    // flat union member was: const ExtraShouldWear_vtbl* vtbl;             // classhdr: vtable access

    uint64_t unk10;                           // 10  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraShouldWear* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14018fbf0
};

static_assert(sizeof(ExtraShouldWear) == 0x18, "ExtraShouldWear layout");
static_assert(offsetof(ExtraShouldWear, next) == 0x08, "ExtraShouldWear layout");
static_assert(offsetof(ExtraShouldWear, unk10) == 0x10, "ExtraShouldWear layout");
