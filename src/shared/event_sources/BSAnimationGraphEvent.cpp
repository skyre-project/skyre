// BSTEventSource<BSAnimationGraphEvent>
// The type of the event: src: GUESS (confidence: high)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void sub_1406c25e0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // BSTArray::erase

// sub_1402fe350  name: BSTArray<BSTEventSink<BSAnimationGraphEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1402fe350(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1402fe580  name: BSTEventSource<BSAnimationGraphEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1402fe580(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1402fe350>(sink);
}

// sub_1406c2dd0  name: BSTEventSource<BSAnimationGraphEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c2dd0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1402fe350, sub_1406c25e0>(sink);
}
