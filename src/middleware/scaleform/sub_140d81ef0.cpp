// name: GArrayDataBase<GFxImportData*>::Reserve_140d81ef0  // src: GUESS (confidence: low) (allocates, moves or frees the block of elements for a new capacity; ResolveImport uses it)
#include "gfx_array_reserve.h"

extern "C" void sub_140d81ef0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x8>(array, count);
}
