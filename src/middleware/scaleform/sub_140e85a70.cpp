// name: GArrayPagedBase<GRasterizer::Cell>::PushBack  // src: GUESS (confidence: medium) (makes a page when needed and adds a 16-byte cell)
#include "gfx_rasterizer.h"

extern "C" void sub_140e85a70(gfx::PagedArray<GRasterizer::Cell, 8>* self, const GRasterizer::Cell* cell) {
    self->Append(*cell, GArrayPagedBase_allocatePage_86200);
}
