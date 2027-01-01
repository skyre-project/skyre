// name: GArrayDataBase<GFxMeshSet::MeshSubShape>::Reserve  // src: GUESS (confidence: high) (0x14-byte items; the mesh set's shape and stroke functions grow their Shapes array with it)
#include "gfx_array_reserve.h"

extern "C" void sub_140e67c30(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x14>(array, heapOwner, count);
}
