// name: std::vector<0x70>::_Reallocate  // src: GUESS (confidence: high) (Reallocate a 0x70-byte-element vector to hold n more slots (grow + relocate); returns new end of the n-element block)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reallocate a 0x70-byte-element vector to hold n more slots (grow + relocate); returns new end of the n-element block.
#include "global_names.h"  // global names
extern "C" char* ReturnArgument_55a10(char* a);  // 141455a10
extern "C" void sub_141456760(char* a, char* b);
extern "C" void std_Uninitialized_move_0x70(char* a, char* b, char* c, long long*);  // 141451da0
extern "C" void std_Destroy_range_0x70_50310(char* a, char* b, char* c);  // 141450310
extern "C" void* (*DAT_143356368)(long long);
extern "C" void (*DAT_143356370)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141455b40(long long* items /* src: GUESS (medium) */, long long capacity /* src: GUESS (low) */) {
    long long usedCount = (items[1] - items[0]) / 0x70;
    long long byteCount = 0x70 * capacity;
    char* newBuffer = (char*)g_bnet_ModDetails_dtor_pItem(0x70 * capacity);
    try {
        std_Uninitialized_move_0x70((char*)items[0], (char*)items[1], newBuffer, items);
    } catch (...) {
        char* oldAllocator = ReturnArgument_55a10((char*)items);
        sub_141456760(oldAllocator, newBuffer);
        throw;
    }
    if (items[0]) {
        std_Destroy_range_0x70_50310((char*)items[0], (char*)items[1], (char*)items);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((void*)items[0]);
        }
    }
    items[0] = (long long)newBuffer;
    items[1] = (long long)(newBuffer + 0x70 * usedCount);
    items[2] = (long long)(newBuffer + byteCount);
    return newBuffer + byteCount;
}
