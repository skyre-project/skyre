// name: bnet::Mods::CollectionMediaRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af23b0: destroys the object and by the flag frees it; class named after the one behind it, CollectionMediaRequest)
// sub_14134bad0: dtor-like teardown; sets vptr, runs optional callback, member cleanups, conditional free; returns this.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141af23b0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14134bad0(Struct_141328320* p, unsigned flags /* src: GUESS (medium) */) noexcept {
    p->unk00 = bnet_Mods_CollectionMediaRequest_Base_vftable;
    void (*f)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (f)
        f(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->jsonWriter);
    bnet_Request_dtor_283c0((char*)p);
    if (flags & 1)
        ((void (*)(void*, unsigned))&operator_delete_sized)(p, 0x23040);
    return p;
}
