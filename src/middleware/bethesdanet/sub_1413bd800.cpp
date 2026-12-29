// name: bnet::Account::QueryByEmailRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b07360: destroys the object and by the flag frees it; class from key email_address)
// sub_1413bd800: class teardown (vtable reset, optional callback, member teardown, conditional free of size 0x23040)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b072d8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_1413bd800(Struct_141328320* self, char flags /* src: GUESS (medium) */) {
    self->unk00 = bnet_Account_QueryByEmailRequest_Base_vftable;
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
