// name: std::vector::~vector_141273d00  // src: GUESS (confidence: high) (destroys the elements, frees the block and clears the three pointers)
// Releases a 3-slot record at a1: optional callback via DAT_143356370, then clears the slots.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void std_Destroy_range_650a0(void* a, void* b, void* c);  // 1412650a0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141273d00(void* self /* src: GUESS (medium) */) {
    void** p = (void**)self;
    if (p[0]) {
        std_Destroy_range_650a0(p[0], p[1], self);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(p[0]);
        }
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
    }
}
