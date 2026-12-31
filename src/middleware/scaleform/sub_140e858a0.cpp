// name: GRasterizer::ClearAndRelease  // src: SCALEFORM_SDK (similar code, object vote 0.986, 1 matched callees agree; declared void GRasterizer::ClearAndRelease(void))
#include "gfx_rasterizer.h"

extern "C" void GArrayPagedBase_ClearAndRelease_85810(gfx::PagedArray<GRasterizer::Cell, 8>* cells);  // 140e85810

extern "C" void sub_140e858a0(GRasterizer* self) {
    constexpr int kNoCoordinate = 0x7FFFFFFF;
    self->Cells.size = 0;
    self->SortedCells.size = 0;
    self->SortedYs.size = 0;
    gfx::ForgetCurrentCell(self);
    self->MinX = kNoCoordinate;
    self->MinY = kNoCoordinate;
    self->MaxX = -kNoCoordinate;
    self->MaxY = -kNoCoordinate;
    self->StartX = 0;
    self->StartY = 0;
    self->LastX = 0;
    self->LastY = 0;
    GArrayPagedBase_ClearAndRelease_85810(&self->Cells);
    gfx::ClearAndRelease(&self->SortedCells);
    gfx::ClearAndRelease(&self->SortedYs);
}
