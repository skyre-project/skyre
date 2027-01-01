// name: GArrayDataBase<GRangeData<GPtr<GFxEditTextCharacter::CSSHolder::UrlZone>>>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140d99140(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x20>(array, count);
}
