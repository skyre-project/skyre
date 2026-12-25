// name: bnet::Account::DeleteDeviceAuthResponse_1413b9120  // src: GUESS (confidence: medium) (Releases the owned pointer members of an object (offsets 0x130, 0x90, 0x48, 0x0) through the global free hook, then frees the object)
// Releases the owned pointer members of an object (offsets 0x130, 0x90, 0x48, 0x0) through the global free hook, then frees the object.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1413b9120(void* p) {
    if (!p)
        return;
    void** a = (void**)p;
    if (a[0x26]) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(a[0x26]);
        }
        a[0x26] = 0;
        a[0x27] = 0;
        a[0x28] = 0;
    }
    if (a[0x12]) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(a[0x12]);
        }
        a[0x12] = 0;
        a[0x13] = 0;
        a[0x14] = 0;
    }
    if (a[9]) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(a[9]);
        }
        a[9] = 0;
        a[0xA] = 0;
        a[0xB] = 0;
    }
    if (a[0]) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(a[0]);
        }
        a[0] = 0;
        a[1] = 0;
        a[2] = 0;
    }
    if (g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(p);
    }
}
