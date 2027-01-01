// name: GArrayDataBase<GFxTextKeyMap::KeyMapEntry>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 16-byte entries for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140d98f60(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x10>(array, count);
}
