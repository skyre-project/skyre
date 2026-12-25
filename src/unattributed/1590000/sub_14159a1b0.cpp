// name: TESDataHandler_GetFileAt  // src: GUESS (confidence: low) (bounds-checked global pointer-table lookup, returns null out of range; caller is BuildFileList)
// sub_14159a1b0 -- bounds-checked lookup in the pointer table DAT_143699bd0[DAT_143699be0]; null when out of range.
#include "global_names.h"  // global names
extern "C" void** DAT_143699bd0;
extern "C" unsigned DAT_143699be0;
extern "C" void* sub_14159a1b0(unsigned index /* src: GUESS (high) */) {
    if (index >= g_BSGameDataSystemUtility_ReleaseRegisteredHandles_BSTArrayBase) return 0;
    return g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator[index];
}
