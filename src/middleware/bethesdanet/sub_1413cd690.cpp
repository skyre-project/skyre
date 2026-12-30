// name: std::vector::~vector_1413cd690  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1413cd690: if *a1 non-null, call optional release callback DAT_143356370(*a1) when DAT_143356368 is set; then zero a1[0..2].
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1413cd690(void** self /* src: GUESS (medium) */) {
    void* v2 = *self;
    if (v2) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(v2);
        }
        self[0] = 0;
        self[1] = 0;
        self[2] = 0;
    }
}
