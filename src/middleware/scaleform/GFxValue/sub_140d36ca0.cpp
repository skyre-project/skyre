// name: GArrayDataBase<char>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block for a new capacity in steps)
#include "gfx_array_reserve.h"

extern "C" void sub_140d36ca0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x1>(array, count);
}
