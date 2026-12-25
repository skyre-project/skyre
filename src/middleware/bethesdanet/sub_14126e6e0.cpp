// name: std::vector::~vector_14126e6e0  // src: GUESS (confidence: high) (destroys the elements, frees the block and clears the three pointers)
// sub_14126e6e0: release a 3-qword record via callback, then zero it
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void std_Destroy_range_650a0(void* a, void* b, void* c);  // 1412650a0
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

extern "C" __int64 sub_14126e6e0(__int64* a1) {
    try {
        void* v2 = (void*)a1[0];
        if (v2) {
            std_Destroy_range_650a0(v2, (void*)a1[1], a1);
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)a1[0]);
            }
        }
        a1[0] = 0;
        a1[1] = 0;
        a1[2] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
