// name: bnet::Catalog::Request_141b18110::`scalar deleting destructor'_1414407e0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b18110: destroys the object and by the flag frees it; class from request class of unknown use)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414407e0: deleting-style teardown of an object with a callback slot at +0x23028/+0x23030; optional free when a2&1.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b18110[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1414407e0(Struct_141328320* p, unsigned flags) noexcept {
    try {
        p->unk00 = bnet_Catalog_ListBundlesRequest_Base_vftable;
        void (*function)(void*) = *(void (**)(void*))(&p->callbackDeleter);
        if (function)
            function(p->callback);
        p->callback = 0;
        bnet_TextBuffers_Clear((void**)&p->jsonWriter);
        bnet_Request_dtor_283c0((char*)p);
        if (flags & 1)
            ((void (*)(void*, int))operator_delete_sized)(p, 0x23040);
    } catch (...) {
        throw;
    }
    return p;
}
