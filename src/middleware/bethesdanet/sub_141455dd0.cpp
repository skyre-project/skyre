// name: std::vector::_Reallocate_141455dd0  // src: GUESS (confidence: high) (allocates room for the new number of 0x60-byte elements, moves them and frees the old block)
// locals: src: GUESS (confidence: medium) (named from their use)
// Vector-style reserve/reallocate: allocate a2 records of 0x60 bytes, move old elements, free old buffer.
#include "global_names.h"  // global names
extern "C" char* ReturnArgument_55a40(char* a);  // 141455a40
extern "C" void sub_1414567c0(char* a, char* b);
extern "C" void std_Uninitialized_move_51ef0(char* a, char* b, char* c, char**);  // 141451ef0
extern "C" void std_Destroy_range_50380(char* a, char* b, char* c);  // 141450380
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" char* sub_141455dd0(char** allocator /* src: GUESS (medium) */, long long capacity /* src: GUESS (medium) */) {
    long long usedCount = (long long)(allocator[1] - allocator[0]) / 0x60;
    char* v6 = (char*)((void* (*)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(capacity * 0x60);  // outside the try (retail EH state)
    try {
        std_Uninitialized_move_51ef0(allocator[0], allocator[1], v6, allocator);
    } catch (...) {
        char* newBuffer = ReturnArgument_55a40((char*)allocator);
        sub_1414567c0(newBuffer, v6);
        throw;
    }
    if (allocator[0]) {
        std_Destroy_range_50380(allocator[0], allocator[1], (char*)allocator);
        if (g_bnet_ModDetails_dtor_pItem != 0) {
            if (g_bnet_ModDetails_dtor_ptr != 0)
                ((void (*)(char*))g_bnet_ModDetails_dtor_ptr)(allocator[0]);
        }
    }
    allocator[0] = v6;
    allocator[1] = v6 + usedCount * 0x60;
    allocator[2] = v6 + capacity * 0x60;
    return v6 + capacity * 0x60;
}
