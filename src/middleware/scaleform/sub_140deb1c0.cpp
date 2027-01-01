// name: GArrayDataBase<GFxAmpInstructionTime>::Reserve  // src: GUESS (confidence: low) (allocates, moves or frees the block of 0x18-byte elements for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140deb1c0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x18>(array, heapOwner, count);
}
