// name: bnet::Account::DeleteQueryByEmailResponse_1413bd010  // src: GUESS (confidence: low) (Releases the three owned buffers of an object (+0xa8, +0x48, +0x0) via the global free hook, then frees the object itself)
// Releases the three owned buffers of an object (+0xa8, +0x48, +0x0) via the global free hook, then frees the object itself.
#include "global_names.h"  // global names
typedef void (*FreeFn)(void*);

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
__forceinline void release_group(char* b, unsigned off) {
    void* p = *(void**)(b + off);
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr) ((FreeFn)g_bnet_ModDetails_dtor_ptr)(p);
        }
        *(void**)(b + off) = 0;
        *(void**)(b + off + 8) = 0;
        *(void**)(b + off + 0x10) = 0;
    }
}
}

extern "C" void sub_1413bd010(char* self) {
    if (!self) return;
    release_group(self, 0xa8);
    release_group(self, 0x48);
    release_group(self, 0x0);
    if (g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr) ((FreeFn)g_bnet_ModDetails_dtor_ptr)(self);
    }
}
