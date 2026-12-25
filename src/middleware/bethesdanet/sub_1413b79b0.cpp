// name: bnet::NewCopy2Bytes  // src: GUESS (confidence: medium) (allocates two bytes and copies the two values into them)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(int);

extern "C" unsigned char* sub_1413b79b0(unsigned char* a1, unsigned char* a2) {
    unsigned char* result = (unsigned char*)g_bnet_ModDetails_dtor_pItem(2);
    unsigned char ch = *a2;
    *result = *a1;
    result[1] = ch;
    return result;
}
