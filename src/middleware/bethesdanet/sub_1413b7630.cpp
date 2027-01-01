// name: bnet::Session::CredentialsAuthRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b168c0: destroys the object and by the flag frees it; class from url /login)
// sub_1413b7630: deleting-dtor-style teardown; vtbl store, callback, sub-object dtor, optional free.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b04770[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_1413b7630(void* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    Struct_141328320* p = (Struct_141328320*)self;
    p->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (fn)
        fn(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->jsonWriter);
    bnet_Request_dtor_283c0((char*)p);
    if (flags & 1)
        operator_delete_sized(self, 0x23048);
    return self;
}
