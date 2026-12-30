// name: std::vector::~vector_141461f90  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// Calls optional cleanup fn (DAT_143356370) on *a1 if set, then zeroes the 3-qword record at a1.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_141461f90(__int64* self /* src: GUESS (high) */) {
    try {
        __int64 v = *self;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(__int64))g_bnet_ModDetails_dtor_ptr)(v);
            }
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
        }
        return 0;
    } catch (...) {
        throw;
    }
}
