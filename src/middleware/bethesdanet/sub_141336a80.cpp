// name: std::vector::~vector_141336a80  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// Releases a 3-qword handle at a1: calls the global release hook on a1[0] if set, then zeroes the fields.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" __int64 sub_141336a80(__int64* a1) {
    try {
        __int64 v = *a1;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(__int64))g_bnet_ModDetails_dtor_ptr)(v);
            }
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
            return 0;
        }
        return 0;
    } catch (...) {
        throw;
    }
}
