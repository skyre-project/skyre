// name: bnet::HeaderPair::~HeaderPair  // src: GUESS (confidence: medium) (Release two owned pointer groups via global free hook (at +0x80 and +0x0), then zero their slots)
// Release two owned pointer groups via global free hook (at +0x80 and +0x0), then zero their slots.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

typedef void (*FreeHookFn)(void*);

extern "C" void sub_1412dc260(void** item /* src: GUESS (medium) */) {
    try {
        void* v = item[0x10];
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((FreeHookFn)g_bnet_ModDetails_dtor_ptr)(v);
            }
            item[0x10] = 0;
            item[0x11] = 0;
            item[0x12] = 0;
        }
        void* p = item[0];
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((FreeHookFn)g_bnet_ModDetails_dtor_ptr)(p);
            }
            item[0] = 0;
            item[1] = 0;
            item[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
