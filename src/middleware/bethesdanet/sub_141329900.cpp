// name: bnet::Telemetry::SendCollectionEnabled  // src: GUESS (confidence: medium) (the event is "collection_enable")
// Tells the server that a user has switched a collection of mods on.
#include "bnet_telemetry_event.h"

extern "C" bnet::user_request::Operation* sub_141329900(bnet::user_request::Operation* result, unsigned long long user, const bnet::CollectionEvent* event,
                                                        const bnet::user_request::Source* source) {
    return bnet::SendCollectionEvent(result, user, event, source, "collection_enable");
}
