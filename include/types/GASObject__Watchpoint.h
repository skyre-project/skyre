// GASObject__Watchpoint -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GASObject__Watchpoint {
    void* Callback_Function;                  // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    void* Callback_LocalFrame;                // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint8_t Callback_Flags;                   // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(GASObject__Watchpoint) == 0x18, "GASObject__Watchpoint layout");
static_assert(offsetof(GASObject__Watchpoint, Callback_Function) == 0x00, "GASObject__Watchpoint layout");
static_assert(offsetof(GASObject__Watchpoint, Callback_LocalFrame) == 0x08, "GASObject__Watchpoint layout");
static_assert(offsetof(GASObject__Watchpoint, Callback_Flags) == 0x10, "GASObject__Watchpoint layout");
