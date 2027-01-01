// name: GArrayDataBase<unsigned char>::Reserve_140d65580  // src: GUESS (confidence: medium) (allocates, moves or frees the block for a new capacity in steps)
#include "gfx_array_reserve.h"

extern "C" void sub_140d65580(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x1>(array, heapOwner, count);
}
