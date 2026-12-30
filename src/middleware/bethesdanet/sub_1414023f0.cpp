// name: std::vector::_Change_array_1414023f0  // src: GUESS (confidence: high) (frees the old block and stores the new one with size and capacity)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1414023f0(long long* items /* src: GUESS (medium) */, long long block /* src: GUESS (medium) */, long long size /* src: GUESS (medium) */, long long capacity /* src: GUESS (medium) */) {
    long long v = items[0];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                ((void (*)(long long))fn)(v);
        }
    }
    items[0] = block;
    items[1] = block + (size << 4);
    items[2] = block + (capacity << 4);
}
