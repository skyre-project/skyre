// name: LinkRequest::LinkRequest  // src: GUESS (confidence: medium) (constructor; the request asks whether an account is linked with a service)
// Builds the request that asks whether the player's account is linked with a service.
#include "bnet_b_request.h"
#include "global_names.h"

struct LinkRequest : bnet::Request {
    void* unk23038;                     // 23038
    int service;                        // 23040
};
static_assert(offsetof(LinkRequest, service) == 0x23040, "LinkRequest layout");

extern "C" const char* DAT_1420d6120;  // the path
extern "C" const char DAT_141b06038[];  // the vtable of the base class
extern "C" const char DAT_141b075e0[];  // the vtable of the class itself
extern "C" void bnet_Request_AddAgentHeader_b8930(bnet::Request* self) throw(...);  // 1413b8930

extern "C" void* sub_1413be580(LinkRequest* self, msvc::SharedPointer* session, const int* service, bnet::OwnedPointer* callback) throw(...) {
    bnet::SessionParameter parameter(session);
    bnet::ConstructJsonRequest(self, bnet_HttpRequest_bool_vftable, 1, DAT_1420d6120, 0, false, true, callback, bnet_Request_AddAgentHeader_b8930);
    bnet::SetVtbl(self, DAT_141b075e0);
    self->service = *service;
    bnet_Request_AddMaskedResponseField(self, "email_address");
    bnet_Request_AddMaskedResponseField(self, "service_email");
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070(self);
    bnet::SetSession(self, session);
    return self;
}
