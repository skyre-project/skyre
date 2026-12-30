// name: std::vector::_Reallocate_141455ea0  // src: GUESS (confidence: high) (allocates room for the new number of 0x60-byte elements, moves them and frees the old block)
// locals: src: GUESS (confidence: medium) (named from their use)
// Grow a 0x60-byte-element array: allocate new buffer, relocate, free old, rebase begin/end/cap.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);
extern "C" void std_Destroy_range_50410(char* a, char* b, char** c);  // 141450410
extern "C" void std_Uninitialized_move_51fd0(char* a, char* b, char* c, char**);  // 141451fd0
extern "C" char* ReturnArgument_55a50(char* a);  // 141455a50
extern "C" void sub_1414567e0(char* a, char* b);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141455ea0(char** allocator /* src: GUESS (medium) */, long long capacity /* src: GUESS (medium) */) {
    long long usedCount = (allocator[1] - allocator[0]) / 0x60;
    long long wordCount = 0xC * capacity;
    char* newBuffer = (char*)g_bnet_ModDetails_dtor_pItem(0x60 * capacity);
    char* copy;
    char* bufferEnd;
    try {
        copy = newBuffer;
        bufferEnd = newBuffer;
        std_Uninitialized_move_51fd0(allocator[0], allocator[1], newBuffer, allocator);
    } catch (...) {
        char* oldAllocator = ReturnArgument_55a50((char*)allocator);
        sub_1414567e0(oldAllocator, bufferEnd);
        throw;
    }
    if (allocator[0]) {
        std_Destroy_range_50410(allocator[0], allocator[1], allocator);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(allocator[0]);
        }
    }
    allocator[0] = copy;
    allocator[1] = copy + 0x60 * usedCount;
    allocator[2] = copy + wordCount * 8;
    return copy + wordCount * 8;
}
