// name: bnet::ChunkInfo::`scalar deleting destructor'  // src: GUESS (confidence: medium) (Releases the two owned pointers (+0x80 and +0x0) via the guarded free hook, zeroes their slots, optionally frees this (flag bit 0), returns this)
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases the two owned pointers (+0x80 and +0x0) via the guarded free hook, zeroes their slots, optionally frees this (flag bit 0), returns this.
#include "global_names.h"  // global names
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141294480(void* self, char flags) {
    void** p = (void**)self;
    try {
        void* block = p[16];
        if (block) {
            if (g_bnet_ModDetails_dtor_pItem != 0 && g_bnet_ModDetails_dtor_ptr != 0)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(block);
            p[16] = 0;
            p[17] = 0;
            p[18] = 0;
        }
        if (p[0]) {
            if (g_bnet_ModDetails_dtor_pItem != 0 && g_bnet_ModDetails_dtor_ptr != 0)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p[0]);
            p[0] = 0;
            p[1] = 0;
            p[2] = 0;
        }
        if (flags & 1)
            ((void (*)(void*, unsigned))&operator_delete_sized)(self, 0x2040);
    } catch (...) {
        throw;
    }
    return self;
}
