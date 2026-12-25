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

extern "C" char* sub_1413a0330(char** a1, long long a2) {
    long long usedCount = (long long)(a1[1] - a1[0]) / 0x88;
    long long off = 0x88 * a2;
    char* v6 = g_bnet_ModDetails_dtor_pItem(off);
    try {
        std_Uninitialized_copy_0x88(a1[0], a1[1], v6, a1);
    } catch (...) {
        char* newBuffer = ReturnArgument_a0250((char*)a1);
        sub_1413a0490(newBuffer, v6, a2);
        throw;
    }
    if (a1[0]) {
        std_Destroy_range_0x88_9ea80(a1[0], a1[1], a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(a1[0]);
        }
    }
    a1[0] = v6;
    a1[1] = v6 + usedCount * 0x88;
    a1[2] = v6 + off;
    return v6 + off;
}
