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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141411e80(char** items /* src: GUESS (medium) */, unsigned long long capacity /* src: GUESS (medium) */) {
    unsigned long long usedBytes = items[1] - items[0];
    unsigned long long byteCount = capacity << 6;
    char* newBuffer = ((char* (*)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(byteCount);
    char* copy = newBuffer;
    try {
        copy = newBuffer;
        std_Uninitialized_move_0x40(items[0], items[1], newBuffer, items);
    } catch (...) {
        char* oldAllocator = ReturnArgument_11e40((char*)items);
        sub_1414122d0(oldAllocator, newBuffer);
        throw;
    }
    if (items[0]) {
        std_Destroy_range_0x40_0f520(items[0], items[1], items);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(char*))f)(items[0]);
        }
    }
    items[0] = copy;
    items[1] = copy + (usedBytes & 0xFFFFFFFFFFFFFFC0ULL);
    items[2] = copy + byteCount;
    return copy + byteCount;
}
