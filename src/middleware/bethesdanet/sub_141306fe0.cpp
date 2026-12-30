// name: std::vector::_Change_array_141306fe0  // src: GUESS (confidence: high) (destroys the elements, frees the old block and stores the new one with size and capacity)
// Reconstructed sub_141306fe0: vector buffer reset and pointer update
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long std_Destroy_range_02db0(char* first, char* last);  // 141302db0
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141306fe0(char** storage /* src: GUESS (medium) */, char* block /* src: GUESS (low) */, uint64_t size /* src: GUESS (low) */, uint64_t capacity /* src: GUESS (low) */) {
    char* oldBegin = storage[0];
    if (oldBegin) {
        ((long long (*)(char*, char*, char**))std_Destroy_range_02db0)(oldBegin, storage[1], storage);
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*free_fn)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (free_fn) {
                free_fn(storage[0]);
            }
        }
    }
    storage[0] = block;
    storage[1] = block + (size << 4);
    storage[2] = block + (capacity << 4);
}
