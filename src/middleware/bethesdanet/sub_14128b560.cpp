// name: std::vector::~vector_14128b560  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_14128b560: if *a1 is non-null, call the global hook (if set) on it, then zero the 3-qword object at a1.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_14128b560(long long* a1) {
    try {
        long long v = *a1;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(v);
            }
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
        }
        return 0;
    } catch (...) {
        throw;
    }
}
