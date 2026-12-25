// ?A0x7816fe07::HavokLink -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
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
struct _A0x7816fe07__HavokLink;

struct _A0x7816fe07__HavokLink_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x7816fe07__HavokLink* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(_A0x7816fe07__HavokLink* self, BSExtraData* rhs);
};
static_assert(sizeof(_A0x7816fe07__HavokLink_vtbl) == 0x18, "_A0x7816fe07__HavokLink vtable");

struct _A0x7816fe07__HavokLink : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x7816fe07__HavokLink();          // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1402f9f90

    // flat union member was: const _A0x7816fe07__HavokLink_vtbl* vtbl;     // classhdr: vtable access

    void* unk10;                              // 10
};

static_assert(sizeof(_A0x7816fe07__HavokLink) == 0x18, "_A0x7816fe07__HavokLink layout");
static_assert(offsetof(_A0x7816fe07__HavokLink, next) == 0x08, "_A0x7816fe07__HavokLink layout");
static_assert(offsetof(_A0x7816fe07__HavokLink, unk10) == 0x10, "_A0x7816fe07__HavokLink layout");
