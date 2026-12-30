// name: bnet::DeleteSessionTokenRequest_1413b22b0  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
// Teardown of a polymorphic object at a1: sets vtable, invokes optional callback, runs member teardown and optional global hook.
#include "types/Struct_141328320.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b04770[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413b22b0(Struct_141328320* p) {
    if (!p)
        return;
    try {
        p->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
        void (*f)(void*) = *(void (**)(void*))(&p->callbackDeleter);
        if (f)
            f(p->callback);
        p->callback = 0;
        bnet_TextBuffers_Clear((void**)&p->jsonWriter);
        bnet_Request_dtor_283c0((char*)p);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* g = g_bnet_ModDetails_dtor_ptr;
            if (g)
                ((void (*)(void*))g)(p);
        }
    } catch (...) {
        throw;
    }
}
