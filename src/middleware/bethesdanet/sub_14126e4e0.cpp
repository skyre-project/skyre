// name: std::vector::~vector_14126e4e0  // src: GUESS (confidence: high) (destroys the elements, frees the block and clears the three pointers)
// sub_14126e4e0: if self->p0 non-null, call sub_141264ee0(p0, p1, self) and optional global callback(p0); then zero the three qwords.
#include "global_names.h"  // global names
extern "C" void std_Destroy_range_64ee0(void* a, void* b, void* c);  // 141264ee0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_14126e4e0(void** self) {
    if (self[0]) {
        std_Destroy_range_64ee0(self[0], self[1], self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self[0]);
        }
    }
    self[0] = 0;
    self[1] = 0;
    self[2] = 0;
    return 0;
}
