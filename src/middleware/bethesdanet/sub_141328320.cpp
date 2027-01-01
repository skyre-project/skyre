// name: bnet::TelemetryEventsRequest::~TelemetryEventsRequest  // src: GUESS (confidence: medium) (sets the vtable 141aed4d8, releases the kept answer and destroys the base request; class as in its named functions)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141aed4d8[];

extern "C" void sub_141328320(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_Callback_Telemetry_EventResponse_vftable);
}
