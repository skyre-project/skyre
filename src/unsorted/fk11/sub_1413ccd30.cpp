// name: ListRequest::ProcessResponse  // src: GUESS (confidence: medium) (parses "platform.response" JSON, builds item vector from 0x48-stride records, stores result into a1[)
// The server has answered with the things that the user owns.
#include "bnet_entitlement_requests.h"

extern "C" bnet::OwnedPointer* sub_1413ccd30(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) throw(...) {
    return bnet::Entitlements::FinishWithItems(self, result, response, "JSON response error in ListRequest: \"platform.response\" not found");
}
