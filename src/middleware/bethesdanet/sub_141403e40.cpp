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

extern "C" long long* sub_141403e40(long long* a1, long long a2) {
    long long usedCount = (a1[1] - a1[0]) / 0x1C8;
    long long r14 = a2 * 0x1C8;
    char* v6 = (char*)g_bnet_ModDetails_dtor_pItem(r14);
    char* v11 = v6;
    try {
        std_Uninitialized_copy_0x1C8((char*)a1[0], (char*)a1[1], v6, (char*)a1);
    } catch (...) {
        char* newBuffer = ReturnArgument_02d10((char*)a1);
        sub_141404830(newBuffer, v11);
        throw;
    }
    if (a1[0]) {
        std_Destroy_range_0x1C8((char*)a1[0], (char*)a1[1], (char*)a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((void*)a1[0]);
        }
    }
    a1[0] = (long long)v6;
    a1[1] = (long long)(v6 + usedCount * 0x1C8);
    a1[2] = (long long)(v6 + r14);
    return (long long*)(v6 + r14);
}
