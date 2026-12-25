// GFxLoadVarsTask -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 3 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxLoadVarsTask.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxLoadStates;

struct GFxLoadVarsTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint64_t unk00;                           // 00
    uint32_t RefCount;                        // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    uint32_t ThisTaskId;                      // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint32_t CurrentState;                    // 14  // src: SCALEFORM_SDK +0x14 (old: unk14)
    GFxLoadStates* pLoadStates;               // 18  // src: SCALEFORM_SDK (type)
    void* Level0Path;                         // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    void* Url;                                // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    void* Data;                               // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    uint32_t FileLen;                         // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    uint32_t Done;                            // 3C  // src: SCALEFORM_SDK +0x3C (old: unk3C)
    uint8_t Succeeded;                        // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    unsigned char _pad_41[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long Execute();            // sub_140d46f90
};

static_assert(sizeof(GFxLoadVarsTask) == 0x48, "GFxLoadVarsTask layout");
static_assert(offsetof(GFxLoadVarsTask, unk00) == 0x00, "GFxLoadVarsTask layout");
static_assert(offsetof(GFxLoadVarsTask, RefCount) == 0x08, "GFxLoadVarsTask layout");
static_assert(offsetof(GFxLoadVarsTask, ThisTaskId) == 0x10, "GFxLoadVarsTask layout");
static_assert(offsetof(GFxLoadVarsTask, CurrentState) == 0x14, "GFxLoadVarsTask layout");
static_assert(offsetof(GFxLoadVarsTask, pLoadStates) == 0x18, "GFxLoadVarsTask layout");
static_assert(offsetof(GFxLoadVarsTask, Level0Path) == 0x20, "GFxLoadVarsTask layout");
static_assert(offsetof(GFxLoadVarsTask, Url) == 0x28, "GFxLoadVarsTask layout");
static_assert(offsetof(GFxLoadVarsTask, Data) == 0x30, "GFxLoadVarsTask layout");
static_assert(offsetof(GFxLoadVarsTask, FileLen) == 0x38, "GFxLoadVarsTask layout");
static_assert(offsetof(GFxLoadVarsTask, Done) == 0x3C, "GFxLoadVarsTask layout");
static_assert(offsetof(GFxLoadVarsTask, Succeeded) == 0x40, "GFxLoadVarsTask layout");
