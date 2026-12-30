// name: bnet::DeleteSessionResumeTokenRequest_Base  // src: GUESS (confidence: medium) (sets the vtable 141b11448, destroys the object and frees it; class named after the one behind it, SessionResumeTokenRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// Destructor-like teardown: sets vtable, runs saved callback, clears slot, calls sub_14128b600/sub_1413283c0, then optional global hook.
#include "types/Struct_141328320.h"
#include "global_names.h"  // global names
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141b11448[];
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(char*);

extern "C" void sub_141431480(Struct_141328320* self /* src: GUESS (medium) */) {
    if (!self)
        return;
    self->unk00 = bnet_SessionResumeTokenRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (g_bnet_ModDetails_dtor_pItem) {
        void (*f)(char*) = g_bnet_ModDetails_dtor_ptr;
        if (f)
            f((char*)self);
    }
}
