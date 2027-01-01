// BSTEventSource<TESTrapHitEvent>
// The type of the event: src: GUESS (confidence: high)
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void sub_1409f7310(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // BSTArray::erase

// sub_140408bf0  name: BSTArray<BSTEventSink<TESTrapHitEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140408bf0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140409000  name: BSTEventSource<TESTrapHitEvent>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_140409000(Source* self, const void* event) throw(...) {
    self->Notify<sub_140408bf0>(event);
}

// sub_1409f5550  name: BSTEventSource<TESTrapHitEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f5550(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140408bf0, InlineAutoLock>(sink);
}

// sub_1409fb1b0  name: BSTEventSource<TESTrapHitEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409fb1b0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140408bf0, sub_1409f7310, InlineAutoLock>(sink);
}
