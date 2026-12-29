// name: bnet::DeleteSessionTokenRequest_1413ca2c0  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
// sub_1413ca2c0: null-checked teardown of an object: set vtable, run hook at +0x23030, clear +0x23028, call member cleanups, then optional global hook.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b04770[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413ca2c0(void** request /* src: GUESS (low) */) {
    if (request) {
        try {
            *request = bnet_HttpRequest_SessionAuthResult_vftable;
            void (*fp)(void*) = (void (*)(void*))request[0x4606];
            if (fp)
                fp(request[0x4605]);
            request[0x4605] = 0;
            bnet_TextBuffers_Clear(request + 0x43F7);
            bnet_Request_dtor_283c0((char*)request);
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(request);
            }
        } catch (...) {
            throw;
        }
    }
}
