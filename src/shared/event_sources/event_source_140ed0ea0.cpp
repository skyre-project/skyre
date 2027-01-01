// BSTEventSource: the functions of one type of event. The type isn't known.
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

extern "C" void BSTArray_void_Erase_d36d0(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140ed36d0: BSTArray::erase

// sub_140ed0ea0  name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_140ed0ea0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140ed3290  name: BSTEventSource::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140ed3290(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_140ed0ea0>(sink);
}

// sub_140ed3a50  name: BSTEventSource::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140ed3a50(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_140ed0ea0, BSTArray_void_Erase_d36d0>(sink);
}

// sub_140ed2ac0  name: BSTEventSource::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_140ed2ac0(Source* self, const void* event) throw(...) {
    self->Notify<sub_140ed0ea0>(event);
}
