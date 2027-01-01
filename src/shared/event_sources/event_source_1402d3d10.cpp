// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void sub_1409f6f50(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // BSTArray::erase

// sub_1402d3d10  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1402d3d10(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1409f49d0  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409f49d0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1402d3d10, InlineAutoLock>(sink);
}

// sub_1409fa2b0  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1409fa2b0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1402d3d10, sub_1409f6f50, InlineAutoLock>(sink);
}
