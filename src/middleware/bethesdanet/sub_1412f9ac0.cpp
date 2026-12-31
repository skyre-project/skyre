// name: std::vector::~vector_1412f9ac0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1412f9ac0: if a1[0] non-null, call global release fn (if set) on it; then zero a1[0..2].
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1412f9ac0(void** self /* src: GUESS (medium) */) noexcept {
    try {
        void* buffer = self[0];
        if (buffer) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(buffer);
            }
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
