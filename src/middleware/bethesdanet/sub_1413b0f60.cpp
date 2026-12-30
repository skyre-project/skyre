// name: bnet::DeleteSessionTokenRequest_1413b0f60  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// Teardown: sets vtable, runs optional hook at +0x23030 on +0x23028, clears it, calls member/base cleanups and global hook.
#include "types/Struct_141328320.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b04770[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413b0f60(Struct_141328320* self /* src: GUESS (medium) */) {
    if (self) {
        self->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
        void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (function)
            function(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*release)(void*) = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
            if (release)
                release(self);
        }
    }
}
