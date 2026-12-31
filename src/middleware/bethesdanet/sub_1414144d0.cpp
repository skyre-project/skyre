// name: bnet::SessionResumeTokenRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b11448, releases the kept answer and destroys the base request; class named after the one behind it, SessionResumeTokenRequest)
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141b11448[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1414144d0(Struct_141328320* self) noexcept {
    try {
        self->unk00 = bnet_SessionResumeTokenRequest_Base_vftable;
        void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (f)
            f(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    } catch (...) {
        throw;
    }
    return bnet_Request_dtor_283c0((char*)self);
}
