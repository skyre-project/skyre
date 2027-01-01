// name: GArrayDataBase<unsigned int>::Reserve_140e67af0  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 4-byte elements for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140e67af0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x4>(array, heapOwner, count);
}
