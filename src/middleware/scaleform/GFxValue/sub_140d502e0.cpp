// name: GArrayDataBase<GFxMovieRoot::LevelInfo>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 16-byte elements for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140d502e0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x10, 0x146>(array, heapOwner, count);
}
