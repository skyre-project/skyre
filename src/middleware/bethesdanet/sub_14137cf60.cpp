// name: std::vector::~vector_14137cf60  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// Releases *a1 via guarded callback DAT_143356370 if non-null, then zeroes the 3-qword object at a1.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_14137cf60(__int64* ownedSlot /* src: GUESS (medium) */) {
    __int64 result;
    try {
        __int64 v = *ownedSlot;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(__int64))g_bnet_ModDetails_dtor_ptr)(v);
            }
            ownedSlot[0] = 0;
            ownedSlot[1] = 0;
            ownedSlot[2] = 0;
            return 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
