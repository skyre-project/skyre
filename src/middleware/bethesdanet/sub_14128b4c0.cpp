// name: std::vector::~vector_14128b4c0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// Releases *a1 via the global callback if present, then clears the 3-qword record at a1.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14128b4c0(void** holder /* src: GUESS (medium) */) {
    void* ownedPtr = *holder;
    if (ownedPtr) {
        try {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(ownedPtr);
            }
        } catch (...) {
            throw;
        }
        holder[0] = 0;
        holder[1] = 0;
        holder[2] = 0;
    }
}
