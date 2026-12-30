// name: bnet::Notifications::ListSystemRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b11a90, releases the kept answer and destroys the base request; class named after the one behind it, ListSystemRequest)
// sub_1414161a0: class dtor -- vtable reset, optional callback release at +0x23028, member dtor at +0x21fb8, tail-call base dtor
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141b11a90[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1414161a0(Struct_141328320* self) {
    try {
        self->unk00 = bnet_Notifications_ListSystemRequest_Base_vftable;
        void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (f)
            f(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        return bnet_Request_dtor_283c0((char*)self);
    } catch (...) {
        throw;
    }
}
