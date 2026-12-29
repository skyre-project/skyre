// name: std::vector::_Change_array_141306fe0  // src: GUESS (confidence: high) (destroys the elements, frees the old block and stores the new one with size and capacity)
// Reconstructed sub_141306fe0: vector buffer reset and pointer update
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long std_Destroy_range_02db0(char* first, char* last);  // 141302db0
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_141306fe0(char** a1, char* block /* src: GUESS (low) */, uint64_t size /* src: GUESS (low) */, uint64_t capacity /* src: GUESS (low) */) {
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
    a1[0] = block;
    a1[1] = block + (size << 4);
    a1[2] = block + (capacity << 4);
}
