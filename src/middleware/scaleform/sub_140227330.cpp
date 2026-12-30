// name: GridCellArray::Detach  // src: COMMONLIB (vtable slot 0x5: void Detach(std::uint32_t a_x, std::uint32_t a_y) override)
#include "types/GridCellArray.h"

namespace {
// Struct_140227330_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140227330_cell {
    void* cellRef;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140227330_cell) == 0x8, "Struct_140227330_cell layout");
}
extern "C" void TESObjectCELL_Detach(char* cell, bool full);  // 1402c73b0

// Indexed cell lookup (row rowIndex, col colIndex of a table at +0x18, stride +0x10) with cell release and vfunc +0x30 dispatch.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140227330(GridCellArray* self, unsigned int rowIndex /* src: GUESS (medium) */, unsigned int colIndex /* src: GUESS (medium) */) {
    long long result = self->length;
    Struct_140227330_cell* cell;
    if (rowIndex >= (unsigned int)result || colIndex >= (unsigned int)result) {
        cell = nullptr;
    } else {
        unsigned int idx = colIndex + rowIndex * (unsigned int)result;
        result = (long long)self->cells;
        cell = &((Struct_140227330_cell*)result)[(unsigned long long)idx];
    }
    void* cellRef = cell->cellRef;
    if (cellRef) {
        TESObjectCELL_Detach((char*)cellRef, true);
        return ((long long (*)(void*, unsigned int, unsigned int))(*(GridCellArray_vtbl**)(self))->ClearItem)(self, rowIndex, colIndex);
    }
    return result;
}
