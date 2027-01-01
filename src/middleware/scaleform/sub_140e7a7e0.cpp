// name: GArrayDataBase<GFxLineStyle>::Reserve_140e7a7e0  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x20-byte elements for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140e7a7e0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x10>(array, heapOwner, count);
}
