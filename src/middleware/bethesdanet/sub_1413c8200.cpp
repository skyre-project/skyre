// name: bnet::DeleteSessionTokenRequest_1413c8200  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
// sub_1413c8200: object teardown; vtable store, optional hook call, member cleanups, global hook call.
#include "types/Struct_14134b620.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b04770[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413c8200(void* p) {
    if (!p) return;
    Struct_14134b620* self = (Struct_14134b620*)p;
    self->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
    void (*f)(void*) = *(void (**)(void*))(&self->releaseFunction);
    if (f) f(self->ownedResource);
    self->ownedResource = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (g_bnet_ModDetails_dtor_pItem) {
        void* g = g_bnet_ModDetails_dtor_ptr;
        if (g) ((void (*)(void*))g)(self);
    }
}
