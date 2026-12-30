// name: bnet::DeleteRequest_1413a6e50  // src: GUESS (confidence: medium) (destroys the request, its kept answer and its base, and frees it)
// sub_1413a6e50: guarded teardown of a 0x23030+ object (vtbl store, callback at +0x23030, subobject cleanup, optional global hook)
#include "types/Struct_141328320.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b032b0[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413a6e50(Struct_141328320* request /* src: GUESS (low) */) {
    if (request) {
        request->unk00 = bnet_SessionUpgradeRequest_Base_vftable;
        void (*v)(void*) = *(void (**)(void*))(&request->callbackDeleter);
        if (v)
            v(request->callback);
        request->callback = 0;
        bnet_TextBuffers_Clear((void**)&request->jsonWriter);
        bnet_Request_dtor_283c0((char*)request);
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(request);
    }
}
