// name: GArrayDataBase<GASAsFunctionObject::ArgSpec>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of elements for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140d2d8c0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x10, 0x143>(array, heapOwner, count);
}
