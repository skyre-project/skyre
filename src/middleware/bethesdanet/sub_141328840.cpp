// name: bnet::TelemetryEventsRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141aed4d8: destroys the object and by the flag frees it; class as in its named functions)
// Teardown: reset vptr, release owned callback object, destroy subobjects, optional sized free.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141aed4d8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141328840(Struct_141328320* self, unsigned flags) noexcept {
    try {
        self->unk00 = bnet_HttpRequest_Callback_Telemetry_EventResponse_vftable;
        void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (f) f(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1) ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
        return self;
    } catch (...) {
        throw;
    }
}
