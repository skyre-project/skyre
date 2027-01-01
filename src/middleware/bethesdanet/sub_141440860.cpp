// name: bnet::Catalog::Request_141b18110::`scalar deleting destructor'_141440860  // src: GUESS (confidence: medium) (sets the vtable 141b18110, destroys the object and by the flag frees 0x23040 bytes; class from request class of unknown use)
// sub_141440860: class teardown (vptr set, optional callback, member cleanup, conditional free with size 0x23040)
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141b18110[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141440860(void* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    Struct_141328320* p = (Struct_141328320*)self;
    p->unk00 = bnet_Catalog_ListBundlesRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (fn)
        fn(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->jsonWriter);
    bnet_Request_dtor_283c0((char*)p);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23040);
    return self;
}
