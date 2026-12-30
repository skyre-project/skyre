// name: std::vector::~vector_14134a280  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_14134a280: if *a1 != 0, call optional hook DAT_143356370(*a1) (if DAT_143356368 set), then zero a1[0..2].
#include <windows.h>
#include "global_names.h"  // global names

extern "C" __int64 DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_14134a280(__int64* self /* src: GUESS (medium) */) {
    try {
        __int64 v = *self;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(__int64))g_bnet_ModDetails_dtor_ptr)(v);
            }
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
            return 0;
        }
    } catch (...) {
        throw;
    }
    return 0;
}
