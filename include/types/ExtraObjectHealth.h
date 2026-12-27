// ExtraObjectHealth -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraObjectHealth.cpp;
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
struct ExtraObjectHealth;

struct ExtraObjectHealth_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraObjectHealth* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraObjectHealth* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraObjectHealth_vtbl) == 0x18, "ExtraObjectHealth vtable");

struct ExtraObjectHealth : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraObjectHealth();                // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140185630

    // flat union member was: const ExtraObjectHealth_vtbl* vtbl;           // classhdr: vtable access

    float health;                             // 10
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraObjectHealth* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017d3b0
};

static_assert(sizeof(ExtraObjectHealth) == 0x18, "ExtraObjectHealth layout");
static_assert(offsetof(ExtraObjectHealth, next) == 0x08, "ExtraObjectHealth layout");
static_assert(offsetof(ExtraObjectHealth, health) == 0x10, "ExtraObjectHealth layout");
static_assert(offsetof(ExtraObjectHealth, pad14) == 0x14, "ExtraObjectHealth layout");
