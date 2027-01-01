// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void sub_1406c28e0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1406c28e0: BSTArray::erase

// sub_1406bcd50  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1406bcd50(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1406c1c70  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c1c70(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1406bcd50>(sink);
}

// sub_1406c3a50  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1406c3a50(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1406bcd50, sub_1406c28e0>(sink);
}
