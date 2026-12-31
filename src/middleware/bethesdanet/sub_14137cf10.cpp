// name: std::vector::~vector_14137cf10  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// Conditionally invokes the global release hook on a[0], then zeroes the 3-qword object.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14137cf10(void** ownedSlot /* src: GUESS (medium) */) noexcept {
    try {
        void* heldObject = ownedSlot[0];
        if (heldObject) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(heldObject);
            }
            ownedSlot[0] = 0;
            ownedSlot[1] = 0;
            ownedSlot[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
