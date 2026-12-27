// ExtraDetachTime -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraDetachTime.cpp;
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
struct ExtraDetachTime;

struct ExtraDetachTime_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraDetachTime* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraDetachTime* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraDetachTime_vtbl) == 0x18, "ExtraDetachTime vtable");

struct ExtraDetachTime : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraDetachTime();                  // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401563d0

    // flat union member was: const ExtraDetachTime_vtbl* vtbl;             // classhdr: vtable access

    uint32_t time;                            // 10  std::uint32_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017c750
};

static_assert(sizeof(ExtraDetachTime) == 0x18, "ExtraDetachTime layout");
static_assert(offsetof(ExtraDetachTime, next) == 0x08, "ExtraDetachTime layout");
static_assert(offsetof(ExtraDetachTime, time) == 0x10, "ExtraDetachTime layout");
static_assert(offsetof(ExtraDetachTime, pad14) == 0x14, "ExtraDetachTime layout");
