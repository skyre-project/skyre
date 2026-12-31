// name: bnet::Wallet::ListWalletsRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b015f8, releases the kept answer and destroys the base request; class named after the one behind it, ListWalletsRequest)
// sub_14139f840: destructor-style thunk; vtable store, optional cleanup callback, member teardown, tail to base dtor.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141b015f8[];

extern "C" void sub_14139f840(Struct_141328320* self) noexcept {
    try {
        self->unk00 = bnet_Wallet_ListWalletsRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    } catch (...) {
        throw;
    }
    bnet_Request_dtor_283c0((char*)self);
}
