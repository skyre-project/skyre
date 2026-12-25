// name: std::vector::~vector_1412dc210  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1412dc210: conditional release of a 3-qword handle via global hook, then zero the record.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_1412dc210(long long* a1) {
    try {
        void* v = (void*)a1[0];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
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
