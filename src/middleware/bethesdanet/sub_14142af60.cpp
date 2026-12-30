// name: std::vector<void*>::_Change_array  // src: GUESS (confidence: high) (frees the old block and stores the new one with size and capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(long long);

extern "C" __int64 sub_14142af60(__int64* items /* src: GUESS (medium) */, __int64 newBuffer /* src: GUESS (medium) */, __int64 size /* src: GUESS (medium) */, __int64 capacity /* src: GUESS (medium) */) {
    __int64 oldBuffer = *items;
    if (oldBuffer && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(oldBuffer);
    *items = newBuffer;
    items[1] = newBuffer + 8 * size;
    __int64 result = newBuffer + 8 * capacity;
    items[2] = result;
    return result;
}
