// name: bnet::NewCopy2Bytes  // src: GUESS (confidence: medium) (allocates two bytes and copies the two values into them)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(int);

extern "C" unsigned char* sub_1413b79b0(unsigned char* firstByte /* src: GUESS (low) */, unsigned char* secondByte /* src: GUESS (low) */) {
    unsigned char* result = (unsigned char*)g_bnet_ModDetails_dtor_pItem(2);
    unsigned char ch = *secondByte;
    *result = *firstByte;
    result[1] = ch;
    return result;
}
