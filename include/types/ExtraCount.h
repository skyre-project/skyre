// ExtraCount -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCount.cpp;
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
struct ExtraCount;

struct ExtraCount_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCount* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCount* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCount_vtbl) == 0x18, "ExtraCount vtable");

struct ExtraCount : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCount();                       // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181550
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140181530

    // flat union member was: const ExtraCount_vtbl* vtbl;                  // classhdr: vtable access

    int16_t count;                            // 10  std::int16_t
    uint16_t pad12;                           // 12  std::uint16_t
    int32_t pad14;                            // 14  std::int32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017c680
};

static_assert(sizeof(ExtraCount) == 0x18, "ExtraCount layout");
static_assert(offsetof(ExtraCount, next) == 0x08, "ExtraCount layout");
static_assert(offsetof(ExtraCount, count) == 0x10, "ExtraCount layout");
static_assert(offsetof(ExtraCount, pad12) == 0x12, "ExtraCount layout");
static_assert(offsetof(ExtraCount, pad14) == 0x14, "ExtraCount layout");
