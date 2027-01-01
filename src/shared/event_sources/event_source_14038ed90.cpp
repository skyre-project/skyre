// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void sub_1409f6dd0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // BSTArray::erase

// sub_14038ed90  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_14038ed90(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_14038ef00  name: BSTEventSource::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14038ef00(Source* self, const void* event) throw(...) {
    self->Notify<sub_14038ed90>(event);
}

// sub_1409f4410  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f4410(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_14038ed90, InlineAutoLock>(sink);
}

// sub_1409f9cb0  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f9cb0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_14038ed90, sub_1409f6dd0, InlineAutoLock>(sink);
}
