// GHeapTreeSeg -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 5 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GHeapTreeSeg {
    void* AddrParent;                         // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    void* unk08;                              // 08
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    void* Buffer;                             // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint64_t Size;                            // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
};

static_assert(sizeof(GHeapTreeSeg) == 0x30, "GHeapTreeSeg layout");
static_assert(offsetof(GHeapTreeSeg, AddrParent) == 0x00, "GHeapTreeSeg layout");
static_assert(offsetof(GHeapTreeSeg, unk08) == 0x08, "GHeapTreeSeg layout");
static_assert(offsetof(GHeapTreeSeg, unk10) == 0x10, "GHeapTreeSeg layout");
static_assert(offsetof(GHeapTreeSeg, Buffer) == 0x20, "GHeapTreeSeg layout");
static_assert(offsetof(GHeapTreeSeg, Size) == 0x28, "GHeapTreeSeg layout");
