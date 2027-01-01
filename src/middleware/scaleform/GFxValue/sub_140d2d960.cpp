// name: GArrayDataBase<GASWithStackEntry>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 16-byte elements for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140d2d960(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x10>(array, heapOwner, count);
}
