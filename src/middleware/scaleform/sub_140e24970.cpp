// name: GFxShapeNoStyles::GFxShapeNoStyles  // src: GUESS (confidence: medium) (the base constructor's work, its own vtable and the page size of the path data)
// sub_140e24970: constructor for derived class (vtable 0x141a3e6c0, base vtable 0x141a3e628)
#include <new>
#include "types/GFxShapeNoStyles.h"

extern "C" GFxShapeNoStyles* sub_140e24970(void* memory, uint16_t pageSize) {
    __assume(memory != nullptr);
    return new (memory) GFxShapeNoStyles(pageSize);
}
