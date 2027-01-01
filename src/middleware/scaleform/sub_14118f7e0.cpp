// name: GArrayDataBase_Reserve_8_14118f7e0  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity; the renderer uses it)
#include "gfx_array_reserve.h"

extern "C" void sub_14118f7e0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x8>(array, heapOwner, count);
}
