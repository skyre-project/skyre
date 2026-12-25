// GASFunctionRefBase -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 4 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASFunctionObject;
struct GASLocalFrame;

struct GASFunctionRefBase {
    GASFunctionObject* Function;              // 00  // src: SCALEFORM_SDK (type)
    GASLocalFrame* LocalFrame;                // 08  // src: SCALEFORM_SDK (type)
    uint8_t Flags;                            // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(GASFunctionRefBase) == 0x18, "GASFunctionRefBase layout");
static_assert(offsetof(GASFunctionRefBase, Function) == 0x00, "GASFunctionRefBase layout");
static_assert(offsetof(GASFunctionRefBase, LocalFrame) == 0x08, "GASFunctionRefBase layout");
static_assert(offsetof(GASFunctionRefBase, Flags) == 0x10, "GASFunctionRefBase layout");
