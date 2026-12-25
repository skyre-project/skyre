// name: bnet::CustomData::Entry::~Entry  // src: GUESS (confidence: high) (clear a1[8] after calling a1[9] (with a1[8]); if *a1 set, call DAT_143356370(*a1) when DAT_143356368 is set, then null a1[0..2])
// sub_141458850: clear a1[8] after calling a1[9] (with a1[8]); if *a1 set, call DAT_143356370(*a1) when DAT_143356368 is set, then null a1[0..2].
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141458850(void** a1) {
    void* result = 0;
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[9];
        if (fn)
            result = fn(a1[8]);
        a1[8] = 0;
        if (a1[0]) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void* g = g_bnet_ModDetails_dtor_ptr;
                if (g)
                    result = ((void* (*)(void*))g)(a1[0]);
            }
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
