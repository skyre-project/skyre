// GASDoAction -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a29268: 2 of 8 slots are functions the Scaleform code matches (matched by code and call graph) to GASDoAction's vftable slots (??_7GASDoAction@@6B@), 2 of them GASDoAction's own methods, 0 conflicts;
// fields as its 8-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASDoAction;

struct GASDoAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GASDoAction* self, unsigned int flags);
};
static_assert(sizeof(GASDoAction_vtbl) == 0x8, "GASDoAction vtable");

struct GASDoAction {
    union {
    void* __vftable;                          // 00
    const GASDoAction_vtbl* vtbl;
    };
    void* actionBuffer;                       // 08  // src: GUESS (confidence: medium) (counted buffer of actions with a length, run by the sprite)
};

static_assert(sizeof(GASDoAction) == 0x10, "GASDoAction layout");
static_assert(offsetof(GASDoAction, __vftable) == 0x00, "GASDoAction layout");
static_assert(offsetof(GASDoAction, actionBuffer) == 0x08, "GASDoAction layout");
