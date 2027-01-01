// BSTEventSource<TESSleepStopEvent>
// The type of the event: src: GUESS (confidence: high)
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void sub_1409f71f0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // BSTArray::erase

// sub_140662290  name: BSTArray<BSTEventSink<TESSleepStopEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140662290(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140663a30  name: BSTEventSource<TESSleepStopEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140663a30(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140662290>(sink);
}

// sub_14076e1f0  name: BSTEventSource<TESSleepStopEvent>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076e1f0(Source* self, const void* event) throw(...) {
    self->Notify<sub_140662290>(event);
}

// sub_1409fad30  name: BSTEventSource<TESSleepStopEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409fad30(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140662290, sub_1409f71f0, InlineAutoLock>(sink);
}
