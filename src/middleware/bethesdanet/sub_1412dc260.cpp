// name: bnet::HeaderPair::~HeaderPair  // src: GUESS (confidence: medium) (Release two owned pointer groups via global free hook (at +0x80 and +0x0), then zero their slots)
// Release two owned pointer groups via global free hook (at +0x80 and +0x0), then zero their slots.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

typedef void (*FreeHookFn)(void*);

extern "C" void sub_1412dc260(void** a1) {
    try {
        void* v = a1[0x10];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((FreeHookFn)g_bnet_ModDetails_dtor_ptr)(v);
            }
            a1[0x10] = 0;
            a1[0x11] = 0;
            a1[0x12] = 0;
        }
        void* p = a1[0];
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((FreeHookFn)g_bnet_ModDetails_dtor_ptr)(p);
            }
            a1[0] = 0;
            a1[1] = 0;
            a1[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
