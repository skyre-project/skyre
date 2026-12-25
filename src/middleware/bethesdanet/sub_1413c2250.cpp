// name: bnet::Buffer::~Buffer_1413c2250  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
// sub_1413c2250: reset a 4-slot handle; if old ptr non-null and release hook set, invoke hook(old); zero slots.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413c2250(void** a1) {
    try {
        void* p = a1[0];
        if (p != a1[1])
            a1[1] = p;
        a1[3] = 0;
        void* result = p;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                result = g_bnet_ModDetails_dtor_ptr;
                if (result)
                    result = ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
            }
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
