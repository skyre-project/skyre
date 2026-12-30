// name: bnet::DeleteSessionTokenRequest_1413b7050  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
// sub_1413b7050: null-guarded teardown: reset vptr, invoke stored callback, clear slot, call sub_14128b600/sub_1413283c0, then optional global hook.
#include "types/Struct_141328320.h"
#include "global_names.h"  // global names
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141b04770[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413b7050(Struct_141328320* p) {
    if (p) {
        p->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
        void (*releaseFn)(void*) = *(void (**)(void*))(&p->callbackDeleter);
        if (releaseFn)
            releaseFn(p->callback);
        p->callback = 0;
        bnet_TextBuffers_Clear((void**)&p->jsonWriter);
        bnet_Request_dtor_283c0((char*)p);
        if (g_bnet_ModDetails_dtor_pItem) {
            void (*f)(void*) = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
            if (f)
                f(p);
        }
    }
}
