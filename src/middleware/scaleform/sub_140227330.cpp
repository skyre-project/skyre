// name: GridCellArray::Detach  // src: COMMONLIB (vtable slot 0x5: void Detach(std::uint32_t a_x, std::uint32_t a_y) override)
#include "types/GridCellArray.h"

namespace {
// Struct_140227330_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140227330_cell {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140227330_cell) == 0x8, "Struct_140227330_cell layout");
}
extern "C" void TESObjectCELL_Detach(char* cell, bool full);  // 1402c73b0

// Indexed cell lookup (row a2, col a3 of a table at +0x18, stride +0x10) with cell release and vfunc +0x30 dispatch.
extern "C" long long sub_140227330(GridCellArray* self, unsigned int a2, unsigned int a3) {
    long long result = self->length;
    Struct_140227330_cell* cell;
    if (a2 >= (unsigned int)result || a3 >= (unsigned int)result) {
        cell = nullptr;
    } else {
        unsigned int idx = a3 + a2 * (unsigned int)result;
        result = (long long)self->cells;
        cell = &((Struct_140227330_cell*)result)[(unsigned long long)idx];
    }
    void* v8 = cell->unk00;
    if (v8) {
        TESObjectCELL_Detach((char*)v8, true);
        return ((long long (*)(void*, unsigned int, unsigned int))(*(GridCellArray_vtbl**)(self))->ClearItem)(self, a2, a3);
    }
    return result;
}
