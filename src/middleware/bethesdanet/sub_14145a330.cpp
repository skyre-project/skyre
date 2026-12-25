// name: SessionTokenRequest::SessionTokenRequest  // src: GUESS (confidence: medium) (constructor; the handler of this request's answer names SessionTokenRequest)
// Builds the request for a session: takes the callback and says which fields must not appear in the log.
#include "bnet_b_request.h"

struct SessionRequest : bnet::Request {
    void* unk23038;                     // 23038
    bool readsFailedAnswers;            // 23040
    bool translatesError5;              // 23041
};
static_assert(offsetof(SessionRequest, translatesError5) == 0x23041, "SessionRequest layout");

extern "C" const char DAT_141b04770[];  // the vtable of the base class
extern "C" const char DAT_141b1aa00[];  // the vtable of the class itself
extern "C" void bnet_Request_AddAgentHeader_5a690(bnet::Request* self);  // 14145a690

extern "C" void* sub_14145a330(SessionRequest* self, const char* path, bool translatesError5, bnet::OwnedPointer* callback, int service) {
    bnet::ConstructJsonRequest(self, DAT_141b04770, service, path, 1, false, true, callback, bnet_Request_AddAgentHeader_5a690);
    bnet::SetVtbl(self, DAT_141b1aa00);
    self->readsFailedAnswers = false;
    self->translatesError5 = translatesError5;
    sub_1413d45f0(self, "username");
    sub_1413d45f0(self, "buid");
    sub_1413d45f0(self, "session_token");
    sub_1413d45f0(self, "application_id");
    sub_1413d45f0(self, "external_username");
    sub_1413d45f0(self, "external_account_id");
    sub_1413d45f0(self, "external_secondary_id");
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070(self);
    bnet_Request_AddHeader_d4050(self, "application/json");
    return self;
}
