// name: std::vector::~vector_141273f60  // src: GUESS (confidence: high) (destroys the elements, frees the block and clears the three pointers)
#include "global_names.h"  // global names
extern "C" void std_Destroy_range_0x1C8(void*, void*, void*);  // 1412651b0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// Releases the three-slot record at self (calls release helper and optional hook, then zeroes slots).
extern "C" void* sub_141273f60(void* self /* src: GUESS (medium) */) {
    void** p = (void**)self;
    void* result;
    if (p[0]) {
        std_Destroy_range_0x1C8(p[0], p[1], self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p[0]);
        }
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        return 0;
    }
    return result;
}
