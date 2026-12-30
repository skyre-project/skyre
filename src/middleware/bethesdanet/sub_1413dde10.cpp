// name: std::vector::~vector_1413dde10  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1413dde10: if *a1 nonnull, call DAT_143356370(*a1) when set, then zero a1[0..2].
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

extern "C" long long sub_1413dde10(long long* self /* src: GUESS (medium) */) {
    try {
        long long result;
        long long v = *self;
        if (v) {
            if (*(long long*)g_bnet_ModDetails_dtor_pItem) {
                void* fp = g_bnet_ModDetails_dtor_ptr;
                if (fp)
                    ((void (*)(long long))fp)(v);
            }
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
            return 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
