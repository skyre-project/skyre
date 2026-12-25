// name: std::vector::~vector_14137cf10  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// Conditionally invokes the global release hook on a[0], then zeroes the 3-qword object.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14137cf10(void** a1) {
    try {
        void* v2 = a1[0];
        if (v2) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v2);
            }
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
