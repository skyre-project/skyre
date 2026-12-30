// name: bnet::DeleteSessionTokenRequest_1413c7650  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413c7650: object teardown; vtbl store, optional hook at +0x23030, member/base cleanup, optional global hook.
#include "types/Struct_14134b620.h"
#include "global_names.h"  // global names
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141b04770[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413c7650(Struct_14134b620* self /* src: GUESS (medium) */) {
    if (!self)
        return;
    self->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->releaseFunction);
    if (function)
        function(self->ownedResource);
    self->ownedResource = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (g_bnet_ModDetails_dtor_pItem) {
        void (*release)(void*) = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
        if (release)
            release(self);
    }
}
