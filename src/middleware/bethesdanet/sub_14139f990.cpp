// name: bnet::Wallet::ListWalletsRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b01680: destroys the object and by the flag frees it; class from url /wallet/user_wallets)
// sub_14139f990: class teardown; sets vtable, clears callback, runs helpers, optional thunk call on flags&1; returns self.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141b015f8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14139f990(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Wallet_ListWalletsRequest_Base_vftable;
    void (*releaseFn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (releaseFn)
        releaseFn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return self;
}
