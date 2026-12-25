// GASExecutionContext -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 3 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GASExecutionContext.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct Struct_140d1e1b0;  // classhdr: method type
struct GASExecutionContext {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    unsigned char _pad_18[0xC];
    uint32_t unk24;                           // 24
    int32_t unk28;                            // 28
    unsigned char _pad_2C[0xC];
    void* unk38;                              // 38
    unsigned char _pad_40[0x20];
    uint8_t unk60;                            // 60
    unsigned char _pad_61[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void WaitForFrameOpCode(Struct_140d1e1b0* a2, int a3); // sub_140d2f210
};

static_assert(sizeof(GASExecutionContext) == 0x68, "GASExecutionContext layout");
static_assert(offsetof(GASExecutionContext, unk00) == 0x00, "GASExecutionContext layout");
static_assert(offsetof(GASExecutionContext, unk08) == 0x08, "GASExecutionContext layout");
static_assert(offsetof(GASExecutionContext, unk10) == 0x10, "GASExecutionContext layout");
static_assert(offsetof(GASExecutionContext, unk24) == 0x24, "GASExecutionContext layout");
static_assert(offsetof(GASExecutionContext, unk28) == 0x28, "GASExecutionContext layout");
static_assert(offsetof(GASExecutionContext, unk38) == 0x38, "GASExecutionContext layout");
static_assert(offsetof(GASExecutionContext, unk60) == 0x60, "GASExecutionContext layout");
