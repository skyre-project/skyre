// GFxLoadCSSTask -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxLoadCSSTask.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxASCSSFileLoader;
struct GFxLoadStates;

struct GFxLoadCSSTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxLoadCSSTask();                   // slot 000 (no vtable struct)

    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t ThisTaskId;                      // 10
    uint32_t CurrentState;                    // 14
    GFxLoadStates* pLoadStates;               // 18
    unsigned char Level0Path[0x8];                    // 20
    unsigned char Url[0x8];                           // 28
    GFxASCSSFileLoader* pLoader;              // 30
    uint32_t Done;                            // 38
    unsigned char _pad_3C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Execute();                          // sub_140d46e70
};

static_assert(sizeof(GFxLoadCSSTask) == 0x40, "GFxLoadCSSTask layout");
static_assert(offsetof(GFxLoadCSSTask, RefCount) == 0x08, "GFxLoadCSSTask layout");
static_assert(offsetof(GFxLoadCSSTask, ThisTaskId) == 0x10, "GFxLoadCSSTask layout");
static_assert(offsetof(GFxLoadCSSTask, CurrentState) == 0x14, "GFxLoadCSSTask layout");
static_assert(offsetof(GFxLoadCSSTask, pLoadStates) == 0x18, "GFxLoadCSSTask layout");
static_assert(offsetof(GFxLoadCSSTask, Level0Path) == 0x20, "GFxLoadCSSTask layout");
static_assert(offsetof(GFxLoadCSSTask, Url) == 0x28, "GFxLoadCSSTask layout");
static_assert(offsetof(GFxLoadCSSTask, pLoader) == 0x30, "GFxLoadCSSTask layout");
static_assert(offsetof(GFxLoadCSSTask, Done) == 0x38, "GFxLoadCSSTask layout");
