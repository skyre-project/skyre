// name: bnet::Entitlements::ListRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b09f20: destroys the object and by the flag frees it; class from url /entitlements/products/, caller Entitlements::List)
// sub_1413ccb90: vtable store, call stored callback, teardown members, optional free (a2&1); returns this.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141b09e98[];

extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413ccb90(void* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    Struct_141328320* p = (Struct_141328320*)self;
    p->unk00 = bnet_Entitlements_ListRequest_Base_vftable;
    void (*fp)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (fp)
        fp(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->jsonWriter);
    bnet_Request_dtor_283c0((char*)p);
    if (flags & 1)
        ((void (*)(void*, unsigned))&operator_delete_sized)(self, 0x23040);
    return self;
}
