// name: bnet::Wallet::PurchasePreviewRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b01b58: destroys the object and by the flag frees it; class as in its named functions)
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141b01b58[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

// Dtor-style cleanup: vtable set, optional callback release, member teardown, conditional free.
extern "C" void* sub_1413a1aa0(Struct_14134b620* self, unsigned flags) noexcept {
    try {
        self->unk00 = bnet_Wallet_PurchasePreviewRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->textBuffers);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    } catch (...) {
        throw;
    }
    return self;
}
