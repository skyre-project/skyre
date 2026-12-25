// name: std::vector::~vector_14128b6b0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditional release hook: if *a1 set, call DAT_143356370(*a1) when armed, then zero a1[0..2].
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14128b6b0(void** self) {
    void* block = self[0];
    if (block) {
        try {
            if (g_bnet_ModDetails_dtor_pItem) {
                void (*f)(void*) = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
                if (f)
                    f(block);
            }
        } catch (...) {
            throw;
        }
        self[0] = 0;
        self[1] = 0;
        self[2] = 0;
    }
}
