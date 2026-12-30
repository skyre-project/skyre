// name: bnet::Buffer::~Buffer_14143a050  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14143a050(void** items /* src: GUESS (high) */) {
    try {
        void* p = items[0];
        if (p != items[1])
            items[1] = p;
        items[3] = 0;
        void* r = p;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                r = g_bnet_ModDetails_dtor_ptr;
                if (r)
                    r = ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
            }
            items[0] = 0;
            items[1] = 0;
            items[2] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
