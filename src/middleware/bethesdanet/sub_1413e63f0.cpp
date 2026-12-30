// name: bnet::Buffer::~Buffer_1413e63f0  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
// Clears a 3-qword record {cur, last, extra}, calling the global release hook on the old cur pointer if set.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413e63f0(void** self /* src: GUESS (medium) */) {
    try {
        void* r = self[0];
        if (r != self[1])
            self[1] = r;
        self[3] = 0;
        if (r) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void* f = g_bnet_ModDetails_dtor_ptr;
                if (f)
                    ((void (*)(void*))f)(r);
            }
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
