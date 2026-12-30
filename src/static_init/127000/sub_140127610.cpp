// name: InitStaticBuffer200  // src: GUESS (confidence: low) (zeroes header fields, stores allocator result, sets capacity 0xC8, clears a global; owner class uncl)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* std_tree_CreateHeadNode(void);  // 140128ec0
extern "C" void* DAT_14369acd0;
extern "C" void* sub_140127610(void** headSlots /* src: GUESS (medium) */) {
    headSlots[0] = 0;
    headSlots[1] = 0;
    headSlots[0] = std_tree_CreateHeadNode();
    headSlots[2] = (void*)0xC8;
    g_InitStaticBuffer200_ptr = 0;
    return headSlots;
}
