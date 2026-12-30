// name: std::vector::~vector_1413637f0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1413637f0: if *a1 != 0, call DAT_143356370(*a1) when both hook globals are set, then zero a1[0..2] and return 0.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_1413637f0(long long* ownedSlot /* src: GUESS (low) */) {
    try {
        long long v = *ownedSlot;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(v);
            }
            ownedSlot[0] = 0;
            ownedSlot[1] = 0;
            ownedSlot[2] = 0;
            return 0;
        }
    } catch (...) {
        throw;
    }
    return 0;
}
