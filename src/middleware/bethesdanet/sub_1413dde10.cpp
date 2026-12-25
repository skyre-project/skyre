// name: std::vector::~vector_1413dde10  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_1413dde10: if *a1 nonnull, call DAT_143356370(*a1) when set, then zero a1[0..2].
#include "global_names.h"  // global names
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

extern "C" long long sub_1413dde10(long long* a1) {
    try {
        long long result;
        long long v = *a1;
        if (v) {
            if (*(long long*)g_bnet_ModDetails_dtor_pItem) {
                void* fp = g_bnet_ModDetails_dtor_ptr;
                if (fp)
                    ((void (*)(long long))fp)(v);
            }
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
            return 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
