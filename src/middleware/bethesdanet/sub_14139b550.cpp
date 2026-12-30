// name: std::vector<0x20>::_Reallocate  // src: GUESS (confidence: high) (Reallocates a 32-byte-element buffer (a1[0..2] = begin/end/cap), relocating contents and freeing the old block via hook)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reallocates a 32-byte-element buffer (a1[0..2] = begin/end/cap), relocating contents and freeing the old block via hook.
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void std_Uninitialized_move_Element_8fd00(char* a, char* b, char* c);  // 14138fd00
extern "C" void std_Destroy_range_0x20(char** a, char* b, char* c);  // 1413093e0
extern "C" char* ReturnArgument_9b430(char* a);  // 14139b430
extern "C" void sub_14139ba40(char* a, char* b);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14139b550(char** object /* src: GUESS (low) */, unsigned long long elementCount /* src: GUESS (medium) */) {
    long long usedBytes = object[1] - object[0];
    unsigned long long byteCount = elementCount << 5;
    char* newStorage = (char*)((void* (*)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(byteCount);
    char* copy;
    char* newBlock;
    try {
        copy = newStorage;
        newBlock = newStorage;
        std_Uninitialized_move_Element_8fd00(object[0], object[1], newStorage);
    } catch (...) {
        char* oldAllocator = ReturnArgument_9b430((char*)object);
        sub_14139ba40(oldAllocator, newBlock);
        throw;
    }
    if (object[0]) {
        std_Destroy_range_0x20(object, object[0], object[1]);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(char*))g_bnet_ModDetails_dtor_ptr)(object[0]);
        }
    }
    object[0] = copy;
    object[1] = copy + ((unsigned long long)usedBytes & 0xFFFFFFFFFFFFFFE0ULL);
    object[2] = copy + byteCount;
    return copy + byteCount;
}
