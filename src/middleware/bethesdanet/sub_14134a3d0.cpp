// name: std::vector::~vector_14134a3d0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_14134a3d0 -- container "free storage" helper: if the buffer pointer (+0) is set, release it
// through the allocator hook (DAT_143356368 enabled flag, DAT_143356370 free fn), then zero the
// three pointer fields (begin/end/cap).
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;  // allocator-hook enabled flag (tested != 0)
extern "C" void (*DAT_143356370)(void*);  // allocator-hook free()

extern "C" void sub_14134a3d0(long long* self) {
    if (*self != 0) {
        try {
            if (g_bnet_ModDetails_dtor_pItem != 0 && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr((void*)*self);
        } catch (...) {
            throw;
        }
        *self = 0;
        self[1] = 0;
        self[2] = 0;
    }
}
