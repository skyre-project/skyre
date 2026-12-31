// name: GRasterizer::SortCells  // src: GUESS (confidence: medium) (closes the present cell and sorts all cells by row and column; returns whether there are any)
#include "gfx_rasterizer.h"

namespace {
struct CellArray {  // GArrayAdaptor<Cell*>
    GRasterizer::Cell** items;          // 00
    size_t size;                        // 08
};
}  // namespace

extern "C" void G_QuickSortSliced_85140(CellArray* cells, long long start, long long end, bool (*isLess)(const GRasterizer::Cell*, const GRasterizer::Cell*));  // 140e85140
extern "C" bool GRasterizer_CompareCells(const GRasterizer::Cell* a, const GRasterizer::Cell* b);  // 140e862a0
extern "C" void* crt_memset(void* destination, int value, size_t byteCount);  // 1415a97f8: memset

extern "C" bool sub_140e85c20(GRasterizer* self) {
    constexpr unsigned kStatId = 0x86;
    if (!gfx::IsEmptyCell(self->CurrCell))
        self->Cells.Append(self->CurrCell, GArrayPagedBase_allocatePage_86200);
    gfx::ForgetCurrentCell(self);
    if (self->Cells.size == 0)
        return false;
    if (self->SortedYs.size != 0)  // already sorted
        return true;

    gfx::ResizeUnsafe<kStatId, 256>(&self->SortedCells, self->Cells.size);
    const size_t numRows = self->MaxY - self->MinY + 1;
    gfx::ResizeUnsafe<kStatId, 16>(&self->SortedYs, numRows);
    crt_memset(self->SortedYs.items, 0, numRows * sizeof(GRasterizer::SortedY));

    // How many cells each row has, then where the cells of each row start, then the cells themselves.
    for (unsigned i = 0; i < self->Cells.size; ++i)
        ++self->SortedYs.items[self->Cells[i].y - self->MinY].Start;
    unsigned start = 0;
    for (unsigned i = 0; i < self->SortedYs.size; ++i) {
        const unsigned count = self->SortedYs.items[i].Start;
        self->SortedYs.items[i].Start = start;
        start += count;
    }
    for (unsigned i = 0; i < self->Cells.size; ++i) {
        GRasterizer::Cell& cell = self->Cells[i];
        GRasterizer::SortedY& row = self->SortedYs.items[cell.y - self->MinY];
        self->SortedCells.items[row.Start + row.Num] = &cell;
        ++row.Num;
    }
    for (unsigned i = 0; i < self->SortedYs.size; ++i) {
        const GRasterizer::SortedY& row = self->SortedYs.items[i];
        if (row.Num != 0) {
            CellArray cells = {self->SortedCells.items + row.Start, row.Num};
            G_QuickSortSliced_85140(&cells, 0, row.Num, GRasterizer_CompareCells);
        }
    }
    return true;
}
