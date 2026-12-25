// name: bnet::NewMovedPair  // src: GUESS (confidence: medium) (Allocates a 16-byte block, moves the two qwords from *a1 into it, clears *a1, returns the new block)
// Allocates a 16-byte block, moves the two qwords from *a1 into it, clears *a1, returns the new block.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);

extern "C" unsigned long long* sub_1414177b0(unsigned long long* a1) {
    unsigned long long* result = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x10);
    result[0] = 0;
    *(volatile unsigned long long*)&result[1] = 0;
    result[0] = a1[0];
    result[1] = a1[1];
    a1[0] = 0;
    a1[1] = 0;
    return result;
}
