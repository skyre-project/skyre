// name: GArrayDataBase<unsigned short>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 2-byte elements for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140e67a50(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x2>(array, heapOwner, count);
}
