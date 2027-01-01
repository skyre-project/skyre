// BSTEventSource<BSSaveDataEvent>
// The type of the event: src: GUESS (confidence: high)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArrayBase_RemoveRange_303c0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406303c0: BSTArray::erase

// sub_14062e2e0  name: BSTArray<BSTEventSink<BSSaveDataEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_14062e2e0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14062f900  name: BSTEventSource<BSSaveDataEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_14062f900(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_14062e2e0>(sink);
}

// sub_1406309a0  name: BSTEventSource<BSSaveDataEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406309a0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_14062e2e0, BSTArrayBase_RemoveRange_303c0>(sink);
}
