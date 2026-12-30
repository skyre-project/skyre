// name: bnet::DeleteSessionTokenRequest_1413b1960  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
// Teardown: resets vtable, runs optional callback, tears down subobject at +0x21fb8, calls optional global hook.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141b04770[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413b1960(Struct_141328320* self /* src: GUESS (medium) */) {
    if (!self) return;
    try {
        self->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
        void (*v)(void*) = *(void (**)(void*))(&self->unk23030);
        if (v) v(self->unk23028);
        self->unk23028 = 0;
        bnet_TextBuffers_Clear((void**)&self->unk21FB8);
        bnet_Request_dtor_283c0((char*)self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr) ((void (*)(char*))g_bnet_ModDetails_dtor_ptr)((char*)self);
        }
    } catch (...) {
        throw;
    }
}
