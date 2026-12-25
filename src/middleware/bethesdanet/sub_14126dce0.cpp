// name: std::vector::~vector_14126dce0  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// Releases the 3-qword record at *a1 via global hook DAT_143356370 (if armed), then zeroes it.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_14126dce0(__int64* a1) {
    __int64 v = *a1;
    if (v) {
        try {
            if (g_bnet_ModDetails_dtor_pItem) {
                void (*f)(__int64) = (void (*)(__int64))g_bnet_ModDetails_dtor_ptr;
                if (f)
                    f(v);
            }
        } catch (...) {
            throw;
        }
        a1[0] = 0;
        a1[1] = 0;
        a1[2] = 0;
        return 0;
    }
    __int64 r;
    return r;
}
