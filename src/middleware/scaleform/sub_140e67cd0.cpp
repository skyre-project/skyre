// name: GArrayDataBase<GFxMesh>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x98-byte elements for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140e67cd0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x98, 0x84>(array, heapOwner, count);
}
