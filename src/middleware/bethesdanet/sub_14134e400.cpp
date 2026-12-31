// name: bnet::Mods::CollectionRequest::Base::`scalar deleting destructor'_14134e400  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af2bd8: destroys the object and by the flag frees it; class from base of the collection requests)
// Object teardown: reset vptr, invoke+clear callback at +0x23028/+0x23030, sub-dtors, conditional delete.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af2bd8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_14134e400(Struct_141328320* p, int flags) noexcept {
    p->unk00 = bnet_Mods_CollectionRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (fn)
        fn(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->jsonWriter);
    bnet_Request_dtor_283c0((char*)p);
    if (flags & 1)
        ((void (*)(char*, int))operator_delete_sized)((char*)p, 0x23040);
    return (char*)p;
}
