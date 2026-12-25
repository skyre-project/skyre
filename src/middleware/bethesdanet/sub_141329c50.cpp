// name: bnet::Telemetry::SendCollectionViewed  // src: GUESS (confidence: medium) (the event is "collection_view")
// Tells the server that a user has looked at a collection of mods.
#include "bnet_telemetry_event.h"

extern "C" bnet::user_request::Operation* sub_141329c50(bnet::user_request::Operation* result, unsigned long long user, const bnet::CollectionEvent* event,
                                                        const bnet::user_request::Source* source) {
    return bnet::SendCollectionEvent(result, user, event, source, "collection_view");
}
