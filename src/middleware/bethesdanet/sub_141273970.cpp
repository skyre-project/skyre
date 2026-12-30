// name: std::vector<0x60>::reserve_141273970  // src: GUESS (confidence: high) (vector grow-to-n (0x60-byte elements): alloc, move-construct, free old, reset begin/end/cap)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141273970: vector grow-to-n (0x60-byte elements): alloc, move-construct, free old, reset begin/end/cap.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void std_Uninitialized_move_68d20(char* a, char* b, char* c, char* d);  // 141268d20
extern "C" char* ReturnArgument_73950(char* a);  // 141273950
extern "C" void sub_141274950(char* a, char* b);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141273970(long long* self /* src: GUESS (medium) */, long long capacity /* src: GUESS (medium) */) {
    long long usedCount = (self[1] - self[0]) / 0x60;
    long long byteCount = 0x60 * capacity;
    char* newBuffer = (char*)((void* (*)(long long))g_bnet_ModDetails_dtor_pItem)(byteCount);
    char* rollbackBuffer = newBuffer;
    char* newBegin;
    try {
        newBegin = newBuffer;
        std_Uninitialized_move_68d20((char*)self[0], (char*)self[1], newBuffer, (char*)self);
    } catch (...) {
        char* oldAllocator = ReturnArgument_73950((char*)self);
        sub_141274950(oldAllocator, rollbackBuffer);
        throw;
    }
    if (self[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)self[0]);
    self[0] = (long long)newBegin;
    self[1] = (long long)newBegin + 0x60 * usedCount;
    self[2] = byteCount + (long long)newBegin;
    return (char*)(byteCount + (long long)newBegin);
}
