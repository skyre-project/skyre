// name: bnet::Buffer::~Buffer_1413fbbb0  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
// sub_1413fbbb0: clear 3-slot record {cur,prev,...}, call guarded release fn-ptr on old cur
#include "global_names.h"  // global names
typedef void (*ReleaseFn)(void*);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413fbbb0(void** self /* src: GUESS (high) */) {
    try {
        void* p = self[0];
        if (p != self[1])
            self[1] = p;
        self[3] = 0;
        void* v = p;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                ReleaseFn f = (ReleaseFn)g_bnet_ModDetails_dtor_ptr;
                if (f)
                    f(v);
            }
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
