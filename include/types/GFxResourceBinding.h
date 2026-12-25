// GFxResourceBinding -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 5 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GMemoryHeap;

struct GFxResourceBinding {
    GMemoryHeap* pHeap;                       // 00  // src: SCALEFORM_SDK (type)
    uint32_t ResourceCount;                   // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* pResources;                         // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    void* ResourceLock_cs;                    // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_20[0x20];
    uint8_t Frozen;                           // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    unsigned char _pad_41[0x7];
    uint64_t pOwnerDefRes;                    // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
};

static_assert(sizeof(GFxResourceBinding) == 0x50, "GFxResourceBinding layout");
static_assert(offsetof(GFxResourceBinding, pHeap) == 0x00, "GFxResourceBinding layout");
static_assert(offsetof(GFxResourceBinding, ResourceCount) == 0x08, "GFxResourceBinding layout");
static_assert(offsetof(GFxResourceBinding, pResources) == 0x10, "GFxResourceBinding layout");
static_assert(offsetof(GFxResourceBinding, ResourceLock_cs) == 0x18, "GFxResourceBinding layout");
static_assert(offsetof(GFxResourceBinding, Frozen) == 0x40, "GFxResourceBinding layout");
static_assert(offsetof(GFxResourceBinding, pOwnerDefRes) == 0x48, "GFxResourceBinding layout");
