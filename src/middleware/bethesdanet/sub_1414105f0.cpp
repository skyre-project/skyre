// name: std::vector::~vector_1414105f0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// Releases *a1 via the global hook (if set) and zeroes the 3-qword record at a1.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

extern "C" long long sub_1414105f0(long long* self /* src: GUESS (high) */) {
    try {
        long long v = *self;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(v);
            }
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
            return 0;
        }
        return 0;
    } catch (...) {
        throw;
    }
}
