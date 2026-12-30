// name: bnet::DeleteSessionTokenRequest_1413b6f90  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
// Destructor-like teardown: sets vtable, runs virtual cleanup hook, calls two sub-cleanups, then optional global hook.
#include "types/Struct_141328320.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b04770[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413b6f90(Struct_141328320* self) {
    if (!self)
        return;
    self->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (g_bnet_ModDetails_dtor_pItem) {
        void (*g)(void*) = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
        if (g)
            g(self);
    }
}
