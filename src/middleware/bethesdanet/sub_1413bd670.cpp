// name: bnet::Account::QueryByEmailRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b072d8, releases the kept answer and destroys the base request; class named after the one behind it, QueryByEmailRequest)
// sub_1413bd670: destructor body; vtable store, optional callback release, subobject dtor, base dtor tail-call.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141b072d8[];

extern "C" void sub_1413bd670(Struct_141328320* self) noexcept {
    try {
        self->unk00 = bnet_Account_QueryByEmailRequest_Base_vftable;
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
