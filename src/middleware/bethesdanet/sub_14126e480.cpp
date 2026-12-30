// name: std::vector::~vector_14126e480  // src: GUESS (confidence: high) (destroys the elements, frees the block and clears the three pointers)
// Releases a 3-slot record: calls sub_141264e70 on the first slot, optionally invokes a global callback, then zeroes the slots.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void std_Destroy_range_64e70(void*, void*, void*);  // 141264e70
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_14126e480(void** self) {
    __int64 result;
    try {
        void* bufferBegin = self[0];
        if (bufferBegin) {
            std_Destroy_range_64e70(bufferBegin, self[1], self);
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self[0]);
            }
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
            return 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
