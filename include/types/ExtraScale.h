// ExtraScale -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraScale.cpp;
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
struct ExtraScale;

struct ExtraScale_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraScale* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraScale* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraScale_vtbl) == 0x18, "ExtraScale vtable");

struct ExtraScale : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraScale();                       // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181760
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* rhs) override; // slot 002  sub_140181740

    // flat union member was: const ExtraScale_vtbl* vtbl;                  // classhdr: vtable access

    float scale;                              // 10
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraScale* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017dab0
};

static_assert(sizeof(ExtraScale) == 0x18, "ExtraScale layout");
static_assert(offsetof(ExtraScale, next) == 0x08, "ExtraScale layout");
static_assert(offsetof(ExtraScale, scale) == 0x10, "ExtraScale layout");
static_assert(offsetof(ExtraScale, pad14) == 0x14, "ExtraScale layout");
