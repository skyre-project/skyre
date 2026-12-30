// name: std::vector::_Reallocate_141402e10  // src: GUESS (confidence: high) (allocates room for the new number of 0x60-byte elements, moves them and frees the old block)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reallocates a 0x60-byte-element buffer to hold a2 elements, moves old contents, frees old storage.
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);
extern "C" char* ReturnArgument_02bd0(char* a);  // 141402bd0
extern "C" void sub_1414045b0(char* a, char* b);
extern "C" void std_Uninitialized_move_0x60(char* b, char* e, char* d, char* self);  // 1413f8190
extern "C" void std_Destroy_range_7bde0(char* b, char* e, char* self);  // 14137bde0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_141402e10(char** extra /* src: GUESS (medium) */, long long capacity /* src: GUESS (low) */) {
    long long usedCount = (extra[1] - extra[0]) / 0x60;
    long long byteCount = 0x60 * capacity;
    char* newBuffer = (char*)g_bnet_ModDetails_dtor_pItem(0x60 * capacity);
    char* copy = newBuffer;
    try {
        std_Uninitialized_move_0x60(extra[0], extra[1], newBuffer, (char*)extra);
    } catch (...) {
        char* oldAllocator = ReturnArgument_02bd0((char*)extra);
        sub_1414045b0(oldAllocator, newBuffer);
        throw;
    }
    if (extra[0]) {
        std_Destroy_range_7bde0(extra[0], extra[1], (char*)extra);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(extra[0]);
        }
    }
    extra[0] = copy;
    extra[1] = copy + 0x60 * usedCount;
    extra[2] = copy + byteCount;
    return copy + byteCount;
}
