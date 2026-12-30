// name: bnet::Buffer::~Buffer_141409b90  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
// Clears a 3-slot record after conditionally releasing its pointer via DAT_143356370.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141409b90(void** self /* src: GUESS (high) */) {
    try {
        void* r = self[0];
        if (self[0] != self[1])
            self[1] = r;
        self[3] = 0;
        if (r) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void (*f)(void*) = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
                if (f)
                    f(r);
            }
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
