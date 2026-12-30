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

extern "C" char* sub_141402d40(long long* items /* src: GUESS (medium) */, long long capacity /* src: GUESS (medium) */) {
    long long usedCount = (items[1] - items[0]) / 0x48;
    long long wordCount = 9 * capacity;
    char* newBuffer = (char*)g_bnet_ModDetails_dtor_pItem(0x48 * capacity);
    char* newBegin = newBuffer;
    char* v11 = newBuffer;
    try {
        newBegin = newBuffer;
        v11 = newBuffer;
        std_Uninitialized_move_0x48((char*)items[0], (char*)items[1], newBuffer, items);
    } catch (...) {
        char* oldAllocator = ReturnArgument_02bc0((char*)items);
        sub_141404590(oldAllocator, v11);
        throw;
    }
    if (items[0]) {
        std_Destroy_range_64e70((char*)items[0], (char*)items[1], (char*)items);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((char*)items[0]);
        }
    }
    items[0] = (long long)newBegin;
    items[1] = (long long)(newBegin + 0x48 * usedCount);
    items[2] = (long long)(newBegin + 0x48 * capacity);
    return newBegin + 0x48 * capacity;
}
