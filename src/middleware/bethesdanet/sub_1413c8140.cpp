// name: bnet::DeleteSessionTokenRequest_1413c8140  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
// sub_1413c8140: null-safe teardown of a 0x23030+-sized object: vtable reset, owned-callback release, member cleanup, global hook call.
#include "types/Struct_141328320.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b04770[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413c8140(void** self /* src: GUESS (high) */) {
    if (self) {
        Struct_141328320* p = (Struct_141328320*)self;
        p->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
        void (*f)(void*) = *(void (**)(void*))(&p->callbackDeleter);
        if (f)
            f(p->callback);
        p->callback = 0;
        bnet_TextBuffers_Clear((void**)&p->jsonWriter);
        bnet_Request_dtor_283c0((char*)p);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(self);
        }
    }
}
