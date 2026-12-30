// GFxPathPacker -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 3 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxPathPacker.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct GFxPathPacker {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0xC];
    int32_t Ax;                               // 0C  // src: SCALEFORM_SDK +0xC (old: unk0C)
    int32_t Ay;                               // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    int32_t Ex;                               // 14  // src: SCALEFORM_SDK +0x14 (old: unk14)
    int32_t Ey;                               // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    void* Edges;                              // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint64_t edgeCount;                       // 28  // src: GUESS (confidence: medium) (size of the edges array, grown when an edge is appended)
    uint64_t unk30;                           // 30
    uint32_t EdgesIndex;                      // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    uint32_t CurvesNum;                       // 3C  // src: SCALEFORM_SDK +0x3C (old: unk3C)
    uint32_t LinesNum;                        // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    uint8_t EdgesNumBits;                     // 44  // src: SCALEFORM_SDK +0x44 (old: unk44)
    unsigned char _pad_45[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ClosePath();              // sub_140e27050
};

static_assert(sizeof(GFxPathPacker) == 0x48, "GFxPathPacker layout");
static_assert(offsetof(GFxPathPacker, Ex) == 0x14, "GFxPathPacker layout");
static_assert(offsetof(GFxPathPacker, Ey) == 0x18, "GFxPathPacker layout");
static_assert(offsetof(GFxPathPacker, Edges) == 0x20, "GFxPathPacker layout");
static_assert(offsetof(GFxPathPacker, edgeCount) == 0x28, "GFxPathPacker layout");
static_assert(offsetof(GFxPathPacker, unk30) == 0x30, "GFxPathPacker layout");
static_assert(offsetof(GFxPathPacker, EdgesIndex) == 0x38, "GFxPathPacker layout");
static_assert(offsetof(GFxPathPacker, CurvesNum) == 0x3C, "GFxPathPacker layout");
static_assert(offsetof(GFxPathPacker, LinesNum) == 0x40, "GFxPathPacker layout");
static_assert(offsetof(GFxPathPacker, EdgesNumBits) == 0x44, "GFxPathPacker layout");
static_assert(offsetof(GFxPathPacker, Ax) == 0x0C, "GFxPathPacker layout");
static_assert(offsetof(GFxPathPacker, Ay) == 0x10, "GFxPathPacker layout");
