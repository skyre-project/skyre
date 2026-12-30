// name: std::vector::~vector_1413e3d80  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1413e3d80: if *a1 != 0 { if hook enabled, call hook(*a1); zero a1[0..2] }
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413e3d80(void** self /* src: GUESS (medium) */) {
    void* v = *self;
    if (v) {
        try {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        } catch (...) {
            throw;
        }
        self[0] = 0;
        self[1] = 0;
        self[2] = 0;
    }
}
