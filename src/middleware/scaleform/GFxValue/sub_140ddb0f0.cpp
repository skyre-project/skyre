// name: GArrayDataBase<GFxButtonRecord>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x60-byte elements for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140ddb0f0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x60, 0x102>(array, heapOwner, count);
}
