// name: bnet::Wallet::PurchasePreviewRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b01be0: destroys the object and by the flag frees it; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// Member-slot teardown: reset vtable, run/clear fn-ptr slot, call two members, optional delete thunk(this,0x23040).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b01b58[];

extern "C" void* sub_1413a1b20(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Wallet_PurchasePreviewRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return self;
}
