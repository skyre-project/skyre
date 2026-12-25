// name: bnet::NewZeroed_0x18_14135fb10  // src: GUESS (confidence: medium) (allocates 0x18 bytes and clears them: an empty vector)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* sub_14135fb10() {
    unsigned long long* result = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x18);
    result[0] = 0;
    result[1] = 0;
    result[2] = 0;
    return result;
}
