// name: std::vector::~vector_1412ac860  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1412ac860: if *a1 non-null, invoke optional hook on it, then zero the 3-qword record at a1; returns 0.
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

extern "C" long long sub_1412ac860(long long* a1) {
    try {
        long long v2 = a1[0];
        if (v2) {
            if (*(void**)g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(v2);
            }
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
            return 0;
        }
        return 0;
    } catch (...) {
        throw;
    }
}
