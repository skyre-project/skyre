// name: bnet::Session::TokenRequestOfTask::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b1aa00: destroys the object and by the flag frees it; class from its maker, the login step tasks)
// sub_14145a610: vtable set, callback release at +0x23028/+0x23030, member cleanups, optional free (flag&1).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b04770[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14145a610(void* self, unsigned flag) noexcept {
    Struct_141328320* p = (Struct_141328320*)self;
    p->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (fn)
        fn(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->jsonWriter);
    bnet_Request_dtor_283c0((char*)p);
    if (flag & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23048);
    return self;
}
