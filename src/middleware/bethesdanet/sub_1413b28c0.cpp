// name: bnet::Session::GameCodeAuthRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b16298: destroys the object and by the flag frees it; class as in its named functions)
// sub_1413b28c0: deleting-style dtor body for a 0x23048-byte object; vtable reset, cleanup, optional sized free
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b04770[];

extern "C" void* sub_1413b28c0(Struct_141328320* self, char flags /* src: GUESS (medium) */) {
    self->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
    void (*f)(void*) = *(void (**)(void*))(&self->unk23030);
    if (f)
        f(self->unk23028);
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23048u);
    return self;
}
