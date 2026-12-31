// name: bnet::Entitlements::SearchRequest::OnResponse  // src: GUESS (confidence: high) (parses "platform.response" JSON array for SearchRequest and populates results)
// The server has answered with the things that the user owns.
#include "bnet_entitlement_requests.h"

extern "C" bnet::OwnedPointer* sub_1413cdbf0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) throw(...) {
    return bnet::Entitlements::FinishWithItems(self, result, response, "JSON response error in SearchRequest: \"platform.response\" not found");
}
