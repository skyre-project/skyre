// name: GArrayDataBase<GFxFillStyle>::Reserve_140e2b370  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x38-byte elements for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140e2b370(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x38, 0x103>(array, count);
}
