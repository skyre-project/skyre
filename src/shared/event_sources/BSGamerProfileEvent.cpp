// BSTEventSource<BSGamerProfileEvent>
// The type of the event: src: LE_MAP
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArrayBase_RemoveRange_b99e0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1405b99e0: BSTArray::erase

// sub_1405b9430  name: BSTArray<BSTEventSink<BSGamerProfileEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1405b9430(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1405b9800  name: BSTEventSource<BSGamerProfileEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1405b9800(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1405b9430>(sink);
}

// sub_1405b9bd0  name: BSTEventSource<BSGamerProfileEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1405b9bd0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1405b9430, BSTArrayBase_RemoveRange_b99e0>(sink);
}
