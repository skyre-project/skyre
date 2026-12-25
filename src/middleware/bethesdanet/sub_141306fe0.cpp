// name: std::vector::_Change_array_141306fe0  // src: GUESS (confidence: high) (destroys the elements, frees the old block and stores the new one with size and capacity)
// Reconstructed sub_141306fe0: vector buffer reset and pointer update
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long std_Destroy_range_02db0(char* a1, char* a2);  // 141302db0
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_141306fe0(char** a1, char* a2, uint64_t a3, uint64_t a4) {
    char* v6 = a1[0];
    if (v6) {
        ((long long (*)(char*, char*, char**))std_Destroy_range_02db0)(v6, a1[1], a1);
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*free_fn)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (free_fn) {
                free_fn(a1[0]);
            }
        }
    }
    a1[0] = a2;
    a1[1] = a2 + (a3 << 4);
    a1[2] = a2 + (a4 << 4);
}
