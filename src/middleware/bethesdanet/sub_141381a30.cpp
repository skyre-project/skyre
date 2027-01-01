// name: bnet::SessionRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afd108: destroys the object and by the flag frees it; class as in its named functions)
// Deleting dtor: resets vtable, runs callback at +0x23028, tears down members, frees 0x23040 bytes if a2&1; returns this.
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141aed4d8[];

extern "C" void* sub_141381a30(Struct_14134b620* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    try {
        self->unk00 = bnet_HttpRequest_Callback_Telemetry_EventResponse_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->textBuffers);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    } catch (...) {
        throw;
    }
    return self;
}
