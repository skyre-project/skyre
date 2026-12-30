// name: bnet::Buffer::~Buffer_141281dd0  // src: GUESS (confidence: high) (clears size and end, frees the block and clears the pointers)
// sub_141281dd0: pointer-slot reset; if non-null, optional indirect call via DAT_143356370 (guarded by DAT_143356368), then clear slots.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141281dd0(void** holder /* src: GUESS (medium) */) {
    void* result;
    try {
        void* v = *holder;
        result = v;
        if (v != holder[1]) holder[1] = v;
        holder[3] = 0;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                result = g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    result = ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            }
            holder[0] = 0;
            holder[1] = 0;
            holder[2] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
