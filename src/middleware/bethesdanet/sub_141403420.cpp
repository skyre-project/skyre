// name: std::vector<0x2B40>::_Reallocate  // src: GUESS (confidence: high) (Reallocate a 0x2B40-stride vector to hold a2 entries, move old contents, free old block; returns new end)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reallocate a 0x2B40-stride vector to hold a2 entries, move old contents, free old block; returns new end.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" char* ReturnArgument_02c40(char* a);  // 141402c40
extern "C" void sub_141404690(char* a, char* b);
extern "C" void std_Uninitialized_move_f86c0(char* b, char* e, char* buf, char* allocator);  // 1413f86c0
extern "C" void std_Destroy_range_f4370(char* b, char* e, char* a1);  // 1413f4370

extern "C" char* sub_141403420(void** allocator /* src: GUESS (medium) */, long long capacity /* src: GUESS (medium) */) {
    long long usedCount = ((long long)((char*)allocator[1] - (char*)allocator[0])) / 0x2B40;
    long long byteCount = 0x2B40 * capacity;
    char* newBuffer = (char*)((void* (*)(long long))g_bnet_ModDetails_dtor_pItem)(byteCount);
    char* newBlock = newBuffer;
    try {
        std_Uninitialized_move_f86c0((char*)allocator[0], (char*)allocator[1], newBuffer, (char*)allocator);
    } catch (...) {
        char* oldAllocator = ReturnArgument_02c40((char*)allocator);
        sub_141404690(oldAllocator, newBlock);
        throw;
    }
    if (allocator[0]) {
        std_Destroy_range_f4370((char*)allocator[0], (char*)allocator[1], (char*)allocator);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(allocator[0]);
        }
    }
    allocator[0] = newBuffer;
    allocator[1] = newBuffer + 0x2B40 * usedCount;
    allocator[2] = newBuffer + byteCount;
    return newBuffer + byteCount;
}
