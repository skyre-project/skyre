// name: std::vector::~vector_14141d820  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// Guarded release: if *p is set, call the hook (if armed) on it, then zero the 3-qword record.
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14141d820(void** p) noexcept {
    try {
        if (p[0]) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void* fn = g_bnet_ModDetails_dtor_ptr;
                if (fn)
                    ((void (*)(void*))fn)(p[0]);
            }
            p[0] = 0;
            p[1] = 0;
            p[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
