// name: std::vector::~vector_1413819e0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// Clears a 3-qword record at a1, calling the global hook DAT_143356370 on a1[0] when armed.
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void sub_1413819e0(void** a1) {
    try {
        if (a1[0]) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(a1[0]);
            }
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
