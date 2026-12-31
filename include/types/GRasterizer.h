// GRasterizer -- turns polygons into an image with smooth edges: lines leave an area and a cover in each pixel (cell) they touch, and the cells
// of a row, sorted, give the pixels of the row.
// Names, offsets and types: src: SCALEFORM_SDK (GRasterizer.h)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "gfx_containers.h"

extern "C" char* sub_140e853c0(struct GRasterizer* self);  // the constructor

struct GRasterizer {
    struct Cell {
        int32_t x;
        int32_t y;
        int32_t Cover;
        int32_t Area;
    };
    struct SortedY {
        uint32_t Start;
        uint32_t Num;
    };

    int32_t FillRule;                         // 00
    float Gamma;                              // 04
    gfx::Array<uint32_t> GammaTable;          // 08  empty for a gamma of 1
    gfx::PagedArray<Cell, 8> Cells;           // 20
    gfx::Array<Cell*> SortedCells;            // 40
    gfx::Array<SortedY> SortedYs;             // 58  one per row
    Cell CurrCell;                            // 70
    int32_t MinX;                             // 80
    int32_t MinY;                             // 84
    int32_t MaxX;                             // 88
    int32_t MaxY;                             // 8C
    int32_t StartX;                           // 90
    int32_t StartY;                           // 94
    int32_t LastX;                            // 98
    int32_t LastY;                            // 9C

    __forceinline GRasterizer()
        : GammaTable(gfx::SetLater()), Cells(gfx::SetLater()), SortedCells(gfx::SetLater()), SortedYs(gfx::SetLater()) {
        sub_140e853c0(this);
    }
};
static_assert(sizeof(GRasterizer) == 0xA0, "GRasterizer layout");
static_assert(offsetof(GRasterizer, Cells) == 0x20 && offsetof(GRasterizer, MinX) == 0x80, "GRasterizer layout");
