// name: bnet::Account::Request_141b084f8::`scalar deleting destructor'_1413c4450  // src: GUESS (confidence: medium) (sets the vtable 141b084f8, destroys the object and by the flag frees 0x23040 bytes; class from request class of unknown use)
// sub_1413c4450: vtable set, optional callback at +0x23030, member cleanup helpers, conditional sub_1415a743c(this, 0x23040) when a2&1.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b084f8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413c4450(void* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    Struct_141328320* p = (Struct_141328320*)self;
    p->unk00 = bnet_Account_UpgradeAnonymousRequest_Base_vftable;
    void (*f)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (f)
        f(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->jsonWriter);
    bnet_Request_dtor_283c0((char*)p);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))&operator_delete_sized)(self, 0x23040);
    return self;
}
