// name: std::vector::~vector_1413d3b70  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1413d3b70: if *a1 != 0, call hook DAT_143356370(*a1) when DAT_143356368 set; then zero a1[0..2].
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

extern "C" long long sub_1413d3b70(long long* self /* src: GUESS (high) */) {
    try {
        long long v2 = *self;
        if (!v2)
            return 0;
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(v2);
        }
        self[0] = 0;
        self[1] = 0;
        self[2] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
