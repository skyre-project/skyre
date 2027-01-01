// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void sub_140736ba0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // BSTArray::erase

// sub_140735a80  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140735a80(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140736a30  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140736a30(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140735a80, InlineAutoLock>(sink);
}

// sub_140736c00  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140736c00(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140735a80, sub_140736ba0, InlineAutoLock>(sink);
}
