// name: GArrayDataBase<GFxButtonAction>::Reserve  // src: GUESS (confidence: high) (capacity change for 0x20-byte items of ButtonActions, with the character definition memory id)
#include "gfx_array_reserve.h"

extern "C" void sub_140ddb050(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x20, 0x102>(array, heapOwner, count);
}
