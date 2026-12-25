// ?A0xdd5aeebc::GraphVarTypeQuery -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSAnimGraphVisit__BShkbVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSAnimGraphVisit__BShkbVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSAnimGraphVisit__BShkbVisitor.h"

struct _A0xdd5aeebc__GraphVarTypeQuery;

struct _A0xdd5aeebc__GraphVarTypeQuery_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Visit;  // src: LE_MAP
};
static_assert(sizeof(_A0xdd5aeebc__GraphVarTypeQuery_vtbl) == 0x10, "_A0xdd5aeebc__GraphVarTypeQuery vtable");

struct _A0xdd5aeebc__GraphVarTypeQuery : public BSAnimGraphVisit__BShkbVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xdd5aeebc__GraphVarTypeQuery();  // slot 000
    virtual void Visit() override;                      // slot 001  retail: sub_14036dd80

    // flat union member was: const _A0xdd5aeebc__GraphVarTypeQuery_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_10[0x8];
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
};

static_assert(sizeof(_A0xdd5aeebc__GraphVarTypeQuery) == 0x28, "_A0xdd5aeebc__GraphVarTypeQuery layout");
static_assert(offsetof(_A0xdd5aeebc__GraphVarTypeQuery, character) == 0x08, "_A0xdd5aeebc__GraphVarTypeQuery layout");
static_assert(offsetof(_A0xdd5aeebc__GraphVarTypeQuery, unk18) == 0x18, "_A0xdd5aeebc__GraphVarTypeQuery layout");
static_assert(offsetof(_A0xdd5aeebc__GraphVarTypeQuery, unk20) == 0x20, "_A0xdd5aeebc__GraphVarTypeQuery layout");
