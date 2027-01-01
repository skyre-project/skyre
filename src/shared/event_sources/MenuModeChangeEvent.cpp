// BSTEventSource<MenuModeChangeEvent>
// The type of the event: src: GUESS (confidence: high)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void Array_RemoveRange_eb960(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1405eb960: BSTArray::erase

// sub_1405eb0a0  name: BSTArray<BSTEventSink<MenuModeChangeEvent>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1405eb0a0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1405ebbd0  name: BSTEventSource<MenuModeChangeEvent>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1405ebbd0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1405eb0a0, Array_RemoveRange_eb960>(sink);
}

// sub_1405eb480  name: BSTEventSource<MenuModeChangeEvent>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1405eb480(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1405eb0a0>(sink);
}
