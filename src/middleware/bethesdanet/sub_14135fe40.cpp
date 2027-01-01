// name: bnet::Mods::ListCategoriesRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af6508: destroys the object and by the flag frees it; class named after the one behind it, ListCategoriesRequest)
// Deleting-style teardown: sets vptr, runs fn-ptr cleanup, member teardown, optional sized free.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af6508[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14135fe40(Struct_141328320* p, unsigned flags) noexcept {
    p->unk00 = bnet_Mods_ListCategoriesRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (fn)
        fn(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->jsonWriter);
    bnet_Request_dtor_283c0((char*)p);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(p, 0x23040);
    return p;
}
