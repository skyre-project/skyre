// name: std::vector<0xAC78>::_Reallocate  // src: GUESS (confidence: high) (allocates room for the new number of 0xAC78-byte elements, moves them and frees the old block)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* ReturnArgument_02c20(char* a);  // 141402c20
extern "C" void sub_141404650(char* a, char* b);
extern "C" void std_Uninitialized_move(char* a, char* b, char* c, char* d);  // 1413f8540
extern "C" void std_Destroy_range_0xAC78(char* a, char* b, char* c);  // 1413f42c0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" char* sub_141403290(long long* allocator /* src: GUESS (medium) */, long long capacity /* src: GUESS (medium) */) {
    long long usedCount = (allocator[1] - allocator[0]) / 0xAC78;
    long long byteCount = 0xAC78 * capacity;
    char* newBuffer = ((char* (*)(long long))g_bnet_ModDetails_dtor_pItem)(byteCount);
    char* newBegin = newBuffer;
    try {
        std_Uninitialized_move((char*)allocator[0], (char*)allocator[1], newBuffer, (char*)allocator);
    } catch (...) {
        char* oldAllocator = ReturnArgument_02c20((char*)allocator);
        sub_141404650(oldAllocator, newBuffer);
        throw;
    }
    if (allocator[0]) {
        std_Destroy_range_0xAC78((char*)allocator[0], (char*)allocator[1], (char*)allocator);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(char*))g_bnet_ModDetails_dtor_ptr)((char*)allocator[0]);
        }
    }
    allocator[0] = (long long)newBegin;
    allocator[1] = (long long)(newBegin + 0xAC78 * usedCount);
    allocator[2] = byteCount + (long long)newBegin;
    return (char*)allocator[2];
}
