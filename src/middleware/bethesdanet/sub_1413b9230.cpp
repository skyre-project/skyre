// name: bnet::Account::DeleteDeviceAuthResponse_1413b9230  // src: GUESS (confidence: medium) (release four owned sub-allocations of a object (0x130,0x90,0x48,0x0) then free self via DAT_143356370 gated on DAT_143356368)
// sub_1413b9230: release four owned sub-allocations of a object (0x130,0x90,0x48,0x0) then free self via DAT_143356370 gated on DAT_143356368.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413b9230(void* p) {
    if (!p) return;
    void** a = (void**)p;
    void* v = a[0x26];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) ((void (*)(void*))f)(v);
        }
        a[0x26] = 0;
        a[0x27] = 0;
        a[0x28] = 0;
    }
    v = a[0x12];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) ((void (*)(void*))f)(v);
        }
        a[0x12] = 0;
        a[0x13] = 0;
        a[0x14] = 0;
    }
    v = a[9];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) ((void (*)(void*))f)(v);
        }
        a[9] = 0;
        a[0xA] = 0;
        a[0xB] = 0;
    }
    if (a[0]) {
        v = a[0];
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) ((void (*)(void*))f)(v);
        }
        a[0] = 0;
        a[1] = 0;
        a[2] = 0;
    }
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f) ((void (*)(void*))f)(p);
    }
}
