// name: std::vector::~vector_14128b4c0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// Releases *a1 via the global callback if present, then clears the 3-qword record at a1.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14128b4c0(void** a1) {
    void* v2 = *a1;
    if (v2) {
        try {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v2);
            }
        } catch (...) {
            throw;
        }
        a1[0] = 0;
        a1[1] = 0;
        a1[2] = 0;
    }
}
