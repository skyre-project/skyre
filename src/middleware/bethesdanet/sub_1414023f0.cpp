// name: std::vector::_Change_array_1414023f0  // src: GUESS (confidence: high) (frees the old block and stores the new one with size and capacity)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1414023f0(long long* a1, long long a2, long long a3, long long a4) {
    long long v = a1[0];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                ((void (*)(long long))fn)(v);
        }
    }
    a1[0] = a2;
    a1[1] = a2 + (a3 << 4);
    a1[2] = a2 + (a4 << 4);
}
