// name: bnet::Wallet::ServerlessCreditRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b01f78: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// sub_1413a2d80: deleting-dtor body; vptr store, callback+arg teardown, member dtors, optional sized free.
#include "types/Struct_14134b620.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"

extern "C" char DAT_141b01ef0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void sub_1415a743c_sized(void* self, unsigned int size);
#pragma comment(linker, "/alternatename:sub_1415a743c_sized=sub_1415a743c")

extern "C" void* sub_1413a2d80(Struct_14134b620* self, unsigned int flags /* src: GUESS (medium) */) {
    self->unk00 = bnet_Wallet_ServerlessRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->releaseFunction);
    if (fn)
        fn(self->ownedResource);
    self->ownedResource = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if ((flags & 1) != 0)
        sub_1415a743c_sized(self, 0x23040);
    return self;
}

#pragma comment(linker, "/include:sub_1415a743c")
