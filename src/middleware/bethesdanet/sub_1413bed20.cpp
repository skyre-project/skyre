// name: bnet::Account::Request_141b07850::~Request_141b07850  // src: GUESS (confidence: medium) (sets the vtable 141b07850, releases the kept answer and destroys the base request; class from request class of unknown use)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b07850[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413bed20(Struct_141328320* self) noexcept {
    try {
        self->unk00 = bnet_Account_UpdateAccountRequest_Base_vftable;
        typedef void (*fn_t)(void*);
        fn_t f = *(fn_t*)&self->callbackDeleter;
        if (f)
            f(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    } catch (...) {
        throw;
    }
    bnet_Request_dtor_283c0((char*)self);
}
