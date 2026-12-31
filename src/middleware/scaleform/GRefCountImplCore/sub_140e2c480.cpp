// name: GRasterizer::~GRasterizer  // src: GUESS (confidence: high) (frees gamma table, paged cells, sorted cells, sorted rows; is the Rasterizer member of both glyph classes)
#include "gfx_paged_array.h"
#include "types/GRasterizer.h"

extern "C" void sub_140e2c480(GRasterizer* self) {
    gfx::Free(self->SortedYs.items);
    gfx::Free(self->SortedCells.items);
    gfx::ReleasePages(&self->Cells);
    gfx::Free(self->GammaTable.items);
}
