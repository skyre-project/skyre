// GASArraySortFunctor -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GASArraySortFunctor {
    uint64_t This;                            // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    uint32_t Flags;                           // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* Func_Function;                      // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    void* Func_LocalFrame;                    // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint8_t Func_Flags;                       // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    unsigned char _pad_21[0x7];
    uint64_t Env;                             // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint64_t LogPtr;                          // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
};

static_assert(sizeof(GASArraySortFunctor) == 0x38, "GASArraySortFunctor layout");
static_assert(offsetof(GASArraySortFunctor, This) == 0x00, "GASArraySortFunctor layout");
static_assert(offsetof(GASArraySortFunctor, Flags) == 0x08, "GASArraySortFunctor layout");
static_assert(offsetof(GASArraySortFunctor, Func_Function) == 0x10, "GASArraySortFunctor layout");
static_assert(offsetof(GASArraySortFunctor, Func_LocalFrame) == 0x18, "GASArraySortFunctor layout");
static_assert(offsetof(GASArraySortFunctor, Func_Flags) == 0x20, "GASArraySortFunctor layout");
static_assert(offsetof(GASArraySortFunctor, Env) == 0x28, "GASArraySortFunctor layout");
static_assert(offsetof(GASArraySortFunctor, LogPtr) == 0x30, "GASArraySortFunctor layout");
