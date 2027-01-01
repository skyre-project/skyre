// name: bnet::Mods::CollectionRequest::Base::`scalar deleting destructor'_141365550  // src: GUESS (confidence: medium) (sets the vtable 141af2bd8, destroys the object and by the flag frees 0x23040 bytes; class from base of the collection requests)
// Destructor-style cleanup: sets vptr, releases held object, runs member dtors, optionally frees (size 0x23040).
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af2bd8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141365550(void* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    Struct_141328320* p = (Struct_141328320*)self;
    p->unk00 = bnet_Mods_CollectionRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (fn)
        fn(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->jsonWriter);
    bnet_Request_dtor_283c0((char*)p);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(p, 0x23040);
    return self;
}
