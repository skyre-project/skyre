// name: std::vector::~vector_141273ba0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// Frees the buffer at self[0] via the optional global free hook, then clears self[0..2].
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_141273ba0(void** self) {
    void* p = self[0];
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*fn)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                fn(p);
        }
        self[0] = 0;
        self[1] = 0;
        self[2] = 0;
    }
}
