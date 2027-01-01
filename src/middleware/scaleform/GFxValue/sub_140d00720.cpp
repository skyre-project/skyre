// name: GArrayDataBase<GASString>::Reserve_140d00720  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity, in steps of 4)
#include "gfx_array_reserve.h"

extern "C" void sub_140d00720(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x8, 0x143>(array, heapOwner, count);
}
