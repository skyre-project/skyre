// name: bnet::Wallet::ListWalletsRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b015f8: destroys the object and by the flag frees it; class named after the one behind it, ListWalletsRequest)
// sub_14139f910: dtor-style cleanup (vtable set, optional callback, subobject teardown, conditional delete thunk).
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141b015f8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14139f910(Struct_141328320* self, unsigned flags) noexcept {
    typedef void (*Fn1)(void*);
    typedef void (*FnDel)(void*, unsigned int);
    self->unk00 = bnet_Wallet_ListWalletsRequest_Base_vftable;
    Fn1 releaseFn = *(Fn1*)&self->callbackDeleter;
    if (releaseFn)
        releaseFn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((FnDel)operator_delete_sized)(self, 0x23040);
    return (char*)self;
}
