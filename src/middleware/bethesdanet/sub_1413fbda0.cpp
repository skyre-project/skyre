// name: std::vector::~vector_1413fbda0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1413fbda0: if *a1 != 0, call the global release hook on it (if set), then zero the 3-qword record at a1.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413fbda0(void** self /* src: GUESS (high) */) noexcept {
    try {
        void* v = self[0];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            }
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
