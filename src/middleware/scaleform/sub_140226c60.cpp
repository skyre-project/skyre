// name: GridArray::DetachAll  // src: COMMONLIB (vtable slot 0x1: virtual void DetachAll())
// Detaches every cell of the grid.
#include "types/GridArray.h"

extern "C" void sub_140226c60(GridArray* self) {
    for (unsigned x = 0; x < self->length; ++x) {
        for (unsigned y = 0; y < self->length; ++y)
            self->Detach(x, y);
    }
}
