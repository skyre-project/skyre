// name: std::vector<0x8D8>::_Reallocate  // src: GUESS (confidence: high) (Grows a 0x8D8-stride record array by a2 elements: allocate, relocate, free old block, update begin/end/cap)
// locals: src: GUESS (confidence: medium) (named from their use)
// Grows a 0x8D8-stride record array by a2 elements: allocate, relocate, free old block, update begin/end/cap.
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" char* ReturnArgument_02c10(char* a);  // 141402c10
extern "C" void sub_141404630(char* a, char* b);
extern "C" void std_Uninitialized_move_f83b0(char* b, char* e, char* d, void* self);  // 1413f83b0
extern "C" void std_Destroy_range_650a0(char* b, char* e, void* self);  // 1412650a0

extern "C" char* sub_1414031c0(char** allocator /* src: GUESS (medium) */, size_t capacity /* src: GUESS (low) */) {
    ptrdiff_t n = ((char*)allocator[1] - (char*)allocator[0]) / 0x8D8;
    size_t sz = capacity * 0x8D8;
    char* newBuffer = ((char* (*)(size_t))g_bnet_ModDetails_dtor_pItem)(sz);
    char* newBegin;
    try {
        newBegin = newBuffer;
        std_Uninitialized_move_f83b0(allocator[0], allocator[1], newBuffer, allocator);
    } catch (...) {
        char* oldAllocator = ReturnArgument_02c10((char*)allocator);
        sub_141404630(oldAllocator, newBuffer);
        throw;
    }
    if (allocator[0]) {
        std_Destroy_range_650a0(allocator[0], allocator[1], allocator);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(char*))g_bnet_ModDetails_dtor_ptr)(allocator[0]);
        }
    }
    allocator[0] = newBegin;
    allocator[1] = newBegin + n * 0x8D8;
    allocator[2] = newBegin + sz;
    return newBegin + sz;
}
