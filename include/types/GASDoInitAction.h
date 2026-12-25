// GASDoInitAction -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a292a8: 2 of 8 slots are functions the Scaleform code matches (matched by code and call graph) to GASDoInitAction's vftable slots (??_7GASDoInitAction@@6B@), 1 of them GASDoInitAction's own methods, 0 conflicts;
// fields as its 8-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASDoInitAction;

struct GASDoInitAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GASDoInitAction* self, unsigned int flags);
};
static_assert(sizeof(GASDoInitAction_vtbl) == 0x8, "GASDoInitAction vtable");

struct GASDoInitAction {
    union {
    void* __vftable;                          // 00
    const GASDoInitAction_vtbl* vtbl;
    };
    void* unk08;                              // 08
};

static_assert(sizeof(GASDoInitAction) == 0x10, "GASDoInitAction layout");
static_assert(offsetof(GASDoInitAction, __vftable) == 0x00, "GASDoInitAction layout");
static_assert(offsetof(GASDoInitAction, unk08) == 0x08, "GASDoInitAction layout");
