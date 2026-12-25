// name: std::vector<0x48>::_Reallocate  // src: GUESS (confidence: high) (reallocate a 72-byte-element array to n elements, relocate, free old buffer, update begin/end/cap)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141402d40: reallocate a 72-byte-element array to n elements, relocate, free old buffer, update begin/end/cap.
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char* ReturnArgument_02bc0(char* a);  // 141402bc0
extern "C" void sub_141404590(char* a, char* b);
extern "C" void std_Uninitialized_move_0x48(char* b, char* e, char* d, long long*);  // 1413f8120
extern "C" void std_Destroy_range_64e70(char* b, char* e, char* self);  // 141264e70
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(char*);

extern "C" char* sub_141402d40(long long* a1, long long a2) {
    long long usedCount = (a1[1] - a1[0]) / 0x48;
    long long wordCount = 9 * a2;
    char* newBuffer = (char*)g_bnet_ModDetails_dtor_pItem(0x48 * a2);
    char* newBegin = newBuffer;
    char* v11 = newBuffer;
    try {
        newBegin = newBuffer;
        v11 = newBuffer;
        std_Uninitialized_move_0x48((char*)a1[0], (char*)a1[1], newBuffer, a1);
    } catch (...) {
        char* oldAllocator = ReturnArgument_02bc0((char*)a1);
        sub_141404590(oldAllocator, v11);
        throw;
    }
    if (a1[0]) {
        std_Destroy_range_64e70((char*)a1[0], (char*)a1[1], (char*)a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((char*)a1[0]);
        }
    }
    a1[0] = (long long)newBegin;
    a1[1] = (long long)(newBegin + 0x48 * usedCount);
    a1[2] = (long long)(newBegin + 0x48 * a2);
    return newBegin + 0x48 * a2;
}
