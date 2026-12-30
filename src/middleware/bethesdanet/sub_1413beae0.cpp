// name: bnet::NewCopy1Byte  // src: GUESS (confidence: medium) (allocates 1 via global allocator fn pointer, copies one byte from a1 into it, returns it)
// sub_1413beae0: allocates 1 via global allocator fn pointer, copies one byte from a1 into it, returns it.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;

extern "C" char* sub_1413beae0(char* source /* src: GUESS (medium) */) {
    char* r = (char*)((void* (*)(int))g_bnet_ModDetails_dtor_pItem)(1);
    *r = *source;
    return r;
}
