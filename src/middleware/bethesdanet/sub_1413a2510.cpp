// name: bnet::Wallet::DeletePreviewResponse  // src: GUESS (confidence: low) (Releases the owned sub-blocks of a1 through the global free hook, then frees a1)
// Releases the owned sub-blocks of a1 through the global free hook, then frees a1.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
typedef void (*FreeFn_1413a2510)(void*);
extern "C" void sub_1413a2510(void** a1) {
    if (!a1) return;
    void* p = a1[10];
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem) {
            FreeFn_1413a2510 fn = (FreeFn_1413a2510)g_bnet_ModDetails_dtor_ptr;
            if (fn) fn(p);
        }
        a1[10] = 0;
        a1[11] = 0;
        a1[12] = 0;
    }
    if (a1[0]) {
        if (g_bnet_ModDetails_dtor_pItem) {
            FreeFn_1413a2510 fn = (FreeFn_1413a2510)g_bnet_ModDetails_dtor_ptr;
            if (fn) fn(a1[0]);
        }
        a1[0] = 0;
        a1[1] = 0;
        a1[2] = 0;
    }
    if (g_bnet_ModDetails_dtor_pItem) {
        FreeFn_1413a2510 fn = (FreeFn_1413a2510)g_bnet_ModDetails_dtor_ptr;
        if (fn) fn(a1);
    }
}
