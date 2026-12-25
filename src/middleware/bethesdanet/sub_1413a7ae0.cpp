// name: bnet::NewZeroed_0x48  // src: GUESS (confidence: medium) (allocates 0x48 bytes and clears them)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" unsigned long long* sub_1413a7ae0() {
    unsigned long long* result = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x48);
    result[0] = 0;
    result[1] = 0;
    result[2] = 0;
    result[3] = 0;
    return result;
}
