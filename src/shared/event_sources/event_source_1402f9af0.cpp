// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void Container_EraseRange(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1409f6bf0: BSTArray::erase

// sub_1402f9af0  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1402f9af0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1402fb4d0  name: BSTEventSource::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1402fb4d0(Source* self, const void* event) throw(...) {
    self->Notify<sub_1402f9af0>(event);
}

// sub_1409f3e50  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f3e50(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1402f9af0, InlineAutoLock>(sink);
}

// sub_1409f9530  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f9530(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1402f9af0, Container_EraseRange, InlineAutoLock>(sink);
}
