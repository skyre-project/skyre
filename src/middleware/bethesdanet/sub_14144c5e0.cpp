// name: std::vector<0x910>::_Reallocate  // src: GUESS (confidence: high) (Grow a 0x910-byte element vector: allocate new storage, move elements, free old buffer, reset begin/end/cap)
// locals: src: GUESS (confidence: medium) (named from their use)
// Grow a 0x910-byte element vector: allocate new storage, move elements, free old buffer, reset begin/end/cap.
#include "global_names.h"  // global names
extern "C" char* ReturnArgument_4c4f0(char* a);  // 14144c4f0
extern "C" void sub_14144c7f0(char* a, char* b);
extern "C" void std_Uninitialized_move_4aa60(char* a, char* b, char* c, char* d);  // 14144aa60
extern "C" void std_Destroy_range_0x910(char* a, char* b, char* c);  // 141264fd0
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(char*);

extern "C" char* sub_14144c5e0(char** allocator /* src: GUESS (medium) */, long long count /* src: GUESS (medium) */) {
    long long usedCount = ((long long)allocator[1] - (long long)allocator[0]) / 0x910;
    long long bytes = count * 0x910;
    char* newBuffer = (char*)g_bnet_ModDetails_dtor_pItem(bytes);
    char* v11 = newBuffer;
    try {
        std_Uninitialized_move_4aa60(allocator[0], allocator[1], newBuffer, (char*)allocator);
    } catch (...) {
        char* oldAllocator = ReturnArgument_4c4f0((char*)allocator);
        sub_14144c7f0(oldAllocator, v11);
        throw;
    }
    if (allocator[0]) {
        std_Destroy_range_0x910(allocator[0], allocator[1], (char*)allocator);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(allocator[0]);
        }
    }
    allocator[0] = newBuffer;
    allocator[1] = newBuffer + usedCount * 0x910;
    allocator[2] = newBuffer + bytes;
    return newBuffer + bytes;
}
