// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::InlineAutoLock;
using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void NiTObjectArray_RemoveRange_d5fa0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 1402d5fa0: BSTArray::erase

// sub_1402d3c30  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1402d3c30(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_1402d57d0  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1402d57d0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1402d3c30, InlineAutoLock>(sink);
}

// sub_1402d6650  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_1402d6650(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1402d3c30, NiTObjectArray_RemoveRange_d5fa0, InlineAutoLock>(sink);
}
