// name: bnet::Wallet::PurchasePreviewRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b01b58, releases the kept answer and destroys the base request; class as in its named functions)
// Destructor: resets vptr, invokes optional callback at +0x23030, clears +0x23028, runs member dtor, tail-calls base dtor.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141b01b58[];

extern "C" void sub_1413a1a00(Struct_141328320* self /* src: GUESS (medium) */) {
    self->unk00 = bnet_Wallet_PurchasePreviewRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->unk23030);
    if (fn)
        fn(self->unk23028);
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    return bnet_Request_dtor_283c0((char*)self);
}
