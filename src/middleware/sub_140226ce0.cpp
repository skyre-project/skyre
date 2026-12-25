// name: GridArray::SetCenter  // src: COMMONLIB (vtable slot 0x3: virtual bool SetCenter(std::int32_t a_x, std::int32_t a_y))
// locals: src: GUESS (confidence: medium) (named from their use)
// Computes deltas from this->+8/+0xc, calls vtbl[0x20](this, dx, dy), returns dx||dy.
#include "types/GridArray.h"
extern "C" bool sub_140226ce0(GridArray* self, unsigned int cellX /* src: GUESS (medium) */, unsigned int cellY /* src: GUESS (medium) */) {
    unsigned int deltaY = cellY - self->centerY;
    unsigned int deltaX = cellX - self->centerX;
    self->Shift(deltaX, deltaY);
    return deltaX != 0 || deltaY != 0;
}
