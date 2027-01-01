// name: GArrayDataBase<GRangeData<void*>>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x18-byte ranges for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140d990a0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x18>(array, heapOwner, count);
}
