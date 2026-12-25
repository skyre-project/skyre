// name: InitStaticBuffer200  // src: GUESS (confidence: low) (zeroes header fields, stores allocator result, sets capacity 0xC8, clears a global; owner class uncl)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* std_tree_CreateHeadNode(void);  // 140128ec0
extern "C" void* DAT_14369acd0;
extern "C" void* sub_140127610(void** a1) {
    a1[0] = 0;
    a1[1] = 0;
    a1[0] = std_tree_CreateHeadNode();
    a1[2] = (void*)0xC8;
    g_InitStaticBuffer200_ptr = 0;
    return a1;
}
