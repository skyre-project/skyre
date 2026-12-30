// name: bnet::DeleteSessionTokenRequest_1413b02a0  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
// sub_1413b02a0: teardown of object at self (vtable reset, stored callback, member cleanups, global hook)
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b04770[];
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413b02a0(Struct_141328320* request /* src: GUESS (low) */) {
    if (!request) return;
    try {
        request->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
        void (*releaseFn)(void*) = *(void (**)(void*))(&request->callbackDeleter);
        if (releaseFn)
            releaseFn(request->callback);
        request->callback = 0;
        bnet_TextBuffers_Clear((void**)&request->jsonWriter);
        bnet_Request_dtor_283c0((char*)request);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(request);
        }
    } catch (...) {
        throw;
    }
}
