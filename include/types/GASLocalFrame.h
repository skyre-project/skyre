// GASLocalFrame -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASEnvironment;
struct GASObjectInterface;

struct GASLocalFrame {
    void* __vftable;                          // 00
    unsigned char _pad_8[0x18];
    unsigned char Variables[0x8];                     // 20
    GASLocalFrame* PrevFrame;                 // 28
    GASObjectInterface* SuperThis;            // 30
    GASEnvironment* Env;                      // 38
    int32_t NArgs;                            // 40
    int32_t FirstArgBottomIndex;              // 44
    unsigned char Callee[0x20];                        // 48
    unsigned char Caller[0x20];                        // 68
};

static_assert(sizeof(GASLocalFrame) == 0x88, "GASLocalFrame layout");
static_assert(offsetof(GASLocalFrame, __vftable) == 0x00, "GASLocalFrame layout");
static_assert(offsetof(GASLocalFrame, Variables) == 0x20, "GASLocalFrame layout");
static_assert(offsetof(GASLocalFrame, PrevFrame) == 0x28, "GASLocalFrame layout");
static_assert(offsetof(GASLocalFrame, SuperThis) == 0x30, "GASLocalFrame layout");
static_assert(offsetof(GASLocalFrame, Env) == 0x38, "GASLocalFrame layout");
static_assert(offsetof(GASLocalFrame, NArgs) == 0x40, "GASLocalFrame layout");
static_assert(offsetof(GASLocalFrame, FirstArgBottomIndex) == 0x44, "GASLocalFrame layout");
static_assert(offsetof(GASLocalFrame, Callee) == 0x48, "GASLocalFrame layout");
static_assert(offsetof(GASLocalFrame, Caller) == 0x68, "GASLocalFrame layout");
