// name: GridArray::Shift  // src: COMMONLIB (vtable slot 0x4: virtual void Shift(std::int32_t a_x, std::int32_t a_y))
// sub_140226d30: 2D grid shift along X and Y axes via virtual cell operations
#include "types/GridArray.h"
#include <stdlib.h>

namespace {
struct Grid {
    void** vtbl;
    int x;
    int y;
    unsigned int size;
};
}

extern "C" void sub_140226d30(Grid* self, int dx, int dy) {
    self->x += dx;
    self->y += dy;
    unsigned int sz = self->size;
    if ((unsigned int)abs(dx) >= sz || (unsigned int)abs(dy) >= sz) {
        ((GridArray*)self)->DetachAll();
        return;
    }

    if (dx != 0) {
        do {
            unsigned int n = self->size;
            int step;
            if (dx < 0) {
                for (unsigned int y = 0; y < n; ++y) {
                    unsigned int x = n - 1;
                    ((GridArray*)self)->Detach(x, y);
                    for (; x != 0; --x) {
                        ((GridArray*)self)->MoveItem(x - 1, y, x, y);
                    }
                    ((GridArray*)self)->ClearItem(x, y);
                    n = self->size;
                }
                step = 1;
            } else {
                for (unsigned int y = 0; y < n; ++y) {
                    unsigned int x = 0;
                    ((GridArray*)self)->Detach(0, y);
                    if (self->size != 1) {
                        do {
                            ((GridArray*)self)->MoveItem(x + 1, y, x, y);
                            ++x;
                        } while (x < self->size - 1);
                    }
                    ((GridArray*)self)->ClearItem(x, y);
                    n = self->size;
                }
                step = -1;
            }
            dx += step;
        } while (dx != 0);
    }

    if (dy != 0) {
        do {
            unsigned int n = self->size;
            unsigned int x = 0;
            int step;
            if (dy < 0) {
                for (; x < n; ++x) {
                    unsigned int y = n - 1;
                    ((GridArray*)self)->Detach(x, y);
                    for (; y != 0; --y) {
                        ((GridArray*)self)->MoveItem(x, y - 1, x, y);
                    }
                    ((GridArray*)self)->ClearItem(x, y);
                    n = self->size;
                }
                step = 1;
            } else {
                for (; x < n; ++x) {
                    unsigned int y = 0;
                    ((GridArray*)self)->Detach(x, 0);
                    if (self->size != 1) {
                        do {
                            ((GridArray*)self)->MoveItem(x, y + 1, x, y);
                            ++y;
                        } while (y < self->size - 1);
                    }
                    ((GridArray*)self)->ClearItem(x, y);
                    n = self->size;
                }
                step = -1;
            }
            dy += step;
        } while (dy != 0);
    }
}
