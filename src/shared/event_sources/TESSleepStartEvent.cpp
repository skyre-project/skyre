// BSTEventSource<TESSleepStartEvent>
// The type of the event: src: GUESS (confidence: high)
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArrayBase_RemoveRange_f7190(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1409f7190: BSTArray::erase

// sub_140662220  name: BSTArray<BSTEventSink<TESSleepStartEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140662220(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406638b0  name: BSTEventSource<TESSleepStartEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406638b0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140662220>(sink);
}

// sub_14076dfb0  name: BSTEventSource<TESSleepStartEvent>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076dfb0(Source* self, const void* event) throw(...) {
    self->Notify<sub_140662220>(event);
}

// sub_1409fabb0  name: BSTEventSource<TESSleepStartEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409fabb0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140662220, BSTArrayBase_RemoveRange_f7190, InlineAutoLock>(sink);
}
