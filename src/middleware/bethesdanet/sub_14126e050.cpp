// name: bnet::Buffer::~Buffer_14126e050  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
// sub_14126e050: reset a 3-slot container; optional release hook via global fn ptr when head non-null.
#include "global_names.h"  // global names
typedef void* (*sub_14126e050_fn)(void*);
extern "C" void* DAT_143356368;
extern "C" sub_14126e050_fn DAT_143356370;

extern "C" void* sub_14126e050(void** a1) {
    try {
        void* r = a1[0];
        if (r != a1[1])
            a1[1] = r;
        a1[3] = 0;
        if (r) {
            if (g_bnet_ModDetails_dtor_pItem) {
                sub_14126e050_fn f = g_bnet_ModDetails_dtor_ptr;
                if (f)
                    r = f(r);
            }
        }
        a1[0] = 0;
        a1[1] = 0;
        a1[2] = 0;
        return r;
    } catch (...) {
        throw;
    }
}
