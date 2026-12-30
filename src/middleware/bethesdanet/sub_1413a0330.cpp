// name: std::vector<0x88>::_Emplace_reallocate_1413a0330  // src: GUESS (confidence: high) (grow-and-relocate for a 0x88-byte element array (begin/end/cap triple))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413a0330: grow-and-relocate for a 0x88-byte element array (begin/end/cap triple).
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char* ReturnArgument_a0250(char* a);  // 1413a0250
extern "C" void sub_1413a0490(char* a, char* b, long long c);
extern "C" void std_Destroy_range_0x88_9ea80(char* a, char* b, char** c);  // 14139ea80
extern "C" void std_Uninitialized_copy_0x88(char* a, char* b, char* c, char** d);  // 14139f050
extern "C" char* (*DAT_143356368)(long long);
extern "C" void (*DAT_143356370)(char*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1413a0330(char** allocator /* src: GUESS (medium) */, long long capacity /* src: GUESS (low) */) {
    long long usedCount = (long long)(allocator[1] - allocator[0]) / 0x88;
    long long off = 0x88 * capacity;
    char* newStorage = g_bnet_ModDetails_dtor_pItem(off);
    try {
        std_Uninitialized_copy_0x88(allocator[0], allocator[1], newStorage, allocator);
    } catch (...) {
        char* newBuffer = ReturnArgument_a0250((char*)allocator);
        sub_1413a0490(newBuffer, newStorage, capacity);
        throw;
    }
    if (allocator[0]) {
        std_Destroy_range_0x88_9ea80(allocator[0], allocator[1], allocator);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(allocator[0]);
        }
    }
    allocator[0] = newStorage;
    allocator[1] = newStorage + usedCount * 0x88;
    allocator[2] = newStorage + off;
    return newStorage + off;
}
