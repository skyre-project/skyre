// name: std::vector::~vector_141367470  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_141367470: if *a1 is non-null, call the global cleanup hook (if set) on it, then zero the 3-qword record at a1.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_141367470(void** a1) {
    try {
        void* v = *a1;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(v);
            }
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
