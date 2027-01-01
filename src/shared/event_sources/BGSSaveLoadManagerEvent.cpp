// BSTEventSource<BGSSaveLoadManagerEvent>
// The type of the event: src: LE_MAP
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArrayBase_RemoveRange_b9980(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1405b9980: BSTArray::erase

// sub_1405b93c0  name: BSTArray<BSTEventSink<BGSSaveLoadManagerEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1405b93c0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1405b9680  name: BSTEventSource<BGSSaveLoadManagerEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1405b9680(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1405b93c0>(sink);
}

// sub_1405b9a40  name: BSTEventSource<BGSSaveLoadManagerEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1405b9a40(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1405b93c0, BSTArrayBase_RemoveRange_b9980>(sink);
}
