// name: GArrayDataBase<GASValue>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x20-byte values for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140d17520(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x20>(array, heapOwner, count);
}
