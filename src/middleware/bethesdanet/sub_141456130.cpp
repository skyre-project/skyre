// name: std::vector<0x298>::_Reallocate  // src: GUESS (confidence: high) (Grows a 0x298-byte-element array: allocate new block, relocate elements, free old block, update begin/end/cap)
// locals: src: GUESS (confidence: medium) (named from their use)
// Grows a 0x298-byte-element array: allocate new block, relocate elements, free old block, update begin/end/cap.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void std_Uninitialized_move_52100(void* a, void* b, void* c, long long d);  // 141452100
extern "C" void std_Destroy_range_50490(void* a, void* b, void* c);  // 141450490
extern "C" char* ReturnArgument_55a80(char* a);  // 141455a80
extern "C" void sub_141456840(char* a, char* b);
extern "C" void* (*DAT_143356368)(long long);
extern "C" void (*DAT_143356370)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141456130(long long* items /* src: GUESS (medium) */, long long capacity /* src: GUESS (low) */) {
    long long usedCount = (items[1] - items[0]) / 0x298;
    long long byteCount = 0x298 * capacity;
    char* newBuffer = (char*)g_bnet_ModDetails_dtor_pItem(byteCount);
    char* newBegin = newBuffer;
    char* newCursor = newBuffer;
    try {
        std_Uninitialized_move_52100((void*)items[0], (void*)items[1], newBuffer, capacity);
    } catch (...) {
        char* oldAllocator = ReturnArgument_55a80((char*)items);
        sub_141456840(oldAllocator, newCursor);
        throw;
    }
    if (items[0]) {
        std_Destroy_range_50490((void*)items[0], (void*)items[1], items);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((void*)items[0]);
        }
    }
    items[0] = (long long)newBegin;
    items[1] = (long long)(newBegin + 0x298 * usedCount);
    items[2] = byteCount + (long long)newBegin;
    return byteCount + (long long)newBegin;
}
