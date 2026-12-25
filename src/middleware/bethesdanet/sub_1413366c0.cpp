// name: bnet::Buffer::~Buffer_1413366c0  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
// sub_1413366c0: reset a 3-slot pointer record, invoking the release hook on the old first slot if present.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413366c0(void** a1) {
    void* p = a1[0];
    if (a1[0] != a1[1])
        a1[1] = p;
    a1[3] = 0;
    void* r = p;
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                r = ((void* (*)(void*))f)(p);
        }
        a1[0] = 0;
        a1[1] = 0;
        a1[2] = 0;
    }
    return r;
}
