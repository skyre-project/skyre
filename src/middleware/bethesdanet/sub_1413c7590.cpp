// name: bnet::DeleteSessionTokenRequest_1413c7590  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
// sub_1413c7590: teardown of object at a1 (vtable reset, callback at +0x23030, helpers, optional global hook)
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b04770[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_1413c7590(Struct_141328320* self /* src: GUESS (high) */) {
    if (self) {
        try {
            self->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
            void (*destroyFn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
            if (destroyFn)
                destroyFn(self->callback);
            self->callback = 0;
            bnet_TextBuffers_Clear((void**)&self->jsonWriter);
            bnet_Request_dtor_283c0((char*)self);
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(self);
            }
        } catch (...) {
            throw;
        }
    }
}
