// name: GArrayDataBase<GFxCachedStroke>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x158-byte elements for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140e67b90(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x158>(array, heapOwner, count);
}
