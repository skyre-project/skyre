// name: GArrayDataBase<unsigned char>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block for a new capacity of at least 32, in steps of 16)
#include "gfx_array_reserve.h"

extern "C" void sub_140d2d810(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x8, 0x2, 0x10, 0x20>(array, count);
}
