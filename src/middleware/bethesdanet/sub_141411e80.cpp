// name: std::vector<0x40>::_Reallocate  // src: GUESS (confidence: high) (Grow a 64-byte-element buffer: allocate n*64, relocate old range, free old, update begin/end/cap)
// locals: src: GUESS (confidence: medium) (named from their use)
// Grow a 64-byte-element buffer: allocate n*64, relocate old range, free old, update begin/end/cap.
#include "global_names.h"  // global names
extern "C" char* ReturnArgument_11e40(char* a);  // 141411e40
extern "C" void sub_1414122d0(char* a, char* b);
extern "C" void std_Uninitialized_move_0x40(char* a, char* b, char* c, void* d);  // 141410330
extern "C" void std_Destroy_range_0x40_0f520(char* a, char* b, void* c);  // 14140f520
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" char* sub_141411e80(char** a1, unsigned long long a2) {
    unsigned long long usedBytes = a1[1] - a1[0];
    unsigned long long byteCount = a2 << 6;
    char* v5 = ((char* (*)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(byteCount);
    char* copy = v5;
    try {
        copy = v5;
        std_Uninitialized_move_0x40(a1[0], a1[1], v5, a1);
    } catch (...) {
        char* oldAllocator = ReturnArgument_11e40((char*)a1);
        sub_1414122d0(oldAllocator, v5);
        throw;
    }
    if (a1[0]) {
        std_Destroy_range_0x40_0f520(a1[0], a1[1], a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(char*))f)(a1[0]);
        }
    }
    a1[0] = copy;
    a1[1] = copy + (usedBytes & 0xFFFFFFFFFFFFFFC0ULL);
    a1[2] = copy + byteCount;
    return copy + byteCount;
}
