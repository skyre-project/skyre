// name: bnet::Session::AnonymousAuthRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b16038: destroys the object and by the flag frees it; class from url /login/anonymous)
// sub_1413b0990: vtable set, optional callback at +0x23030, member teardowns, conditional free thunk
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b04770[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413b0990(Struct_141328320* p, unsigned flag) noexcept {
    p->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (fn)
        fn(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->jsonWriter);
    bnet_Request_dtor_283c0((char*)p);
    if (flag & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(p, 0x23048);
    return p;
}
