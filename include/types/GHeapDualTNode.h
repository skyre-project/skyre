// GHeapDualTNode -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 3 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GHeapDualTNode {
    unsigned char _pad_0[0x28];
    void* AddrParent;                         // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    void* leftChild;                          // 30  // src: GUESS (confidence: medium) (tree node link taken when the other child is null)
    void* rightChild;                         // 38  // src: GUESS (confidence: medium) (tree node link preferred when Remove looks for a replacement node)
    uint64_t ParentSeg;                       // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    uint64_t Size;                            // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
};

static_assert(sizeof(GHeapDualTNode) == 0x50, "GHeapDualTNode layout");
static_assert(offsetof(GHeapDualTNode, AddrParent) == 0x28, "GHeapDualTNode layout");
static_assert(offsetof(GHeapDualTNode, leftChild) == 0x30, "GHeapDualTNode layout");
static_assert(offsetof(GHeapDualTNode, rightChild) == 0x38, "GHeapDualTNode layout");
static_assert(offsetof(GHeapDualTNode, ParentSeg) == 0x40, "GHeapDualTNode layout");
static_assert(offsetof(GHeapDualTNode, Size) == 0x48, "GHeapDualTNode layout");
