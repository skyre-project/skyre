// name: GFxShapeWithStyles::GFxShapeWithStyles  // src: COMMUNITY (CrashLogger; the code agrees: constructed object is passed to GFxShapeWithStyles_SetToImage)
// Constructor of an empty shape that has fill and line styles; pageSize is that of the memory blocks for its paths.
#include <new>
#include "types/GFxShapeWithStyles.h"

extern "C" GFxShapeWithStyles* sub_140e249e0(void* memory, uint16_t pageSize) {
    __assume(memory != nullptr);
    return new (memory) GFxShapeWithStyles(pageSize);
}
