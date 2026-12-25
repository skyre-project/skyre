// name: bnet::NewZeroed_0x18_1413cbda0  // src: GUESS (confidence: medium) (allocates 0x18 bytes and clears them: an empty vector)
// sub_1413cbda0: allocate 0x18 bytes via the global allocator pointer, zero three qwords, return block
#include "global_names.h"  // global names
extern "C" unsigned long long (*DAT_143356368)(size_t);

extern "C" unsigned long long* sub_1413cbda0() {
    unsigned long long* result = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x18);
    *result = 0;
    result[1] = 0;
    result[2] = 0;
    return result;
}
