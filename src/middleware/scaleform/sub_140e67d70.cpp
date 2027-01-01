// name: GArrayDataBase<GFxMeshSet::MeshSubShape>::Reserve  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 0x40-byte elements for a new capacity)
#include "gfx_array_reserve.h"

extern "C" void sub_140e67d70(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x40, 0x83>(array, heapOwner, count);
}
