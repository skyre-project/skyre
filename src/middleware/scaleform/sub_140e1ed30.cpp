// name: GArrayDataBase<GFxFontData::AdvanceEntry>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140e1ed30(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0xc>(array, heapOwner, count);
}
