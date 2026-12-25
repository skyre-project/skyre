// name: std::vector<0xA0>::_Reallocate  // src: GUESS (confidence: high) (grow-and-relocate container buffer (0xA0-byte elements), returns new end-of-capacity pointer)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141402ee0: grow-and-relocate container buffer (0xA0-byte elements), returns new end-of-capacity pointer
#include "global_names.h"  // global names
extern "C" char* ReturnArgument_02be0(char* a);  // 141402be0
extern "C" void sub_1414045d0(char* a, char* b);
extern "C" void std_Uninitialized_move_0xA0(void* a, void* b, void* c, void* d);  // 1413f8200
extern "C" void std_Destroy_range_64f50(void* a, void* b, void* c);  // 141264f50
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" char* sub_141402ee0(long long* a1, long long a2) {
    long long usedCount = (a1[1] - a1[0]) / 0xA0;
    long long bytes = a2 * 0xA0;
    char* v5 = (char*)((void* (*)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(bytes);
    char* copy;
    char* v11;
    try {
        copy = v5;
        v11 = v5;
        std_Uninitialized_move_0xA0((void*)a1[0], (void*)a1[1], v5, a1);
    } catch (...) {
        char* oldAllocator = ReturnArgument_02be0((char*)a1);
        sub_1414045d0(oldAllocator, v11);
        throw;
    }
    if (*a1) {
        std_Destroy_range_64f50((void*)*a1, (void*)a1[1], a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)*a1);
        }
    }
    *a1 = (long long)copy;
    a1[1] = (long long)(copy + usedCount * 0xA0);
    a1[2] = (long long)(copy + bytes);
    return copy + bytes;
}
