// name: std::vector<0xE0>::_Reallocate  // src: GUESS (confidence: high) (Vector reallocate: alloc n*0xE0 bytes, move-construct old elems, destroy old range, swap pointers)
// locals: src: GUESS (confidence: medium) (named from their use)
// Vector reallocate: alloc n*0xE0 bytes, move-construct old elems, destroy old range, swap pointers.
#include "global_names.h"  // global names
extern "C" char* ReturnArgument_02c80(char* a);  // 141402c80
extern "C" void sub_141404710(char* a, char* b);
extern "C" void std_Uninitialized_copy_f8b10(char* b, char* e, char* d, char**);  // 1413f8b10
extern "C" void std_Destroy_range(char* b, char* e, char** self);  // 1413f4550
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" char* sub_141403730(char** a1, long long a2) {
    long long usedCount = ((char*)a1[1] - (char*)a1[0]) / 0xE0;
    long long byteCount = a2 * 0xE0;
    char* newBuffer;
    char* newBlock;
    newBuffer = ((char* (*)(long long))g_bnet_ModDetails_dtor_pItem)(byteCount);
    newBlock = newBuffer;
    try {
        std_Uninitialized_copy_f8b10(a1[0], a1[1], newBuffer, a1);
    } catch (...) {
        char* oldAllocator = ReturnArgument_02c80((char*)a1);
        sub_141404710(oldAllocator, newBlock);
        throw;
    }
    if (a1[0]) {
        std_Destroy_range(a1[0], a1[1], a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1[0]);
        }
    }
    a1[0] = newBuffer;
    a1[1] = newBuffer + usedCount * 0xE0;
    a1[2] = newBuffer + byteCount;
    return newBuffer + byteCount;
}
