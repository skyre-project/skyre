// GRasterizer -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GRasterizer {
    unsigned char _pad_0[0x20];
    int64_t Cells_Size;                       // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    unsigned char _pad_28[0x18];
    int64_t SortedCells_Data;                 // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    int64_t SortedCells_Size;                 // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    int64_t SortedCells_Capacity;             // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    int64_t SortedYs_Data;                    // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    int64_t SortedYs_Size;                    // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    int64_t SortedYs_Capacity;                // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    int32_t CurrCell_x;                       // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    unsigned char _pad_74[0x8];
    int32_t CurrCell_Area;                    // 7C  // src: SCALEFORM_SDK +0x7C (old: unk7C)
    int32_t MinX;                             // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    int32_t MinY;                             // 84  // src: SCALEFORM_SDK +0x84 (old: unk84)
    int32_t MaxX;                             // 88  // src: SCALEFORM_SDK +0x88 (old: unk88)
    int32_t MaxY;                             // 8C  // src: SCALEFORM_SDK +0x8C (old: unk8C)
    int32_t StartX;                           // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)
    int32_t StartY;                           // 94  // src: SCALEFORM_SDK +0x94 (old: unk94)
    int32_t LastX;                            // 98  // src: SCALEFORM_SDK +0x98 (old: unk98)
    int32_t LastY;                            // 9C  // src: SCALEFORM_SDK +0x9C (old: unk9C)
};

static_assert(sizeof(GRasterizer) == 0xA0, "GRasterizer layout");
static_assert(offsetof(GRasterizer, StartX) == 0x90, "GRasterizer layout");
static_assert(offsetof(GRasterizer, StartY) == 0x94, "GRasterizer layout");
static_assert(offsetof(GRasterizer, LastX) == 0x98, "GRasterizer layout");
static_assert(offsetof(GRasterizer, LastY) == 0x9C, "GRasterizer layout");
static_assert(offsetof(GRasterizer, Cells_Size) == 0x20, "GRasterizer layout");
static_assert(offsetof(GRasterizer, SortedCells_Data) == 0x40, "GRasterizer layout");
static_assert(offsetof(GRasterizer, SortedCells_Size) == 0x48, "GRasterizer layout");
static_assert(offsetof(GRasterizer, SortedCells_Capacity) == 0x50, "GRasterizer layout");
static_assert(offsetof(GRasterizer, SortedYs_Data) == 0x58, "GRasterizer layout");
static_assert(offsetof(GRasterizer, SortedYs_Size) == 0x60, "GRasterizer layout");
static_assert(offsetof(GRasterizer, SortedYs_Capacity) == 0x68, "GRasterizer layout");
static_assert(offsetof(GRasterizer, CurrCell_x) == 0x70, "GRasterizer layout");
static_assert(offsetof(GRasterizer, CurrCell_Area) == 0x7C, "GRasterizer layout");
static_assert(offsetof(GRasterizer, MinX) == 0x80, "GRasterizer layout");
static_assert(offsetof(GRasterizer, MinY) == 0x84, "GRasterizer layout");
static_assert(offsetof(GRasterizer, MaxX) == 0x88, "GRasterizer layout");
static_assert(offsetof(GRasterizer, MaxY) == 0x8C, "GRasterizer layout");
