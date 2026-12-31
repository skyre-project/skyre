// name: bnet::TelemetryEventsRequest::~TelemetryEventsRequest  // src: GUESS (confidence: medium) (sets the vtable 141aed4d8, releases the kept answer and destroys the base request; class as in its named functions)
// Derived dtor: reset vtable, invoke+clear callback at +0x23030/+0x23028, dtor member at +0x21fb8, tail-call base dtor.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141aed4d8[];

extern "C" void sub_141328320(Struct_141328320* self) noexcept {
    self->unk00 = bnet_HttpRequest_Callback_Telemetry_EventResponse_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
}
