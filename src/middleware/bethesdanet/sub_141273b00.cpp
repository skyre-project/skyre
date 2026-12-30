// name: std::vector::~vector_141273b00  // src: GUESS (confidence: high) (destroys the elements, frees the block and clears the three pointers)
// sub_141273b00: if *a1 non-null, notify via sub_141264e70 and optional callback, then clear the 3-slot record at a1.
#include "global_names.h"  // global names
extern "C" void std_Destroy_range_64e70(void*, void*, void*);  // 141264e70
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" __int64 sub_141273b00(void** self /* src: GUESS (medium) */) {
    __int64 result;
    if (self[0]) {
        std_Destroy_range_64e70(self[0], self[1], self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(self[0]);
        }
        self[0] = 0;
        self[1] = 0;
        self[2] = 0;
        return 0;
    }
    return result;
}
