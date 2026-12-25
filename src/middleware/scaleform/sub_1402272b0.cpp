// name: GridCellArray::SetCenter  // src: COMMONLIB (vtable slot 0x3: bool SetCenter(std::int32_t a_x, std::int32_t a_y) override)
// sub_1402272b0: validate (sub_140226ce0), store (a2<<12, a3<<12) as floats at +0x20/+0x24, reset +0x28/+0x2c, call sub_1402ccc20.
#include "types/GridArray.h"
#include "types/GridCellArray.h"
extern "C" char GridArray_SetCenter(GridArray* a, int b, int c);  // 140226ce0
extern "C" void sub_1402ccc20(void* p);

extern "C" char sub_1402272b0(GridCellArray* self, int cellX /* src: GUESS (medium) */, int cellY /* src: GUESS (medium) */) {
    if (!GridArray_SetCenter(self, cellX, cellY))
        return 0;
    *(int*)&self->worldCenter.z = 0;
    self->worldCenter.x = cellX << 0xC;
    self->worldCenter.y = cellY << 0xC;
    sub_1402ccc20(&self->worldCenter);
    *(char*)&self->land3DAttached = 0;
    return 1;
}
