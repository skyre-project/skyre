// name: std::vector<0xAB58>::_Reallocate  // src: GUESS (confidence: high) (grow a 0xAB58-stride element buffer to a2 slots (move, free old, update begin/end/cap), returns new cap end)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141403660: grow a 0xAB58-stride element buffer to a2 slots (move, free old, update begin/end/cap), returns new cap end.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);
extern "C" void std_Uninitialized_move_f89a0(void* b, void* e, void* d, __int64*);  // 1413f89a0
extern "C" void std_Destroy_range_0xAB58(void* b, void* e, void* self);  // 1413f4470
extern "C" char* ReturnArgument_02c70(char* a);  // 141402c70
extern "C" void sub_1414046f0(char* a, char* b);

extern "C" __int64 sub_141403660(__int64* a1, __int64 a2) {
    __int64 usedCount = (a1[1] - a1[0]) / 0xAB58;
    __int64 byteCount = 0xAB58 * a2;
    char* newBuffer = (char*)g_bnet_ModDetails_dtor_pItem(byteCount);  // allocation is outside the try (retail EH state)
    char* v11;
    try {
        v11 = newBuffer;
        std_Uninitialized_move_f89a0((void*)a1[0], (void*)a1[1], newBuffer, a1);
    } catch (...) {
        char* oldAllocator = ReturnArgument_02c70((char*)a1);
        sub_1414046f0(oldAllocator, v11);
        throw;
    }
    if (a1[0]) {
        std_Destroy_range_0xAB58((void*)a1[0], (void*)a1[1], a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((void*)a1[0]);
        }
    }
    a1[0] = (__int64)newBuffer;
    a1[1] = (__int64)(newBuffer + usedCount * 0xAB58);
    a1[2] = byteCount + (__int64)newBuffer;
    return byteCount + (__int64)newBuffer;
}
