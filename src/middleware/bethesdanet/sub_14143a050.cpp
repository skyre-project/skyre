// name: bnet::Buffer::~Buffer_14143a050  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14143a050(void** a1) {
    try {
        void* p = a1[0];
        if (p != a1[1])
            a1[1] = p;
        a1[3] = 0;
        void* r = p;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                r = g_bnet_ModDetails_dtor_ptr;
                if (r)
                    r = ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
            }
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
