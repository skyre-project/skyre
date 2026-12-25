// name: std::vector::~vector_14133c5f0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// Releases the 3-qword record at *p via optional hook DAT_143356370, then zeroes it.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_14133c5f0(void** p) {
    void* v = p[0];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(v);
        }
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
    }
}
