// name: std::vector<0x1C8>::_Reallocate  // src: GUESS (confidence: high) (Reallocates a 0x1c8-stride object array (begin/end/cap at a1[0..2]), relocates existing elements, and returns the new end)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reallocates a 0x1c8-stride object array (begin/end/cap at a1[0..2]), relocates existing elements, and returns the new end.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);

extern "C" char* ReturnArgument_02d10(char* a);  // 141402d10
extern "C" void sub_141404830(char* a, char* b);
extern "C" void std_Uninitialized_copy_0x1C8(char* first, char* last, char* dest, char* alloc);  // 1413f8dc0
extern "C" void std_Destroy_range_0x1C8(char* first, char* last, char* alloc);  // 1412651b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_141403e40(long long* items /* src: GUESS (medium) */, long long capacity /* src: GUESS (medium) */) {
    long long usedCount = (items[1] - items[0]) / 0x1C8;
    long long r14 = capacity * 0x1C8;
    char* copy = (char*)g_bnet_ModDetails_dtor_pItem(r14);
    char* v11 = copy;
    try {
        std_Uninitialized_copy_0x1C8((char*)items[0], (char*)items[1], copy, (char*)items);
    } catch (...) {
        char* newBuffer = ReturnArgument_02d10((char*)items);
        sub_141404830(newBuffer, v11);
        throw;
    }
    if (items[0]) {
        std_Destroy_range_0x1C8((char*)items[0], (char*)items[1], (char*)items);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((void*)items[0]);
        }
    }
    items[0] = (long long)copy;
    items[1] = (long long)(copy + usedCount * 0x1C8);
    items[2] = (long long)(copy + r14);
    return (long long*)(copy + r14);
}
