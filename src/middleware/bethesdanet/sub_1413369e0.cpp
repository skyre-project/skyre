// name: std::vector::~vector_1413369e0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1413369e0: if *a1 != 0, call optional hook DAT_143356370 (if set) with it, then zero a1[0..2].
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void sub_1413369e0(void** self /* src: GUESS (high) */) noexcept {
    try {
        void* v = *self;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            }
            *self = 0;
            self[1] = 0;
            self[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
