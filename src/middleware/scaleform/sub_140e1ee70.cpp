// name: GArrayDataBase<GPtr<GFxShapeBase>>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140e1ee70(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x8>(array, heapOwner, count);
}
