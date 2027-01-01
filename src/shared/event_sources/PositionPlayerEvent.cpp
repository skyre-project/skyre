// BSTEventSource<PositionPlayerEvent>
// The type of the event: src: GUESS (confidence: high)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArray_RemoveFast_b8bd0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1404b8bd0: BSTArray::erase

// sub_1404b8760  name: BSTArray<BSTEventSink<PositionPlayerEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1404b8760(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1404b8a50  name: BSTEventSource<PositionPlayerEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1404b8a50(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1404b8760>(sink);
}

// sub_1404b8c50  name: BSTEventSource<PositionPlayerEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1404b8c50(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1404b8760, BSTArray_RemoveFast_b8bd0>(sink);
}
