// GASFunctionObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 4 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GASFunctionObject {
    void* unk00;                              // 00
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    unsigned char _pad_28[0x40];
    int64_t unk68;                            // 68
};

static_assert(sizeof(GASFunctionObject) == 0x70, "GASFunctionObject layout");
static_assert(offsetof(GASFunctionObject, unk00) == 0x00, "GASFunctionObject layout");
static_assert(offsetof(GASFunctionObject, unk20) == 0x20, "GASFunctionObject layout");
static_assert(offsetof(GASFunctionObject, unk68) == 0x68, "GASFunctionObject layout");
