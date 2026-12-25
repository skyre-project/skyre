// GFxPathData__PathsIterator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxPathData__PathsIterator {
    unsigned char _pad_0[0x8];
    void* CurPathsPtr;                        // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint64_t Paths;                           // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_18[0x8];
    uint16_t Paths_PathsPageOffset;           // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    unsigned char _pad_22[0x6];
    int32_t CurIndex;                         // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint32_t Count;                           // 2C  // src: SCALEFORM_SDK +0x2C (old: unk2C)
    int32_t Sfactor;                          // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(GFxPathData__PathsIterator) == 0x38, "GFxPathData__PathsIterator layout");
static_assert(offsetof(GFxPathData__PathsIterator, CurPathsPtr) == 0x08, "GFxPathData__PathsIterator layout");
static_assert(offsetof(GFxPathData__PathsIterator, Paths) == 0x10, "GFxPathData__PathsIterator layout");
static_assert(offsetof(GFxPathData__PathsIterator, Paths_PathsPageOffset) == 0x20, "GFxPathData__PathsIterator layout");
static_assert(offsetof(GFxPathData__PathsIterator, CurIndex) == 0x28, "GFxPathData__PathsIterator layout");
static_assert(offsetof(GFxPathData__PathsIterator, Count) == 0x2C, "GFxPathData__PathsIterator layout");
static_assert(offsetof(GFxPathData__PathsIterator, Sfactor) == 0x30, "GFxPathData__PathsIterator layout");
