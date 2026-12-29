// name: bnet::Catalog::ItemRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b18a40: destroys the object and by the flag frees it; class named after the one behind it, Catalog::ItemRequest)
// sub_141443830: class dtor body (vptr set, optional callback on +0x23028, member/base cleanup, conditional sized free)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b18a40[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141443830(Struct_141328320* self, char flags /* src: GUESS (medium) */) {
    self->unk00 = bnet_Catalog_ItemRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->unk23030);
    if (fn)
        fn(self->unk23028);
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return (char*)self;
}
