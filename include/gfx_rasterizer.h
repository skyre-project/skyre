// gfx_rasterizer.h -- what several functions of GRasterizer do with its cells (types/GRasterizer.h).
#pragma once
#include "gfx_paged_array.h"
#include "types/GCompoundShape.h"
#include "types/GRasterizer.h"

extern "C" void GArrayPagedBase_allocatePage_86200(gfx::PagedArray<GRasterizer::Cell, 8>* cells, size_t page);  // 140e86200
extern "C" void GArrayPagedBase_GRasterizer_Cell_PushBack(gfx::PagedArray<GRasterizer::Cell, 8>* cells, const GRasterizer::Cell* cell);  // 140e85a70
extern "C" void GRasterizer_line(GRasterizer* self, int x1, int y1, int x2, int y2);  // 140e86560

namespace gfx {

constexpr int kNoCell = 0x7FFFFFFF;  // the place of the current cell before the first line
constexpr float kSubpixels = 256.0f;  // coordinates are in 1/256 of a pixel

__forceinline bool IsEmptyCell(const GRasterizer::Cell& cell) { return (cell.Cover | cell.Area) == 0; }

enum AddCell { kByCall,
               kInPlace };
template <AddCell kAddCell = kByCall> __forceinline void SetCurrentCell(GRasterizer* self, int x, int y) {
    GRasterizer::Cell& cell = self->CurrCell;
    if (((cell.x - x) | (cell.y - y)) != 0) {
        if (!IsEmptyCell(cell)) {
            if (kAddCell == kInPlace)
                self->Cells.Append(cell, GArrayPagedBase_allocatePage_86200);
            else
                GArrayPagedBase_GRasterizer_Cell_PushBack(&self->Cells, &cell);
        }
        cell.x = x;
        cell.y = y;
        cell.Cover = 0;
        cell.Area = 0;
    }
}
__forceinline void ForgetCurrentCell(GRasterizer* self) {
    self->CurrCell.x = kNoCell;
    self->CurrCell.y = kNoCell;
    self->CurrCell.Cover = 0;
    self->CurrCell.Area = 0;
}

__forceinline void MoveTo(GRasterizer* self, float x, float y) {
    self->StartX = self->LastX = (int)(x * kSubpixels);
    self->StartY = self->LastY = (int)(y * kSubpixels);
}
__forceinline void LineTo(GRasterizer* self, float x, float y) {
    const int newX = (int)(x * kSubpixels);
    const int newY = (int)(y * kSubpixels);
    GRasterizer_line(self, self->LastX, self->LastY, newX, newY);
    self->LastX = newX;
    self->LastY = newY;
}

}  // namespace gfx
