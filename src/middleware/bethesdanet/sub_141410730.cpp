// name: bnet::Buffer::~Buffer_141410730  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
// sub_141410730: clear a 4-slot pointer record, invoking the global release callback on the held pointer when armed.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141410730(void** self /* src: GUESS (high) */) {
    try {
        void* p = self[0];
        if (p != self[1])
            self[1] = p;
        self[3] = 0;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void* f = g_bnet_ModDetails_dtor_ptr;
                if (f)
                    ((void (*)(void*))f)(p);
            }
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
