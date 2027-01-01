// name: GArrayDataBase<int>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 4-byte elements for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140d6d4e0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x10>(array, count);
}
