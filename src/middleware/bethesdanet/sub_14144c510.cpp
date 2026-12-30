// name: std::vector::_Reallocate_14144c510  // src: GUESS (confidence: high) (allocates room for the new number of 0x60-byte elements, moves them and frees the old block)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14144c510: grow/relocate a 0x60-byte element vector (alloc new, move-construct, free old, update begin/end/cap).
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];
extern "C" char* ReturnArgument_4c4e0(char* a);  // 14144c4e0
extern "C" void sub_14144c7d0(char* a, char* b);
extern "C" void std_Uninitialized_move_4a9d0(char* a, char* b, char* c, char* d);  // 14144a9d0
extern "C" void std_Destroy_range_64ee0(char* a, char* b, char* c);  // 141264ee0

extern "C" char* sub_14144c510(long long* allocator /* src: GUESS (medium) */, long long count /* src: GUESS (medium) */) {
    long long usedCount = (allocator[1] - allocator[0]) / 0x60;
    long long r14 = 0x60 * count;
    char* newBuffer = (char*)(*(void* (**)(long long))g_bnet_ModDetails_dtor_pItem)(r14);
    char* v11 = newBuffer;
    try {
        std_Uninitialized_move_4a9d0((char*)allocator[0], (char*)allocator[1], newBuffer, (char*)allocator);
    } catch (...) {
        char* oldAllocator = ReturnArgument_4c4e0((char*)allocator);
        sub_14144c7d0(oldAllocator, v11);
        throw;
    }
    if (allocator[0]) {
        std_Destroy_range_64ee0((char*)allocator[0], (char*)allocator[1], (char*)allocator);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            if (*(void**)g_bnet_ModDetails_dtor_ptr)
                (*(void (**)(void*))g_bnet_ModDetails_dtor_ptr)((void*)allocator[0]);
        }
    }
    allocator[0] = (long long)newBuffer;
    allocator[1] = (long long)(newBuffer + usedCount * 0x60);
    allocator[2] = (long long)(newBuffer + r14);
    return newBuffer + r14;
}
