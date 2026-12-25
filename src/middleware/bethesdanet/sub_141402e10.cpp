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

extern "C" char* sub_141402e10(char** a1, long long a2) {
    long long usedCount = (a1[1] - a1[0]) / 0x60;
    long long byteCount = 0x60 * a2;
    char* v5 = (char*)g_bnet_ModDetails_dtor_pItem(0x60 * a2);
    char* copy = v5;
    try {
        std_Uninitialized_move_0x60(a1[0], a1[1], v5, (char*)a1);
    } catch (...) {
        char* oldAllocator = ReturnArgument_02bd0((char*)a1);
        sub_1414045b0(oldAllocator, v5);
        throw;
    }
    if (a1[0]) {
        std_Destroy_range_7bde0(a1[0], a1[1], (char*)a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(a1[0]);
        }
    }
    a1[0] = copy;
    a1[1] = copy + 0x60 * usedCount;
    a1[2] = copy + byteCount;
    return copy + byteCount;
}
