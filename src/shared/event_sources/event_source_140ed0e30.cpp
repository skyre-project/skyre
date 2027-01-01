// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArray_void_Erase_d3670(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140ed3670: BSTArray::erase

// sub_140ed0e30  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140ed0e30(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140ed3110  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140ed3110(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140ed0e30>(sink);
}

// sub_140ed38c0  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140ed38c0(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140ed0e30, BSTArray_void_Erase_d3670>(sink);
}

// sub_140ed2880  name: BSTEventSource::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_140ed2880(Source* self, const void* event) throw(...) {
    self->Notify<sub_140ed0e30>(event);
}
