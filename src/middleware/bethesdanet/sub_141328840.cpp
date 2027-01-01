// name: bnet::TelemetryEventsRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141aed4d8: destroys the object and by the flag frees it; class as in its named functions)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141aed4d8[];

extern "C" void* sub_141328840(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_Callback_Telemetry_EventResponse_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
