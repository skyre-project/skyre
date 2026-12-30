// name: bnet::DeleteSessionTokenRequest_1413c96d0  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
// sub_1413c96d0: null-guarded object teardown; vtable install, optional callback, two sub-cleanups, optional global hook.
#include "types/Struct_141328320.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b04770[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413c96d0(Struct_141328320* self) {
    if (!self) return;
    try {
        self->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
        void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (f) f(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*g)(void*) = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
            if (g) g(self);
        }
    } catch (...) {
        throw;
    }
}
