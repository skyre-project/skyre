// name: bnet::Entitlements::NewListResponse  // src: GUESS (confidence: medium) (allocate 0x780 bytes via the global allocator, zero first 32 bytes, return pointer)
// sub_1413ce630: allocate 0x780 bytes via the global allocator, zero first 32 bytes, return pointer.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" unsigned long long* sub_1413ce630(void) {
    unsigned long long* result = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x780);
    result[0] = 0;
    result[1] = 0;
    result[2] = 0;
    result[3] = 0;
    return result;
}
