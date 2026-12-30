// name: bnet::Buffer::~Buffer_1413366c0  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
// sub_1413366c0: reset a 3-slot pointer record, invoking the release hook on the old first slot if present.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413366c0(void** self /* src: GUESS (high) */) {
    void* p = self[0];
    if (self[0] != self[1])
        self[1] = p;
    self[3] = 0;
    void* r = p;
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                r = ((void* (*)(void*))f)(p);
        }
        self[0] = 0;
        self[1] = 0;
        self[2] = 0;
    }
    return r;
}
