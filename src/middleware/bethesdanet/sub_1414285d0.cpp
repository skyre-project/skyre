// name: std::vector::~vector_1414285d0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1414285d0: release 3-qword handle (optional hook call on slot0), then zero slots.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_1414285d0(void** self /* src: GUESS (high) */) noexcept {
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
