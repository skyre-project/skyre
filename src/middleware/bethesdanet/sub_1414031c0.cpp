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

extern "C" char* sub_1414031c0(char** a1, size_t a2) {
    ptrdiff_t n = ((char*)a1[1] - (char*)a1[0]) / 0x8D8;
    size_t sz = a2 * 0x8D8;
    char* newBuffer = ((char* (*)(size_t))g_bnet_ModDetails_dtor_pItem)(sz);
    char* newBegin;
    try {
        newBegin = newBuffer;
        std_Uninitialized_move_f83b0(a1[0], a1[1], newBuffer, a1);
    } catch (...) {
        char* oldAllocator = ReturnArgument_02c10((char*)a1);
        sub_141404630(oldAllocator, newBuffer);
        throw;
    }
    if (a1[0]) {
        std_Destroy_range_650a0(a1[0], a1[1], a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(char*))g_bnet_ModDetails_dtor_ptr)(a1[0]);
        }
    }
    a1[0] = newBegin;
    a1[1] = newBegin + n * 0x8D8;
    a1[2] = newBegin + sz;
    return newBegin + sz;
}
