// name: bnet::Buffer::~Buffer_1413fba30  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
// Moves a[0] to a[1], clears a[3], and if a[0] was non-null calls the DAT_143356370 hook and zeroes a[0..2].
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413fba30(void** a1) {
    try {
        void* p = a1[0];
        if (p != a1[1])
            a1[1] = p;
        a1[3] = 0;
        void* rcx = p;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(rcx);
            }
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
