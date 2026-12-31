// name: std::vector::~vector_1413bad50  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1413bad50: if *a1 != 0, call optional hook DAT_143356370(*a1) (guarded by DAT_143356368), then zero a1[0..2].
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413bad50(long long* ownedSlot /* src: GUESS (medium) */) noexcept {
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
        }
    } catch (...) {
        throw;
    }
}
