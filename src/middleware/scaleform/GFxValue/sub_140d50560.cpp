// name: GArrayDataBase<GASValue>::Reserve_140d50560  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x20-byte values for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140d50560(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x20>(array, count);
}
