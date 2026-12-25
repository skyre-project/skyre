// name: bnet::Mods::DeleteReleaseNoteResponse  // src: GUESS (confidence: low) (frees the member at +0x168 and the parts before it, then the object)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_141350df0(void* p) {
    if (!p) return;
    try {
        void** a = (void**)p;
        void* v = a[0x2D];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(v);
            a[0x2D] = 0;
            a[0x2E] = 0;
            a[0x2F] = 0;
        }
        v = a[9];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(v);
            a[9] = 0;
            a[0xA] = 0;
            a[0xB] = 0;
        }
        v = a[0];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(v);
            a[0] = 0;
            a[1] = 0;
            a[2] = 0;
        }
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(p);
    } catch (...) {
        throw;
    }
}
