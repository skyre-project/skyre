// name: bnet::NewPair_141426fd0  // src: GUESS (confidence: medium) (allocates 16 bytes and copies two values into them)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" unsigned long long* sub_141426fd0(unsigned long long* source /* src: GUESS (high) */) {
    unsigned long long* result = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x10);
    result[0] = source[0];
    result[1] = source[1];
    return result;
}
