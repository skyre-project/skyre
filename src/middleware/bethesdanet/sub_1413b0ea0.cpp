// name: bnet::DeleteSessionTokenRequest_1413b0ea0  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b04770[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(char*);
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413b0ea0(Struct_141328320* self /* src: GUESS (medium) */) {
    try {
        if (self) {
            self->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
            void (*releaseFn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
            if (releaseFn)
                releaseFn(self->callback);
            self->callback = 0;
            bnet_TextBuffers_Clear((void**)&self->jsonWriter);
            bnet_Request_dtor_283c0((char*)self);
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr((char*)self);
            }
        }
    } catch (...) {
        throw;
    }
}
